/*
 * XREFs of ?Release@CAutoPlaySite@@UEAAKXZ
 * Callers:
 *     ?Release@CAutoPlaySite@@W7EAAKXZ
 *     CAutoPlaySite_CreateInstance
 * Callees:
 *     ??_GCAutoPlaySite@@MEAAPEAXI@Z
 */

__int64 __fastcall CAutoPlaySite::Release(CAutoPlaySite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CAutoPlaySite::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
