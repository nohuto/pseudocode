/*
 * XREFs of ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x18029F4FC
 * Callers:
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x1802A21DC (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CreateExternalObjectVector@UIAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@1234@@Z @ 0x18029E828 (--$CreateExternalObjectVector@UIAppInfo@DataModel@SystemSettings@@V-$Vector@PEAUIAppInfo@DataMod.c)
 *     ??$Make@VCPackageInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPackageInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18029ED04 (--$Make@VCPackageInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::Create(
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a1,
        struct SystemSettings::DataModel::IPackageInfo **a2)
{
  __int64 *v4; // rbx
  int v5; // edi
  _QWORD *v6; // r14
  __int64 v7; // rcx
  unsigned int v8; // r8d
  struct SystemSettings::DataModel::IPackageInfo *v9; // rax
  __int64 *v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CPackageInfo,>(&v11);
  v4 = v11;
  if ( v11 )
  {
    v6 = v11 + 4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11 + 4);
    v5 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<SystemSettings::DataModel::IAppInfo,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>>(
           v7,
           v4 + 4,
           v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)*v6 + 104LL))(
             *v6,
             a1);
      if ( v5 >= 0 )
      {
        v9 = (struct SystemSettings::DataModel::IPackageInfo *)v4;
        v4 = 0LL;
        *a2 = v9;
      }
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
  return (unsigned int)v5;
}
