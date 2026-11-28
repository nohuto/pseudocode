/*
 * XREFs of ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1803C89B4
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x1803C25E4 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::_)(Windows::UI::Notifications::IToastNotification___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___ @ 0x1803BA22C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_6ffa9668bc778090b14a7210ab1d5423___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs_____lambda_6ffa9668bc778090b14a7210ab1d5423___ @ 0x1803BA2E4 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1803BA2E4.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___ @ 0x1803BA39C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1803BA39C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusService::_SetToastCallbacks(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotification *a2)
{
  __int64 (__fastcall *v4)(struct Windows::UI::Notifications::IToastNotification *, __int64, __int64 *); // rbx
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // ebx
  __int64 (__fastcall *v10)(struct Windows::UI::Notifications::IToastNotification *, __int64, __int64 *); // rbx
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(struct Windows::UI::Notifications::IToastNotification *, __int64, __int64 *); // rbx
  __int64 *v16; // rax
  volatile int *v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-20h] BYREF
  COperationStatusService *v22; // [rsp+28h] [rbp-18h] BYREF
  __int64 v23; // [rsp+30h] [rbp-10h] BYREF

  v23 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, __int64 *))(*(_QWORD *)a2 + 88LL);
  v22 = this;
  v5 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::___Windows::UI::Notifications::IToastNotification___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___(
         &v21,
         &v22);
  v7 = *v5;
  v22 = (COperationStatusService *)*v5;
  *v5 = 0LL;
  v8 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v8, v6);
  }
  v9 = v4(a2, v7, &v23);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v9 >= 0 )
  {
    v10 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, __int64 *))(*(_QWORD *)a2 + 72LL);
    v22 = this;
    v11 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_6ffa9668bc778090b14a7210ab1d5423___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs_____lambda_6ffa9668bc778090b14a7210ab1d5423___(
            &v21,
            &v22);
    v13 = *v11;
    v22 = (COperationStatusService *)*v11;
    *v11 = 0LL;
    v14 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        v14,
        v12);
    }
    v9 = v10(a2, v13, &v23);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v9 >= 0 )
    {
      v15 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, __int64 *))(*(_QWORD *)a2 + 104LL);
      v22 = this;
      v16 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___(
              &v21,
              &v22);
      v18 = *v16;
      v22 = (COperationStatusService *)*v16;
      *v16 = 0LL;
      v19 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
          v19,
          v17);
      }
      v9 = v15(a2, v18, &v23);
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)v9;
}
