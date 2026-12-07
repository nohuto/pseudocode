/*
 * XREFs of ?Release@CBandProxy@@UEAAKXZ
 * Callers:
 *     ?Release@CBandProxy@@W7EAAKXZ
 *     ?Release@CBandProxy@@WBI@EAAKXZ
 *     CBandProxy_CreateInstance
 * Callees:
 *     ??_GCBandProxy@@EEAAPEAXI@Z
 */

__int64 __fastcall CBandProxy::Release(CBandProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CBandProxy::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
