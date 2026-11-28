/*
 * XREFs of ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x18059E18C
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x18016A6EC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18016A6C8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180197A28 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1802155A4 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18022E68C (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SAXAEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QEAI@Z @ 0x18059CC90 (--$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTel.c)
 *     _lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator() @ 0x18059D7D8 (_lambda_890f9a1dfd8cfcad5ebb5694362c69f5_--operator().c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  char v6; // di
  __int64 v7; // rbx
  __time64_t v8; // rax
  int v9; // ecx
  __int64 v10; // rbx
  __time64_t v11; // rax
  RTL_SRWLOCK *v13; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+60h] [rbp+7h] BYREF
  const WCHAR *v16; // [rsp+68h] [rbp+Fh] BYREF
  const WCHAR *v17; // [rsp+70h] [rbp+17h] BYREF
  int v18; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int v19; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v20; // [rsp+84h] [rbp+2Bh] BYREF

  v18 = a2;
  v17 = a3;
  v16 = a4;
  wil::AcquireSRWLockShared(&v13, (RTL_SRWLOCK *)(a1 + 16));
  v19 = 0;
  SHRegGetDWORDWithDefault(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
    L"LastShownScenario",
    0x16u,
    &v19);
  v20 = v19;
  v15 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v18, v16);
  v6 = 1;
  if ( v15 )
  {
    v14[0] = &v15;
    v14[1] = &v16;
    v14[2] = &v20;
    v14[3] = &v18;
    if ( lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()((__int64)v14) )
    {
      if ( v18 != 21 )
      {
        if ( CompareStringOrdinal(*(LPCWCH *)(v15 + 48), -1, a3, -1, 1) == 2 )
        {
          if ( *(_DWORD *)(v15 + 40) >= *(_DWORD *)a1 )
          {
            v7 = *(_QWORD *)(v15 + 32);
            v8 = _time64(0LL);
            if ( (double)*(int *)(a1 + 4) > _o__difftime64(v8, v7) )
            {
              v6 = 0;
              v9 = *(_DWORD *)(v15 + 40);
            }
            else
            {
              v9 = 0;
            }
            *(_DWORD *)(v15 + 40) = v9;
            if ( !v6 )
              goto LABEL_13;
          }
        }
        else
        {
          v10 = *(_QWORD *)(v15 + 32);
          v11 = _time64(0LL);
          if ( (double)*(int *)(a1 + 4) >= _o__difftime64(v11, v10) )
          {
            v6 = 0;
LABEL_13:
            v19 = 0;
            BannerTelemetry::BannerSuppressed<unsigned short const * &,enum Microsoft::Windows::FileExplorer::Banners::ScenarioType &,unsigned int>(
              (__int64 *)&v17,
              &v18,
              (int *)&v19);
          }
        }
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  return v6;
}
