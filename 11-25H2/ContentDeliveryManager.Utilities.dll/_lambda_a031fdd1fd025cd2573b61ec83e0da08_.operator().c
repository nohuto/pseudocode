/*
 * XREFs of _lambda_a031fdd1fd025cd2573b61ec83e0da08_::operator()
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_a031fdd1fd025cd2573b61ec83e0da08__0__std::allocator_std::_Func_class_bool_HSTRING_____enum_Windows::Services::TargetedContent::Internal::TargetedContentTriggerState_enum_Windows::Services::TargetedContent::Internal::TargetedContentTriggerState_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_HSTRING_____enum_Windows::Services::TargetedContent::Internal::TargetedContentTriggerState_enum_Windows::Services::TargetedContent::Internal::TargetedContentTriggerState_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call
 * Callees:
 *     ??$MakeAndInitialize@VTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@V12345@AEAPEAUHSTRING__@@AEAW4TargetedContentTriggerState@2345@AEAW472345@@Details@WRL@Microsoft@@YAJPEAPEAVTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@AEAPEAUHSTRING__@@AEAW4TargetedContentTriggerState@4567@2@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall lambda_a031fdd1fd025cd2573b61ec83e0da08_::operator()(__int64 **a1, HSTRING a2, int a3, int a4)
{
  int v8; // eax
  __int64 v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  HSTRING v16; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF
  int v19; // [rsp+70h] [rbp+40h] BYREF
  int v20; // [rsp+78h] [rbp+48h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  v19 = a4;
  v20 = a3;
  v16 = a2;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl,Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl,HSTRING__ * &,enum Windows::Services::TargetedContent::Internal::TargetedContentTriggerState &,enum Windows::Services::TargetedContent::Internal::TargetedContentTriggerState &>(
         &v18,
         &v16,
         &v20,
         &v19);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      382LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\targetedcontenttrigger.cpp",
      (const char *)(unsigned int)v8,
      v15);
  }
  v9 = v18;
  v18 = 0LL;
  v15 = v9;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  v10 = *a1;
  v11 = **a1;
  v12 = v15;
  v15 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v11 + 104))(v10, v12);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      344LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
      (const char *)(unsigned int)v13,
      v15);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  return 1;
}
