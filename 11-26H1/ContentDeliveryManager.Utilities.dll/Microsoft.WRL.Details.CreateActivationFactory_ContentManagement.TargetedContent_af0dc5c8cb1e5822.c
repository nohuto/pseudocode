/*
 * XREFs of ??$CreateActivationFactory@VSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@V1234@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@VFtmBase@WRL@Microsoft@@UIInspectable@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory>(
        _BYTE *a1,
        __int64 a2,
        struct _GUID *a3)
{
  int v6; // ebx
  ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *v8; // rbx
  volatile int *v9; // rdx
  int CanCastTo; // esi
  ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory,ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory,>(&v11);
  if ( v6 >= 0 )
  {
    v8 = v11;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,IInspectable>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  (__int64)v11,
                  a3);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *)((char *)v8 + 68),
          v9);
      }
      *((_DWORD *)v8 + 22) = *(_DWORD *)a1;
      *((_QWORD *)v8 + 10) = a2;
      return 0LL;
    }
    else
    {
      if ( v8 )
      {
        (*(void (__fastcall **)(ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    if ( v11 )
    {
      (*(void (__fastcall **)(ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (unsigned int)v6;
  }
}
