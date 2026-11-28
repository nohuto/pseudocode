/*
 * XREFs of ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLocationStatics@FileExplorer@Shell@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180320D50
 * Callers:
 *     ??$MakeAndInitialize@VApplicationDefaultCategoriesImpl@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVApplicationDefaultCategoriesImpl@@@Z @ 0x180320C04 (--$MakeAndInitialize@VApplicationDefaultCategoriesImpl@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLocationStatics@FileExplorer@Shell@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x180320DA0 (-AddRef@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U_ea_180320DA0.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x180320DB0 (-AddRef@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationD.c)
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@UEAAKXZ @ 0x180320DC0 (-AddRef@ApplicationDefaultCategoriesImpl@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@VDefaultLocationUtilsImpl@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDefaultLocationUtilsImpl@@@Z @ 0x180334E74 (--$MakeAndInitialize@VDefaultLocationUtilsImpl@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDefaultL.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800241D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::FileExplorer::IDefaultLocationStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r10
  unsigned int v4; // ebx

  v2 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 68), a2);
  v4 = v2;
  if ( (*(_BYTE *)(v3 + 88) & 4) == 0 && v2 == 2 && Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
