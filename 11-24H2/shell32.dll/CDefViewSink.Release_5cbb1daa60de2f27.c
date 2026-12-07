/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 *     ?Release@CDefViewSink@@W7EAAKXZ
 *     ?Release@CDefViewSink@@WBA@EAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v1;
}
