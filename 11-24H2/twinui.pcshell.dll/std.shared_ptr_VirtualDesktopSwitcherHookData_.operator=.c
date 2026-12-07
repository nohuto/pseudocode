/*
 * XREFs of ??4?$shared_ptr@VVirtualDesktopSwitcherHookData@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ??0VirtualDesktopSwitcherHook@@QEAA@V?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 *__fastcall std::shared_ptr<VirtualDesktopSwitcherHookData>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // r8
  std::_Ref_count_base *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v3 = (std::_Ref_count_base *)a2[1];
  a2[1] = 0LL;
  v4 = qword_180946388;
  VirtualDesktopSwitcherHook::s_vdsHookData = v2;
  qword_180946388 = v3;
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  return &VirtualDesktopSwitcherHook::s_vdsHookData;
}
