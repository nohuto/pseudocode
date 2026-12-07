/*
 * XREFs of RtlQueryImageFileKeyOption
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeExecutionOptions
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpMinimalMapModule
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     LdrpQueryIllegalCWDDevices
 *     RtlpHpQueryGCTimerInterval
 *     RtlpQueryEafPlusModuleList
 *     RtlQueryApplicationKeyOption
 *     RtlQueryImageFileExecutionOptions
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtQueryValueKey
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlUnicodeStringToInteger
 *     wcslen
 */

NTSTATUS __fastcall RtlQueryImageFileKeyOption(
        HANDLE KeyHandle,
        wchar_t *String,
        int a3,
        ULONG *a4,
        unsigned int a5,
        ULONG *a6)
{
  size_t v10; // rax
  unsigned int v11; // esi
  _BYTE *v12; // rdi
  NTSTATUS result; // eax
  NTSTATUS v14; // ebx
  void *v15; // r12
  ULONG *v16; // rcx
  int v17; // edx
  ULONG Length; // ebx
  void *ProcessHeap; // rcx
  PVOID Heap; // rax
  NTSTATUS v21; // eax
  ULONG v22; // eax
  size_t v23; // r8
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-C8h] BYREF
  ULONG *v26; // [rsp+48h] [rbp-B8h]
  _BYTE KeyValueInformation[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v26 = a6;
  memset_thunk_772440563353939046(KeyValueInformation, 0, 0x400uLL);
  ResultLength = 0;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = String;
  if ( String )
  {
    v10 = wcslen(String);
    if ( v10 > 0x7FFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
    ValueName.Length = 2 * v10;
    ValueName.MaximumLength = 2 * v10 + 2;
  }
  v11 = a5;
  if ( a5 >= 0x3F4 )
  {
    Length = a5 + 12;
    goto LABEL_31;
  }
  v12 = KeyValueInformation;
  result = NtQueryValueKey(
             KeyHandle,
             &ValueName,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x400u,
             &ResultLength);
  v14 = result;
  if ( result >= 0 )
  {
    v15 = 0LL;
LABEL_9:
    v16 = (ULONG *)(v12 + 8);
    if ( !a3 )
    {
      if ( *v16 > a5 )
      {
        ResultLength = *v16;
        goto LABEL_40;
      }
      a3 = *((_DWORD *)v12 + 1);
      v11 = *v16;
    }
    v17 = *((_DWORD *)v12 + 1);
    if ( ((v17 - 3) & 0xFFFFFFFB) != 0 )
    {
      switch ( v17 )
      {
        case 4:
          if ( a3 == 4 )
          {
            if ( v11 == 4 && *((_DWORD *)v12 + 2) == 4 )
            {
              ResultLength = 4;
              if ( a4 )
              {
                *a4 = *((_DWORD *)v12 + 3);
                goto LABEL_24;
              }
LABEL_40:
              v14 = STATUS_BUFFER_OVERFLOW;
              goto LABEL_24;
            }
            goto LABEL_61;
          }
          break;
        case 11:
          if ( a3 == 11 )
          {
            if ( v11 == 8 && *((_DWORD *)v12 + 2) == 8 )
            {
              ResultLength = 8;
              if ( a4 )
              {
                *(_QWORD *)a4 = *(_QWORD *)(v12 + 12);
                goto LABEL_24;
              }
              goto LABEL_40;
            }
            goto LABEL_61;
          }
          break;
        case 1:
          if ( a3 == 4 )
          {
            if ( v11 == 4 )
            {
              if ( ((unsigned __int8)a4 & 3) == 0 )
              {
                ResultLength = 4;
                if ( a4 )
                {
                  ValueName.Buffer = (wchar_t *)(v12 + 12);
                  ValueName.Length = *((_WORD *)v12 + 4);
                  ValueName.MaximumLength = *((_WORD *)v12 + 4);
                  v14 = RtlUnicodeStringToInteger(&ValueName, 0, a4);
LABEL_24:
                  if ( v26 && ((int)(v14 + 0x80000000) < 0 || v14 == STATUS_BUFFER_OVERFLOW) )
                  {
                    *v26 = ResultLength;
                  }
                  goto LABEL_25;
                }
                goto LABEL_40;
              }
              v14 = STATUS_DATATYPE_MISALIGNMENT;
LABEL_25:
              if ( v15 )
              {
LABEL_26:
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
              }
              return v14;
            }
LABEL_61:
            v14 = STATUS_INFO_LENGTH_MISMATCH;
            goto LABEL_25;
          }
          v22 = *((_DWORD *)v12 + 2);
          ResultLength = v22;
          if ( v22 > v11 )
          {
            goto LABEL_40;
          }
          v23 = v22;
LABEL_37:
          memmove(a4, v12 + 12, v23);
          goto LABEL_24;
        default:
          v14 = STATUS_OBJECT_TYPE_MISMATCH;
          goto LABEL_24;
      }
    }
    else if ( a3 == v17 )
    {
      ResultLength = *v16;
      if ( !a4 || *v16 > v11 )
      {
        goto LABEL_40;
      }
      v23 = *v16;
      goto LABEL_37;
    }
    v14 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_25;
  }
  if ( result == STATUS_BUFFER_OVERFLOW )
  {
    while ( 1 )
    {
      Length = ResultLength;
LABEL_31:
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      if ( !ProcessHeap )
      {
        return STATUS_NO_MEMORY;
      }
      Heap = RtlAllocateHeap(ProcessHeap, NtdllBaseTag + 1572864, Length);
      v15 = Heap;
      if ( !Heap )
      {
        return STATUS_NO_MEMORY;
      }
      v12 = Heap;
      v21 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap, Length, &ResultLength);
      v14 = v21;
      if ( v21 >= 0 )
      {
        goto LABEL_9;
      }
      if ( v21 != STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_26;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    }
  }
  return result;
}
