/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097828
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x140133E70 (IppFindOrCreateLocalEphemeralAddress.c)
 * Callees:
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140044328 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     IppIsEphemeralAddressCandidate @ 0x140097990 (IppIsEphemeralAddressCandidate.c)
 *     IppFindAdaptiveTableEntry @ 0x140097D90 (IppFindAdaptiveTableEntry.c)
 *     IppInsertAdaptiveTableEntry @ 0x140097E88 (IppInsertAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(IN_ADDR *a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v7; // rdi
  _DWORD *v8; // rbx
  unsigned int v9; // ebp
  __int64 v10; // rdx
  __int64 AdaptiveTableEntry; // rax
  _DWORD *v12; // rdi
  __int64 result; // rax
  _DWORD *LocalAddress; // rax
  unsigned __int64 v15; // rcx
  int v16; // [rsp+30h] [rbp-58h]
  int v17; // [rsp+38h] [rbp-50h]
  __int64 v18; // [rsp+40h] [rbp-48h]
  int v19; // [rsp+48h] [rbp-40h]
  int v20; // [rsp+50h] [rbp-38h]
  int v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *a2;
  *a3 = 0LL;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = (_DWORD *)(v3 + 1728);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v22 = 0LL;
  v21 = 0;
  if ( !(unsigned __int8)IppIsEphemeralAddressCandidate(v7, a1) )
    return 3221225659LL;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v8 + 4, v10, 168LL, v9, &v22, &v21);
  if ( AdaptiveTableEntry )
  {
    v12 = (_DWORD *)(AdaptiveTableEntry - 72);
LABEL_4:
    CarAcquireCacheAwareReference(*((_QWORD *)v12 + 4), 1);
    result = 0LL;
    *a3 = v12;
    return result;
  }
  LocalAddress = IppCreateLocalAddress(
                   v7,
                   a1,
                   1u,
                   a2,
                   33,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  v12 = LocalAddress;
  if ( LocalAddress )
  {
    LocalAddress[26] = 4;
    IppInsertAdaptiveTableEntry(v8 + 4, LocalAddress + 18, 168LL, v9, v22, v21, v16, v17, v18, v19, v20);
    v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v8[11] == (_DWORD)v15 )
    {
      ++v8[12];
    }
    else
    {
      v8[12] = 1;
      v8[11] = v15;
    }
    IppEphemeralLoopbackAddressSetStartOrContinueTimer(v8, v15);
    goto LABEL_4;
  }
  return 3221225626LL;
}
