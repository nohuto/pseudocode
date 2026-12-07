/*
 * XREFs of SbpDetermineDllContext
 * Callers:
 *     SbUpdateSwitchContextBasedOnDll
 * Callees:
 *     __security_check_cookie
 *     RtlFreeHeap
 *     RtlImageNtHeaderEx
 *     SbpRetrieveCompatibilityManifest
 */

__int64 __fastcall SbpDetermineDllContext(PACTIVATION_CONTEXT ActivationContext, _QWORD *a2)
{
  unsigned __int64 v2; // rbx
  unsigned int MajorSubsystemVersion; // ebp
  unsigned int MinorSubsystemVersion; // r14d
  char *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  _WORD *v10; // rax
  char *v11; // r8
  __int64 v12; // r10
  unsigned int i; // ecx
  __int64 v14; // r9
  __int64 v15; // rax
  PVOID BaseAddress; // [rsp+20h] [rbp-248h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+28h] [rbp-240h] BYREF
  SIZE_T v18[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v19[512]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0LL;
  v18[0] = 512LL;
  BaseAddress = v19;
  if ( !a2 || !ActivationContext )
  {
    return 0LL;
  }
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, ActivationContext, 0LL, &OutHeaders);
  MajorSubsystemVersion = OutHeaders->OptionalHeader.MajorSubsystemVersion;
  MinorSubsystemVersion = OutHeaders->OptionalHeader.MinorSubsystemVersion;
  if ( MajorSubsystemVersion > 9 )
  {
    v7 = (char *)&unk_180178160;
    goto LABEL_5;
  }
  if ( (unsigned int)SbpRetrieveCompatibilityManifest(ActivationContext, &BaseAddress, v18) && BaseAddress )
  {
    MinorSubsystemVersion += MajorSubsystemVersion << 16;
    if ( *(_DWORD *)BaseAddress )
    {
      v11 = (char *)BaseAddress + 8;
      v12 = *(unsigned int *)BaseAddress;
      do
      {
        if ( *((_DWORD *)v11 + 4) == 1 )
        {
          for ( i = 0; i < 5; ++i )
          {
            v14 = 32LL * i;
            v15 = *(_QWORD *)v11 - *(_QWORD *)((char *)&SbSupportedOsList + v14 + 4);
            if ( *(_QWORD *)v11 == *(_QWORD *)((char *)&SbSupportedOsList + v14 + 4) )
            {
              v15 = *((_QWORD *)v11 + 1) - *(_QWORD *)((char *)&SbSupportedOsList + v14 + 12);
            }
            if ( !v15 )
            {
              if ( *(unsigned __int16 *)((char *)&SbSupportedOsList + v14 + 22)
                 + (*(unsigned __int16 *)((char *)&SbSupportedOsList + v14 + 20) << 16) >= MinorSubsystemVersion )
              {
                MinorSubsystemVersion = *(unsigned __int16 *)((char *)&SbSupportedOsList + v14 + 22)
                                      + (*(unsigned __int16 *)((char *)&SbSupportedOsList + v14 + 20) << 16);
              }
              break;
            }
          }
        }
        v11 += 32;
        --v12;
      }
      while ( v12 );
    }
    if ( BaseAddress != v19 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
    MajorSubsystemVersion = HIWORD(MinorSubsystemVersion);
  }
  v9 = -1LL;
  v10 = &unk_1801780F6;
  while ( (unsigned __int16)MajorSubsystemVersion > *(v10 - 1) )
  {
LABEL_11:
    v9 = v2;
LABEL_12:
    ++v2;
    v10 += 16;
    if ( v2 >= 5 )
    {
      goto LABEL_13;
    }
  }
  if ( (_WORD)MajorSubsystemVersion == *(v10 - 1) )
  {
    if ( (unsigned __int16)MinorSubsystemVersion < *v10 )
    {
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  if ( (unsigned __int16)MajorSubsystemVersion >= *(v10 - 1) )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( v9 == -1 )
  {
    v7 = (char *)&SbSupportedOsList;
  }
  else
  {
    v7 = (char *)&SbSupportedOsList + 32 * v9;
  }
LABEL_5:
  result = 1LL;
  *a2 = v7;
  return result;
}
