/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_c97e64c4f30df1a9790a17330dc1441c__Windows::Internal::CNoResult_::_COperationLambdaVar_0__lambda_c97e64c4f30df1a9790a17330dc1441c__Windows::Internal::CNoResult_
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_c97e64c4f30df1a9790a17330dc1441c__Windows::Internal::CNoResult_::_scalar_deleting_destructor_
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIProcessCreativeEvent@ContentManagement@@UIProcessLockScreenEvent@6@UIProcessStartMenuEvent@6@UIProcessContextualSuggestionsEvent@6@UILayoutResolver@6@UILockScreenRegistrySettingProvider@6@UITaskBarAppProperties@6@@Details@WRL@Microsoft@@UEAAKXZ
 */

void **__fastcall Windows::Internal::COperationLambdaVar_0__lambda_c97e64c4f30df1a9790a17330dc1441c__Windows::Internal::CNoResult_::_COperationLambdaVar_0__lambda_c97e64c4f30df1a9790a17330dc1441c__Windows::Internal::CNoResult_(
        __int64 a1)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx
  void **result; // rax

  `eh vector destructor iterator'(
    (char *)(a1 + 32),
    8LL,
    1,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,ContentManagement::IProcessCreativeEvent,ContentManagement::IProcessLockScreenEvent,ContentManagement::IProcessStartMenuEvent,ContentManagement::IProcessContextualSuggestionsEvent,ContentManagement::ILayoutResolver,ContentManagement::ILockScreenRegistrySettingProvider,ContentManagement::ITaskBarAppProperties>::Release(
      v3,
      v2);
  }
  result = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>>>::`vftable';
  return result;
}
