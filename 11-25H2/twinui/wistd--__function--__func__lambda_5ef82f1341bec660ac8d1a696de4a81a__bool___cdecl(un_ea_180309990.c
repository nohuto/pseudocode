/*
 * XREFs of wistd::__function::__func__lambda_5ef82f1341bec660ac8d1a696de4a81a__bool___cdecl(unsigned_short_const__)_::_scalar_deleting_destructor_ @ 0x180309990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_5ef82f1341bec660ac8d1a696de4a81a__bool___cdecl_unsigned_short_const____::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<void (udk::WnfCreativeIdData const &)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
