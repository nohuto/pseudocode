/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3bd0ecfb8112cd62e6b579cdfb274d67__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetUpdateEvent@CCursorVisual@@QEAAJPEAX@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__lambda_3bd0ecfb8112cd62e6b579cdfb274d67__void_::_Do_call(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CContainerVisual::RemoveChild(*(CContainerVisual **)(a1 + 16), *(struct CVisualProxy ***)(a1 + 32));
  CCursorVisual::SetUpdateEvent(*(CCursorVisualProxy ***)(a1 + 24), 0LL);
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)(*(_QWORD *)(a1 + 8)
                                                                                              + 120LL));
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v2);
}
