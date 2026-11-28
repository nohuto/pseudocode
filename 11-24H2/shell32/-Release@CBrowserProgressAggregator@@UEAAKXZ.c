/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180039A50
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800391A0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800C5E80 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1801A455C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     CBrowserProgressAggregator_CreateInstance @ 0x1801D9610 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x180446BE0 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1804469C0 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
