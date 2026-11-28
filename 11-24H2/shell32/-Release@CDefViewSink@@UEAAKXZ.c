/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x180155600
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800A5AA8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x1802E7490 (-Release@CDefViewSink@@W7EAAKXZ.c)
 *     ?Release@CDefViewSink@@WBA@EAAKXZ @ 0x1802E74A0 (-Release@CDefViewSink@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return v1;
}
