/*
 * XREFs of _dynamic_atexit_destructor_for__CStreamConnectionManagerImpl::s_weakSelf__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void dynamic_atexit_destructor_for__CStreamConnectionManagerImpl::s_weakSelf__()
{
  if ( *((_QWORD *)&CStreamConnectionManagerImpl::s_weakSelf + 1) )
  {
    std::_Ref_count_base::_Decwref(*((std::_Ref_count_base **)&CStreamConnectionManagerImpl::s_weakSelf + 1));
  }
}
