/*
 * XREFs of ??$MakeAndInitialize@VSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@V1234@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@@Z
 * Callers:
 *     ??$CreateActivationFactory@VSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0SubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory,ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory,>(
        ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory **a1)
{
  unsigned int v2; // ebx
  ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *v3; // rax
  ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *v4; // rax
  ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *v5; // rdi
  ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = (ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *)operator new(
                                                                                     0x60uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory::SubscriptionManagerFactory(v3);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v7);
  return v2;
}
