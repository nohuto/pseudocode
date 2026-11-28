/*
 * XREFs of ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18032FB70
 * Callers:
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180327770 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180327820 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@12@@Z @ 0x18032837C (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@V123.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@12@@Z @ 0x180328404 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Micro.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180024378 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // edi
  _DWORD *v3; // r10
  int v4; // ebx
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  v4 = v3[8] & 4;
  if ( v2 )
  {
    if ( v4 || v2 != 1 )
      return v2;
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    goto LABEL_9;
  }
  if ( v3 )
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v3 + 56LL))(v3, 1LL);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  if ( v4 )
  {
LABEL_9:
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
