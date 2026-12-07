/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ
 * Callers:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z
 *     CBrowserProgressAggregator_CreateInstance
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1);
  }
  return v1;
}
