/*
 * XREFs of ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802C6B08
 * Callers:
 *     ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1802C6C00 (-IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18001C978 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x18003A6EC (--$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXA.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x18008C9DC (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800BF764 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802C508C (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

char __fastcall CProjectingAppList::IsPresenterView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  char v4; // di
  struct IUnknown *v5; // r8
  int v6; // ebx
  CImmersiveAppFinderByAppId *v7; // rax
  __int64 v8; // r8
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  RTL_SRWLOCK *v12; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 v14; // [rsp+90h] [rbp+30h] BYREF
  struct IUnknown *v15; // [rsp+98h] [rbp+38h] BYREF
  struct IUnknown *v16; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v17; // [rsp+A8h] [rbp+48h] BYREF

  v15 = a2;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v12, this + 4);
  v4 = 0;
  v14 = 0;
  if ( this[1].Ptr )
  {
    v17 = 0LL;
    v11 = 0LL;
    v16 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
           (__int64 *)this,
           &v16,
           v5,
           &v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    if ( v6 < 0 )
    {
      v16 = 0LL;
      v7 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(
             (CImmersiveAppFinderByAppId *)v13,
             (struct IImmersiveApplication *)a2);
      v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
             this,
             (__int64)v7,
             v8,
             &v17);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      if ( v9 >= 0 )
      {
        v4 = 1;
        v14 = 1;
      }
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
    L"CProjectingAppList::IsPresenterView(0x%p) fPresenterView=%d",
    &v15,
    &v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  return v4;
}
