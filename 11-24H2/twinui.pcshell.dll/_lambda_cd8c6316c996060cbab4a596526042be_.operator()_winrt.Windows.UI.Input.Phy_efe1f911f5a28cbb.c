/*
 * XREFs of _lambda_cd8c6316c996060cbab4a596526042be_::operator()_winrt::Windows::UI::Input::PhysicalGestureRecognizer_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationUpdatedEventArgs___lambda_cd8c6316c996060cbab4a596526042be___::Invoke
 * Callees:
 *     ?AnimationData@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?ContactCount@?$consume_Windows_UI_Input_IManipulationUpdatedEventArgs2@UManipulationUpdatedEventArgs@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ContinueSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@0@Z
 *     ?Delta@?$consume_Windows_UI_Input_IManipulationUpdatedEventArgs@UIManipulationUpdatedEventArgs@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall lambda_cd8c6316c996060cbab4a596526042be_::operator()_winrt::Windows::UI::Input::PhysicalGestureRecognizer_(
        TouchGestureProcessor **a1,
        __int64 a2,
        __int64 *a3)
{
  TouchGestureProcessor *v3; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rax
  signed int v7; // eax
  int v8; // eax
  const struct winrt::Windows::Foundation::Point *v9; // rbx
  const struct winrt::Windows::Foundation::Point *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+28h] [rbp-28h]
  int v13; // [rsp+2Ch] [rbp-24h]
  int v14; // [rsp+30h] [rbp-20h]
  unsigned int v15; // [rsp+38h] [rbp-18h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+68h] [rbp+18h] BYREF

  v17 = a2;
  v3 = *a1;
  if ( *(_QWORD *)*a1 )
  {
    v9 = (const struct winrt::Windows::Foundation::Point *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::AnimationData(
                                                             a3,
                                                             &v11);
    v10 = (const struct winrt::Windows::Foundation::Point *)winrt::impl::consume_Windows_UI_Input_IManipulationUpdatedEventArgs<winrt::Windows::UI::Input::IManipulationUpdatedEventArgs>::Delta(
                                                              a3,
                                                              (__int64)&v15);
    TouchGestureProcessor::ContinueSwipe(v3, v10, v9);
  }
  else
  {
    v5 = (__int64 *)*a3;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v11 = 0LL;
    v6 = *v5;
    v16 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 72))(v5, &v11);
    winrt::check_hresult((signed int *)&v17, v7, &v15);
    v8 = winrt::impl::consume_Windows_UI_Input_IManipulationUpdatedEventArgs2<winrt::Windows::UI::Input::ManipulationUpdatedEventArgs>::ContactCount((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a3);
    TouchGestureProcessor::StartSwipe(v3, v8, (const struct winrt::Windows::Foundation::Point *)&v11);
  }
}
