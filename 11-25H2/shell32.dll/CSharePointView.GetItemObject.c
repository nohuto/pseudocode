/*
 * XREFs of ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ
 *     DPA_GetPtr
 */

__int64 __fastcall CSharePointView::GetItemObject(HDPA *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  __int64 result; // rax
  PVOID Ptr; // rax

  *a4 = 0LL;
  result = CSharePointView::_CacheItemIDFromSelection((CSharePointView *)this);
  if ( (int)result >= 0 )
  {
    Ptr = DPA_GetPtr(this[238], *((int *)this + 470));
    return SHGetUIObjectOf((__int64)Ptr, 0LL, (__int64)a3, (__int64)a4);
  }
  return result;
}
