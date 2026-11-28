/*
 * XREFs of ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180094DA0
 * Callers:
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_aabaf7662d0161c689091777dc4330b3__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2___Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs____::_1_::dtor$0 @ 0x1803B69B9 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_aabaf7662d0161c689091777_ea_1803B69B9.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_58c2632ea7406c49eb1e76e30ea7472d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2___Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs____::_1_::dtor$0 @ 0x1803B6A49 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_58c2632ea7406c49eb1e76e3_ea_1803B6A49.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_dd17c1921db611ab3d09c1997ea689ff__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2___Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs____::_1_::dtor$0 @ 0x1803B7D5C (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_dd17c1921db611ab3d09c199_ea_1803B7D5C.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_59e994f2eaf01d738a621f8e27b10c92__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2___Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowResizeStartedEventArgs______::_1_::dtor$0 @ 0x1803B949B (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_59e994f2eaf01d738a621f8e27b10c92__Wind.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_3eacb20c151e496351201ea89fcb335d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs______::_1_::dtor$0 @ 0x1803B96D0 (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_3eacb20c151e496351201ea89fcb335d__Wind.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::~ComPtr<Microsoft::WRL::Details::EventTargetArray>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // r8
  signed __int32 v2; // edx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    do
      v2 = *((_DWORD *)v1 + 3);
    while ( v2 != 0x7FFFFFFF && v2 != _InterlockedCompareExchange(v1 + 3, v2 - 1, v2) );
    result = (unsigned int)(v2 - 1);
    if ( v2 == 1 )
    {
      result = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v1 + 24LL))(v1, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        return (*(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                       + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return result;
}
