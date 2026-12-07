/*
 * XREFs of ??$MakeAndInitialize@VContentDeliveryManagerConfigurationStatics@ContentManagement@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVContentDeliveryManagerConfigurationStatics@ContentManagement@@@Z
 * Callers:
 *     ??$CreateActivationFactory@VContentDeliveryManagerConfigurationStatics@ContentManagement@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0ContentDeliveryManagerConfigurationStatics@ContentManagement@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::ContentDeliveryManagerConfigurationStatics,ContentManagement::ContentDeliveryManagerConfigurationStatics,>(
        ContentManagement::ContentDeliveryManagerConfigurationStatics **a1)
{
  unsigned int v2; // ebx
  ContentManagement::ContentDeliveryManagerConfigurationStatics *v3; // rax
  ContentManagement::ContentDeliveryManagerConfigurationStatics *v4; // rax
  ContentManagement::ContentDeliveryManagerConfigurationStatics *v5; // rdi
  ContentManagement::ContentDeliveryManagerConfigurationStatics *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = (ContentManagement::ContentDeliveryManagerConfigurationStatics *)operator new(
                                                                          0x60uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = ContentManagement::ContentDeliveryManagerConfigurationStatics::ContentDeliveryManagerConfigurationStatics(v3);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(ContentManagement::ContentDeliveryManagerConfigurationStatics *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(ContentManagement::ContentDeliveryManagerConfigurationStatics *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v7);
  return v2;
}
