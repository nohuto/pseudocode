/*
 * XREFs of wistd::__function::__func__lambda_9b475b3e6e9d35aaca7c2c0f5c03e48c__void___cdecl(int_const_&)_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall wistd::__function::__func__lambda_9b475b3e6e9d35aaca7c2c0f5c03e48c__void___cdecl_int_const____::_scalar_deleting_destructor_(
        _QWORD *a1,
        const struct std::nothrow_t *a2)
{
  *a1 = &wistd::__function::__base<void (int const &)>::`vftable';
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(a1, a2);
  }
  return a1;
}
