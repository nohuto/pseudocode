/*
 * XREFs of MiPfCompleteInPageSupport
 * Callers:
 *     MiPfCompleteCoalescedIo
 *     MiPfCompletePrefetchIos
 *     MiPrefetchVirtualMemory
 *     MmWaitForCacheManagerPrefetch
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFinishHardFault
 *     MiInitializePageFaultPacket
 *     MiMapWorkingSetTypeToVm
 *     MiWaitForInPageComplete
 */

__int64 __fastcall MiPfCompleteInPageSupport(ULONG_PTR a1, void *a2)
{
  unsigned int v5[4]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v6[56]; // [rsp+40h] [rbp-B8h] BYREF
  void *v7; // [rsp+78h] [rbp-80h]

  memset_0(v6, 0, 0x98uLL);
  *(_QWORD *)v5 = 0LL;
  if ( a2 == (void *)1 )
  {
    a2 = MiMapWorkingSetTypeToVm((*(_DWORD *)(a1 + 192) >> 1) & 0xF);
  }
  *(_DWORD *)(a1 + 192) |= 0x2000000u;
  MiInitializePageFaultPacket(0LL, 0LL, 0, 0LL, 0LL, (__int64)v6);
  v7 = a2;
  MiWaitForInPageComplete((__int64)v6, a1, v5);
  return MiFinishHardFault((__int64)v6, ((*(_QWORD *)(a1 + 224) >> 18) & 0x3FFFFFF8LL) - 0x904C0000000LL, a1, 0LL);
}
