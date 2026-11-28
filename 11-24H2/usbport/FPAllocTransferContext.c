/*
 * XREFs of FPAllocTransferContext @ 0x180032DC4
 * Callers:
 *     USBPORT_Core_AllocTransferEx @ 0x18001A780 (USBPORT_Core_AllocTransferEx.c)
 * Callees:
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall FPAllocTransferContext(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int a5)
{
  __int64 v6; // rcx
  __int64 v7; // rdx

  if ( (a4 & 0x10) == 0 )
    return 0LL;
  v6 = *(_QWORD *)(a3 + 696);
  v7 = 0LL;
  if ( v6 && a5 <= *(_DWORD *)(v6 + 28) && !_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 24), 1, 0) )
  {
    *(_QWORD *)(*(_QWORD *)(a3 + 696) + 40LL) = KeGetCurrentThread();
    memset(*(void **)(*(_QWORD *)(a3 + 696) + 32LL), 0, *(unsigned int *)(*(_QWORD *)(a3 + 696) + 28LL));
    return *(_QWORD *)(*(_QWORD *)(a3 + 696) + 32LL);
  }
  return v7;
}
