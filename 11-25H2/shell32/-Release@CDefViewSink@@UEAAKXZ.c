/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x18014EAA0
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18001A918 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x1802ED860 (-Release@CDefViewSink@@W7EAAKXZ.c)
 *     ?Release@CDefViewSink@@WBA@EAAKXZ @ 0x1802ED870 (-Release@CDefViewSink@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return v1;
}
