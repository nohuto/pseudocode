/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x18009B574
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x180166830 (-PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x1800ABB6C (-_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z.c)
 *     ?_s_GetApplicationTargetType@CApplicationTargetingTracker@@CA?AW4APPLICATION_TARGET_TYPE@@KPEAUIImmersiveApplication@@@Z @ 0x1800ABBD4 (-_s_GetApplicationTargetType@CApplicationTargetingTracker@@CA-AW4APPLICATION_TARGET_TYPE@@KPEAUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CApplicationTargetingTracker::_HandleCrashRecovery(RTL_SRWLOCK *this)
{
  int ApplicationTargetType; // r15d
  void **v3; // rax
  char v4; // r14
  void *v5; // rbx
  int (__fastcall *v6)(void *, void **); // rdi
  bool v7; // bl
  void **v8; // rax
  PVOID v9; // rbx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  void *v13[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+38h] BYREF
  void *v15; // [rsp+78h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+48h] BYREF
  void *v17; // [rsp+88h] [rbp+50h] BYREF

  ApplicationTargetType = 0;
  v17 = 0LL;
  ppvOut = 0LL;
  v15 = 0LL;
  v14 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v3 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)this, v13);
  v4 = 1;
  v7 = 0;
  if ( IUnknown_QueryService(
         (IUnknown *)*v3,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut) >= 0 )
  {
    v5 = ppvOut;
    v6 = *(int (__fastcall **)(void *, void **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    if ( v6(v5, &v17) >= 0 )
      v7 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v13);
  if ( v7 )
  {
    ApplicationTargetType = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    v8 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)this, v13);
    if ( IUnknown_QueryService((IUnknown *)*v8, &IID_IActiveZBand, &GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84, &v15) < 0
      || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v14) < 0
      || !CApplicationTargetingTracker::_s_IsValidZBIDTarget(v14) )
    {
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v13);
    if ( v4 )
      ApplicationTargetType = CApplicationTargetingTracker::_s_GetApplicationTargetType(v14, 0LL);
  }
  AcquireSRWLockExclusive(this + 20);
  v9 = v17;
  LODWORD(this[21].Ptr) = ApplicationTargetType;
  if ( this[22].Ptr != v9 )
  {
    v13[0] = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v13);
    v13[0] = this[22].Ptr;
    this[22].Ptr = v9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
  }
  if ( this != (RTL_SRWLOCK *)-160LL )
    ReleaseSRWLockExclusive(this + 20);
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = (__int64)v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
