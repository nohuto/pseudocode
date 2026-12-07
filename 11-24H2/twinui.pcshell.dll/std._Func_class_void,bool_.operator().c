/*
 * XREFs of ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 * Callers:
 *     ??0UwpWindowWrapper@@QEAA@PEAUIUwpWindowEventDispatcherInternal@@PEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUHSTRING__@@W4AppModelKind@WindowManagement@ApplicationModel@56@UUwpWindowContextId@3456@PEAUIWindow@9ApplicationModel@56@UWindowId@9ApplicationModel@56@PEBGW4WindowCreatedType@@_K@Z
 *     ?FrameworkKindChanged@UwpWindowReadyState@@QEAAXW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?HandlePresentationReadinessChange@WindowWrapperBase@@UEAAX_K@Z
 *     ?OnSetWindowInternal@UwpWindowWrapper@@AEAAXPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?PosChanged@WindowReadyState@@QEAAXHH@Z
 *     ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 *     ?SetWindow@UwpWindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z
 *     ?SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_508ef90450617154956e0b927fb269e2___::Invoke
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call
 */

void __fastcall std::_Func_class<void,bool>::operator()(__int64 a1, char a2)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(__int64, char *); // rax
  char *v4; // rdx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 16LL);
    v4 = &v5;
    if ( v3 == std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call )
    {
      std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call(v2, &v5);
      return;
    }
  }
  else
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v3(v2, v4);
}
