/*
 * XREFs of ?Release@CBandProxy@@UEAAKXZ @ 0x1801D00B0
 * Callers:
 *     CBandProxy_CreateInstance @ 0x1801D3B10 (CBandProxy_CreateInstance.c)
 *     ?Release@CBandProxy@@W7EAAKXZ @ 0x1804532D0 (-Release@CBandProxy@@W7EAAKXZ.c)
 *     ?Release@CBandProxy@@WBI@EAAKXZ @ 0x1804532E0 (-Release@CBandProxy@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCBandProxy@@EEAAPEAXI@Z @ 0x180452EC0 (--_GCBandProxy@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBandProxy::Release(CBandProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CBandProxy::`scalar deleting destructor'(this, 1u);
  return v1;
}
