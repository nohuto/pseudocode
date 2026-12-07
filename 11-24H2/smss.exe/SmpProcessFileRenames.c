/*
 * XREFs of SmpProcessFileRenames
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpClearTemporaryFiles
 *     SmpEventWrite
 *     SmpEventWriteString2
 *     SmpFinishPFROLogging
 *     SmpForceDeleteTargetFile
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailureString
 *     SmpLogPFROError
 *     SmpOpenTargetFile
 *     SmpPathCanBeTrustedIsNotARedirection
 *     SmpRenameTargetFile
 *     SmpShuffleMove
 *     SmpTryOverwriteReadonlyFile
 */

void __fastcall SmpProcessFileRenames(int a1)
{
  char v1; // r12
  __int64 *v2; // rax
  int v3; // r15d
  __int64 v4; // rbx
  char v5; // r13
  unsigned __int16 *v6; // rdi
  char v7; // r14
  unsigned __int16 v8; // dx
  _WORD *v9; // rax
  __int16 v10; // cx
  _WORD *v11; // rax
  int v12; // edi
  USHORT Length; // cx
  PWCH Buffer; // rax
  int v15; // esi
  int v16; // eax
  LARGE_INTEGER *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  LARGE_INTEGER *v20; // r9
  _UNICODE_STRING *v21; // [rsp+30h] [rbp-39h]
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES v23[2]; // [rsp+48h] [rbp-21h] BYREF
  BOOLEAN OldValue; // [rsp+D8h] [rbp+6Fh] BYREF
  int ValueData; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+E8h] [rbp+7Fh] BYREF

  OldValue = 1;
  Handle = 0LL;
  DestinationString = 0LL;
  v1 = 0;
  memset(v23, 0, 44);
  if ( SmpAllowProtectedRenames && RtlAdjustPrivilege(0x12u, 1u, 0, &OldValue) < 0 )
  {
    OldValue = 1;
  }
  if ( SmpClearTempFiles )
  {
    SmpClearTemporaryFiles();
  }
  SmpEventWrite(&SmssEvt_ProcessFileRenames_Start);
  v2 = (__int64 *)SmpFileRenameList;
  v3 = 0;
  v4 = SmpFileRenameList;
  ValueData = 0;
  while ( v2 != &SmpFileRenameList )
  {
    Handle = 0LL;
    v5 = 0;
    v21 = (_UNICODE_STRING *)v4;
    v6 = (unsigned __int16 *)(v4 + 16);
    v7 = 1;
    SmpEventWriteString2((__int64)&SmpFileRenameList, (unsigned __int16 *)(v4 + 16), (unsigned __int16 *)(v4 + 32));
    v8 = *(_WORD *)(v4 + 16);
    if ( v8 >= 4u )
    {
      v9 = *(_WORD **)(v4 + 24);
      if ( *v9 == 42 )
      {
        v10 = v9[1];
        v8 -= 4;
        *v6 = v8;
        *(_WORD *)(v4 + 18) -= 4;
        *(_QWORD *)(v4 + 24) = v9 + 2;
        v5 = 1;
        v7 = v10 != 48;
      }
    }
    if ( *(_WORD *)(v4 + 32) )
    {
      v23[0].RootDirectory = 0LL;
      v23[0].Length = 48;
      v23[0].ObjectName = (PCUNICODE_STRING)(v4 + 16);
      v23[0].Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&v23[0].SecurityDescriptor = 0LL;
      v12 = SmpOpenTargetFile(&Handle, 0x110000u, v23, 0, 3u);
      if ( v12 >= 0 )
      {
        if ( v7 != 1 || SmpPathCanBeTrustedIsNotARedirection(Handle, (unsigned __int16 *)(v4 + 16), 0) )
        {
          RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v4 + 40));
          Length = DestinationString.Length;
          Buffer = DestinationString.Buffer;
          if ( DestinationString.Length >= 4u && *DestinationString.Buffer == 42 )
          {
            DestinationString.MaximumLength -= 4;
            Length = DestinationString.Length - 4;
            Buffer = DestinationString.Buffer + 2;
            DestinationString.Length -= 4;
            DestinationString.Buffer += 2;
          }
          if ( *Buffer == 33 || *Buffer == 64 )
          {
            v15 = 1;
            DestinationString.Buffer = Buffer + 1;
            DestinationString.MaximumLength -= 2;
            DestinationString.Length = Length - 2;
          }
          else
          {
            v15 = 0;
          }
          v16 = SmpRenameTargetFile((const void **)&DestinationString, Handle, v15, v7);
          v12 = v16;
          if ( v16 < 0 )
          {
            if ( v15 )
            {
              if ( v16 == -1073741790 )
              {
                v12 = SmpTryOverwriteReadonlyFile(&DestinationString, Handle, v7);
                if ( (int)(v12 + 0x80000000) >= 0 && v12 != -1073741638 )
                {
                  v12 = SmpShuffleMove(&DestinationString, Handle, v7);
                  if ( v12 >= 0 )
                  {
                    ValueData = 1;
                  }
                }
              }
            }
          }
        }
        else
        {
          v12 = -1073740533;
        }
      }
    }
    else
    {
      v11 = *(_WORD **)(v4 + 24);
      if ( *v11 == 64 )
      {
        *(_QWORD *)(v4 + 24) = v11 + 1;
        *v6 = v8 - 2;
      }
      v12 = SmpForceDeleteTargetFile((UNICODE_STRING *)(v4 + 16), v7);
    }
    if ( Handle )
    {
      NtClose(Handle);
    }
    if ( v12 < 0 )
    {
      SmpLogFailureString((__int64)"SmpProcessFileRenames", 7227, *(_QWORD *)(v4 + 24), v12);
      v1 |= SmpLogPFROError(v4 + 16, (const wchar_t *)(v4 + 32), (unsigned int)v12, v17);
    }
    else
    {
      ++v3;
    }
    if ( v5 == 1 )
    {
      *(_WORD *)(v4 + 16) += 4;
      *(_WORD *)(v4 + 18) += 4;
      *(_QWORD *)(v4 + 24) -= 4LL;
    }
    v4 = *(_QWORD *)v4;
    SmpFreeSavedRegistryEntry(v21);
    v2 = (__int64 *)SmpFileRenameList;
  }
  if ( !OldValue )
  {
    RtlAdjustPrivilege(0x12u, 0, 0, &OldValue);
  }
  RtlDeleteRegistryValue(2u, L"Session Manager", L"PendingFileRenameOperations");
  RtlDeleteRegistryValue(2u, L"Session Manager", L"PendingFileRenameOperations2");
  if ( a1 )
  {
    RtlDeleteRegistryValue(0, L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager", L"PendingFileRenameOperations");
    RtlDeleteRegistryValue(0, L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager", L"PendingFileRenameOperations2");
  }
  if ( ValueData )
  {
    RtlWriteRegistryValue(2u, L"Session Manager", L"ClearTempFiles", 4u, &ValueData, 4u);
  }
  LOBYTE(v18) = v1;
  SmpFinishPFROLogging(v3, v18, v19, v20);
  SmpEventWrite(&SmssEvt_ProcessFileRenames_Stop);
}
