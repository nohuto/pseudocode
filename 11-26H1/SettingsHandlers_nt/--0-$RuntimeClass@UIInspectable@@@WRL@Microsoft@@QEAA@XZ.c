/*
 * XREFs of ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x180098D38
 * Callers:
 *     ??0?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180098CFC (--0-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettin.c)
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z @ 0x1800C2B24 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800C51EC (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x1802489C0 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18002C010 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(_QWORD *a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)a1);
  *a1 = &Microsoft::WRL::RuntimeClass<IInspectable>::`vftable'{for `IInspectable'};
  a1[1] = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
