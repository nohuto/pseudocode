/*
 * XREFs of RtlValidateHeap
 * Callers:
 *     RtlValidateProcessHeapsCallback
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlLockHeap
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpHpSizeHeap
 *     RtlpLogHeapValidateEvent
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlUnlockHeap
 */

BOOLEAN RtlValidateHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress)
{
  char v6; // di
  char *v7; // rdx
  _BYTE *v8; // rcx
  ULONG v10; // edi
  int v11; // r8d
  BOOLEAN v12; // si
  ULONG v13; // edx
  int v14; // r8d
  ULONG v15; // ecx
  BOOLEAN v16; // [rsp+20h] [rbp-18h]

  v6 = 0;
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    v10 = Flags & 1;
    if ( (Flags & 1) == 0 )
    {
      RtlLockHeap(HeapHandle);
    }
    if ( Flags )
    {
      if ( Flags == 8 )
      {
        v11 = 2;
      }
      else
      {
        v13 = (Flags >> 2) & 2 | 0x80000000;
        if ( (Flags & 4) == 0 )
        {
          v13 = (Flags >> 2) & 2;
        }
        v14 = v13 | 0x100;
        if ( (Flags & 0x100) == 0 )
        {
          v14 = v13;
        }
        v15 = Flags & 0xE00 | v14;
        if ( (Flags & 0xE00) == 0 )
        {
          v15 = v14;
        }
        v11 = v15 | 0x10000000;
        if ( (Flags & 0x10) == 0 )
        {
          v11 = v15;
        }
      }
    }
    else
    {
      v11 = 0;
    }
    v12 = !BaseAddress || RtlpHpSizeHeap((__int64)HeapHandle, (unsigned __int64)BaseAddress, v11) != -1;
    if ( !v10 )
    {
      RtlUnlockHeap(HeapHandle);
    }
    return v12;
  }
  else
  {
    v16 = 0;
    if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      v16 = ((__int64 (*)(void))qword_1801D15E8)();
    }
    else if ( RtlpCheckHeapSignature(HeapHandle, "RtlValidateHeap") )
    {
      if ( ((*((_BYTE *)HeapHandle + 116) | (unsigned __int8)Flags) & 1) == 0 )
      {
        RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        v6 = 1;
      }
      if ( BaseAddress )
      {
        v7 = (char *)BaseAddress - 16;
        _m_prefetchw((char *)BaseAddress - 16);
        if ( *((char *)BaseAddress - 1) == 5 )
        {
          v7 -= 16 * (unsigned __int8)v7[14];
        }
        v16 = RtlpValidateHeapEntry((unsigned __int64)HeapHandle, (unsigned __int64)v7, "RtlValidateHeap");
      }
      else
      {
        v16 = RtlpValidateHeap((__int64)HeapHandle, 1);
      }
    }
    if ( v6 )
    {
      RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v8 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v8 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v8 )
    {
      if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapValidateEvent((__int64)HeapHandle);
      }
    }
    return v16;
  }
}
