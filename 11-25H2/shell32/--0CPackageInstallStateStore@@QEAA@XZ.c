/*
 * XREFs of ??0CPackageInstallStateStore@@QEAA@XZ @ 0x18034BE68
 * Callers:
 *     ??$MakeAndInitialize@VCPackageInstallStateStore@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034BCD4 (--$MakeAndInitialize@VCPackageInstallStateStore@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180020D78 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@U.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CPackageInstallStateStore *__fastcall CPackageInstallStateStore::CPackageInstallStateStore(
        CPackageInstallStateStore *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>::`vftable'{for `IPackageInstallStateStore'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowsStoreInstallProgress>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CPackageInstallStateStore::`vftable'{for `IPackageInstallStateStore'};
  *((_QWORD *)this + 1) = &CPackageInstallStateStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowsStoreInstallProgress>'};
  return this;
}
