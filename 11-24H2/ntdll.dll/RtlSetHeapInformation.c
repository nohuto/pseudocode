/*
 * XREFs of RtlSetHeapInformation
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpInitializeTlsHeap
 *     RtlHeapTrkInitialize
 *     RtlpExtendedHeapInformationWorkerThread
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpEnumProcessHeaps
 *     RtlpFlushHeap
 *     RtlpHeapIsProtected
 *     RtlpHpSetHeapTag
 *     RtlpHpStackTraceConfig
 *     RtlpSetRequestedFrontEndHeap
 *     RtlRunOnceExecuteOnce
 *     RtlSetHeapDebuggingInformation
 */

NTSTATUS RtlSetHeapInformation(
        HANDLE HeapHandle,
        HEAP_INFORMATION_CLASS HeapInformationClass,
        PCVOID HeapInformation,
        SIZE_T HeapInformationLength)
{
  NTSTATUS result; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rax

  switch ( HeapInformationClass )
  {
    case -2147483646:
      if ( HeapInformation && HeapInformationLength == 48 )
      {
        result = RtlSetHeapDebuggingInformation((__int64)HeapHandle, (__int64)HeapInformation);
        goto LABEL_14;
      }
      return STATUS_UNSUCCESSFUL;
    case 0:
      if ( HeapInformationLength < 4 )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      if ( *(_DWORD *)HeapInformation == 2 )
      {
        if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
        {
          if ( (*((_DWORD *)HeapHandle + 28) & 0x75010F63) != 2 || (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = RtlpSetRequestedFrontEndHeap((__int64)HeapHandle);
          goto LABEL_14;
        }
        return 0;
      }
      return STATUS_UNSUCCESSFUL;
    case 1:
      RtlpDisableBreakOnFailureCookie = 0;
      return 0;
    case 4:
      if ( (RtlpHpHeapFeatures & 1) == 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = RtlRunOnceExecuteOnce(&RtlpHpTagInitVar, RtlpHpTagRunOnceInit, &RtlpHpTagContext, 0LL);
      if ( result < 0 )
      {
        return result;
      }
      RtlpHpHeapFeatures |= 2u;
      return 0;
    case 6:
      if ( HeapInformationLength < 0x28 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( *(_DWORD *)HeapInformation != 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v6 = *((_QWORD *)HeapInformation + 1);
      if ( ((v6 + 4095) & 0xFFFFFFFFFFFFF000uLL) != v6 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( HeapHandle )
      {
        if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
        {
          v7 = 32LL;
        }
        else
        {
          if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
          {
            return 0;
          }
          v7 = 376LL;
        }
        v9 = (__int64 *)((char *)HeapHandle + v7);
      }
      else
      {
        v9 = &qword_1801D2F58;
      }
      v9[1] = *((_QWORD *)HeapInformation + 2);
      *v9 = v6;
      return 0;
    case 3:
      if ( !HeapInformation
        || HeapInformationLength < 4
        || *(_DWORD *)HeapInformation != 1
        || HeapInformationLength != 8
        || *((_DWORD *)HeapInformation + 1) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( HeapHandle )
      {
        RtlEnterCriticalSection(&RtlpProcessHeapsLock);
        if ( !(unsigned int)RtlpHeapIsProtected((__int64)HeapHandle) )
        {
          RtlpFlushHeap(v8);
        }
        RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
      }
      else
      {
        RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, __int64))RtlpFlushHeapsCallback, 0LL, 4);
      }
      return 0;
  }
  if ( HeapInformationClass != 5 )
  {
    if ( HeapInformationClass == HeapTag )
    {
      return RtlpHpSetHeapTag((__int64)HeapHandle, (__int64 *)HeapInformation, HeapInformationLength);
    }
    return 0;
  }
  if ( !HeapInformation
    || HeapInformationLength < 0x10
    || *(_WORD *)HeapInformation != 1
    || (*((_WORD *)HeapInformation + 1) & 0xFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpHpStackTraceConfig((__int64)HeapInformation);
LABEL_14:
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
