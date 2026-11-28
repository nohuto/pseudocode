/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18034D644
 * Callers:
 *     ??$MakeAndInitialize@VNavPaneShowNetworkFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034D4DC (--$MakeAndInitialize@VNavPaneShowNetworkFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     ??$MakeAndInitialize@VNavPaneShowThisPCFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034D584 (--$MakeAndInitialize@VNavPaneShowThisPCFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18034D690 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOpt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>(
        _QWORD *a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,NavPanePinnedFolderOptionBase>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,NavPanePinnedFolderOptionBase>();
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>::`vftable'{for `IRegTreeItem'};
  a1[1] = &NavPaneShowThisPCFolderOption::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRegTreeItemWithDefault>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
