/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a11f744ccd8c9f2c8ae0e768ec56906b___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a11f744ccd8c9f2c8ae0e768ec56906b___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
