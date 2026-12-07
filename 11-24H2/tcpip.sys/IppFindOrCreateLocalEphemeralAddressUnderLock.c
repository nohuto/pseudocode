/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock
 * Callers:
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateLocalEphemeralAddress
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCreateLocalAddress
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppFindAdaptiveTableEntry
 *     IppInsertAdaptiveTableEntry
 *     IppIsEphemeralAddressCandidate
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(IN_ADDR *a1, volatile signed __int64 *a2, PVOID **a3)
{
  volatile signed __int64 v3; // r9
  __int64 v7; // rdi
  _DWORD *v8; // rbx
  unsigned int v9; // ebp
  char *v10; // rdx
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  PVOID *p_OrderedPointer; // rdi
  __int64 result; // rax
  PVOID *LocalAddress; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // [rsp+98h] [rbp+10h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *a2;
  *a3 = 0LL;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = (_DWORD *)(v3 + 1728);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v17 = 0LL;
  v16 = 0;
  if ( !IppIsEphemeralAddressCandidate((int *)v7, (int *)a1) )
  {
    return 3221225659LL;
  }
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         (__int64)(v8 + 4),
                         v10,
                         168,
                         v9,
                         (PVOID *)&v17,
                         (TABLE_SEARCH_RESULT *)&v16);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = &AdaptiveTableEntry[-1].OrderedPointer;
LABEL_4:
    CarAcquireCacheAwareReference((__int64)p_OrderedPointer[4], 1);
    result = 0LL;
    *a3 = p_OrderedPointer;
    return result;
  }
  LocalAddress = (PVOID *)IppCreateLocalAddress(
                            v7,
                            a1,
                            1,
                            a2,
                            33,
                            -1,
                            -1,
                            8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                            0LL,
                            0,
                            0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    *((_DWORD *)LocalAddress + 26) = 4;
    IppInsertAdaptiveTableEntry((__int64)(v8 + 4), LocalAddress + 9, 168, v9, v17, v16);
    v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v8[11] == (_DWORD)v15 )
    {
      ++v8[12];
    }
    else
    {
      v8[12] = 1;
      v8[11] = v15;
    }
    IppEphemeralLoopbackAddressSetStartOrContinueTimer(v8, v15, 1LL);
    goto LABEL_4;
  }
  return 3221225626LL;
}
