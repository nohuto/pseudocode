/*
 * XREFs of ?Release@CCachedSTAObject@@UEAAKXZ
 * Callers:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedSTAObject::Release(CCachedSTAObject *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    operator delete((__int64)this);
  }
  return v1;
}
