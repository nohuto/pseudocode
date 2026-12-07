/*
 * XREFs of SmpInitializeKnownDllsInternal
 * Callers:
 *     SmpInitializeKnownDlls
 * Callees:
 *     __security_check_cookie
 *     SmpFindModuleInModuleList
 *     SmpFindRegistryValueEx
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpRandomizeDllList
 *     SmpTerminate
 */

__int64 __fastcall SmpInitializeKnownDllsInternal(__int64 a1, void *a2, int a3, int a4, char a5)
{
  int v5; // r15d
  unsigned __int8 v8; // r12
  NTSTATUS v10; // eax
  unsigned __int32 v11; // ebx
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // r14
  _WORD *v15; // rsi
  int v16; // edx
  _WORD *v17; // rax
  __m128i *Heap; // rsi
  __int16 v19; // cx
  __int16 v20; // ax
  NTSTATUS v21; // eax
  int v22; // esi
  __int64 v23; // rcx
  _UNICODE_STRING *v24; // rbx
  unsigned int v25; // edi
  _UNICODE_STRING *v26; // rsi
  NTSTATUS v27; // eax
  _UNICODE_STRING *v28; // rcx
  _UNICODE_STRING ***v29; // rdx
  __int64 v30; // r8
  BOOLEAN IsFileOwnedByTrustedInstaller[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ObjectInformationLength; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+3Ch] [rbp-C4h]
  _UNICODE_STRING *v36; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING ***v37; // [rsp+48h] [rbp-B8h]
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-A0h] BYREF
  __int128 ObjectInformation; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v43[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-48h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+CCh] [rbp-34h]
  _WORD *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  _QWORD v50[2]; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-10h] BYREF
  _LDR_VERIFY_IMAGE_INFO VerifyInfo; // [rsp+100h] [rbp+0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 Parameters[3]; // [rsp+150h] [rbp+50h] BYREF

  v35 = a3;
  FileHandle = 0LL;
  v5 = a3;
  v50[0] = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ObjectInformationLength = 0;
  v43[1] = 0;
  v47 = 0;
  IsFileOwnedByTrustedInstaller[0] = 0;
  DestinationString = 0LL;
  v8 = 0;
  VerifyInfo.SectionInfo.SectionHandle = 0LL;
  IoStatusBlock = 0LL;
  *(&VerifyInfo.SectionInfo.DesiredAccess + 1) = 0;
  ObjectInformation = 0LL;
  *(_QWORD *)&VerifyInfo.SectionInfo.AllocationAttributes = 0LL;
  Destination = 0LL;
  *((_DWORD *)&VerifyInfo.ImageCharacteristics + 1) = 0;
  BaseAddress = 0LL;
  v34 = 0;
  v10 = SmpRandomizeDllList((_QWORD **)&SmpKnownDllsList, &BaseAddress, &v34);
  v11 = v10;
  if ( v10 >= 0 )
  {
    ObjectAttributes.Length = 48;
    v50[1] = &v36;
    ObjectAttributes.RootDirectory = a2;
    VerifyInfo.CallbackInfo.ImportCallbackParameter = v50;
    VerifyInfo.CallbackInfo.ImportCallbackRoutine = (PLDR_IMPORT_MODULE_CALLBACK)&SmpProcessModuleImports;
    v48 = SmpKnownDllSecurityDescriptor;
    VerifyInfo.SectionInfo.ObjA = (POBJECT_ATTRIBUTES)v43;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    VerifyInfo.Size = 64;
    VerifyInfo.Flags = 7;
    v43[0] = 48;
    v44 = a1;
    v46 = 80;
    v45 = 0LL;
    v49 = 0LL;
    VerifyInfo.SectionInfo.DesiredAccess = 983071;
    VerifyInfo.SectionInfo.SectionPageProtection = 16;
    while ( 1 )
    {
      v12 = 0;
      v37 = (_UNICODE_STRING ***)&v36;
      v36 = (_UNICODE_STRING *)&v36;
      while ( v12 < v34 )
      {
        v13 = SmpExcludeKnownDllsList;
        v14 = *((_QWORD *)BaseAddress + 2 * v12 + 1);
        v15 = (_WORD *)(v14 + 16);
        while ( 1 )
        {
          if ( (__int64 *)v13 == &SmpExcludeKnownDllsList )
          {
            goto LABEL_11;
          }
          v15 = (_WORD *)(v14 + 16);
          if ( !RtlCompareUnicodeString((PCUNICODE_STRING)(v13 + 16), (PCUNICODE_STRING)(v14 + 16), 1u) )
          {
            break;
          }
          v13 = *(_QWORD *)v13;
        }
        if ( !v13 )
        {
LABEL_11:
          if ( SmpFindRegistryValueEx(
                 (const UNICODE_STRING **)&SmpExcludeKnownDllsList,
                 (const UNICODE_STRING *)(v14 + 32)) )
          {
            goto LABEL_45;
          }
          v16 = 0;
          if ( *v15 >= 2u )
          {
            v17 = *(_WORD **)(v14 + 24);
            LOBYTE(v16) = *v17 == 95;
            if ( *v17 == 42 )
            {
              if ( (a5 & 2) != 0 )
              {
                goto LABEL_45;
              }
            }
            else if ( (a5 & 3) == 1 )
            {
              goto LABEL_45;
            }
          }
          VerifyInfo.SectionInfo.AllocationAttributes = 0x1000000;
          if ( v16 )
          {
            if ( v5 || !a4 )
            {
              goto LABEL_45;
            }
            VerifyInfo.SectionInfo.AllocationAttributes = 17825792;
          }
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)(v14 + 32);
          if ( (*(_DWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 188LL) & 0x40000) != 0 )
          {
            LODWORD(ObjectInformation) = 0;
            *((_QWORD *)&ObjectInformation + 1) = 0LL;
            ObjectInformationLength = 0;
            if ( NtQueryObject(
                   ObjectAttributes.RootDirectory,
                   ObjectNameInformation,
                   &ObjectInformation,
                   0,
                   &ObjectInformationLength) == STATUS_INFO_LENGTH_MISMATCH )
            {
              ObjectInformationLength += 2;
              ObjectInformationLength += ObjectAttributes.ObjectName->Length;
              Heap = (__m128i *)RtlAllocateHeap(
                                  *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                                  0,
                                  ObjectInformationLength);
              if ( Heap )
              {
                if ( NtQueryObject(
                       ObjectAttributes.RootDirectory,
                       ObjectNameInformation,
                       Heap,
                       ObjectInformationLength,
                       &ObjectInformationLength) >= 0 )
                {
                  v19 = _mm_cvtsi128_si32(*Heap);
                  Destination = (_UNICODE_STRING)*Heap;
                  Destination.MaximumLength = ObjectAttributes.ObjectName->Length + v19 + 2;
                  if ( RtlAppendUnicodeToString(&Destination, L"\\") >= 0
                    && RtlAppendUnicodeStringToString(&Destination, ObjectAttributes.ObjectName) >= 0 )
                  {
                    NtSystemDebugControl(SysDbgKdPullRemoteFile, &Destination, 0x10u, 0LL, 0, 0LL);
                  }
                }
                RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
              }
              v5 = v35;
            }
          }
          if ( NtOpenFile(
                 &FileHandle,
                 0x120020u,
                 &ObjectAttributes,
                 &IoStatusBlock,
                 FILE_SHARE_READ|FILE_SHARE_DELETE,
                 FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0 )
          {
            v45 = v14 + 32;
            v50[0] = v14 + 32;
            if ( v48 )
            {
              v20 = v48[1];
              v8 = v20 & 8;
              v48[1] = v20 | 8;
            }
            v21 = LdrVerifyImageMatchesChecksumEx((HANDLE)((unsigned __int64)FileHandle | 1), &VerifyInfo);
            v22 = v21;
            if ( v48 )
            {
              v48[1] ^= (v8 ^ (unsigned __int8)v48[1]) & 8;
            }
            if ( v21 >= 0 )
            {
              if ( (VerifyInfo.ImageCharacteristics & 0x2000) == 0 )
              {
                RtlInitUnicodeString(&DestinationString, L"Non-DLL file included in KnownDLL list.");
                v22 = -1073740945;
LABEL_61:
                Parameters[2] = v14 + 32;
                Parameters[0] = (unsigned __int64)&DestinationString;
                Parameters[1] = v22;
                SmpLogFailureString((__int64)"SmpInitializeKnownDllsInternal", 5213, *(_QWORD *)(v14 + 24), v22);
                SmpTerminate(Parameters, 5u, 3u);
                __debugbreak();
              }
              NtClose(VerifyInfo.SectionInfo.SectionHandle);
            }
            else
            {
              IsFileOwnedByTrustedInstaller[0] = 1;
              if ( v21 == STATUS_INVALID_IMAGE_HASH )
              {
                if ( RtlAppxIsFileOwnedByTrustedInstaller(FileHandle, IsFileOwnedByTrustedInstaller) < 0
                  || IsFileOwnedByTrustedInstaller[0] )
                {
LABEL_39:
                  RtlInitUnicodeString(&DestinationString, L"Verification of a KnownDLL failed.");
                  goto LABEL_61;
                }
              }
              else if ( v21 != STATUS_OBJECT_NAME_COLLISION )
              {
                goto LABEL_39;
              }
            }
            NtClose(FileHandle);
          }
        }
LABEL_45:
        ++v12;
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
      v24 = v36;
      BaseAddress = 0LL;
      v25 = 0;
      v34 = 0;
      if ( v36 == (_UNICODE_STRING *)&v36 )
      {
        return 0;
      }
      do
      {
        v26 = v24;
        v24 = *(_UNICODE_STRING **)&v24->Length;
        if ( SmpFindModuleInModuleList(v23, v26 + 1) )
        {
          SmpFreeSavedRegistryEntry(v26);
        }
        else
        {
          ++v25;
        }
      }
      while ( v24 != (_UNICODE_STRING *)&v36 );
      v34 = v25;
      if ( !v25 )
      {
        return 0;
      }
      v27 = SmpRandomizeDllList((_QWORD **)&v36, &BaseAddress, &v34);
      v28 = v36;
      v11 = v27;
      v29 = v37;
      if ( (_UNICODE_STRING **)v36->Buffer != &v36
        || *v37 != &v36
        || (*v37 = (_UNICODE_STRING **)v36,
            v28->Buffer = (PWCH)v29,
            v30 = qword_140032AB8,
            *(__int64 **)(SmpKnownDllsList + 8) != &SmpKnownDllsList)
        || *(__int64 **)qword_140032AB8 != &SmpKnownDllsList
        || *(_UNICODE_STRING **)(*(_QWORD *)&v28->Length + 8LL) != v28
        || *v29 != (_UNICODE_STRING **)v28 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)qword_140032AB8 = v28;
      qword_140032AB8 = (__int64)v28->Buffer;
      *(_QWORD *)v28->Buffer = &SmpKnownDllsList;
      v28->Buffer = (PWCH)v30;
      if ( v27 < 0 )
      {
        SmpLogFailure((__int64)"SmpInitializeKnownDllsInternal", 5265, v27);
        return v11;
      }
    }
  }
  SmpLogFailure((__int64)"SmpInitializeKnownDllsInternal", 4938, v10);
  return v11;
}
