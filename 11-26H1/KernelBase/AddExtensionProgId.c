/*
 * XREFs of AddExtensionProgId @ 0x18009B5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18006F4F8 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18009BC98 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     wil::ScopeExit__lambda_2d2d99d07462886260c774614ead2742___ @ 0x1801553E4 (wil--ScopeExit__lambda_2d2d99d07462886260c774614ead2742___.c)
 *     wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___ @ 0x180155404 (wil--details--ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___--_ScopeExitFn__lambda_2d2d.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall AddExtensionProgId(WCHAR *a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  signed int v10; // ebx
  int PersistedRegKeyPath; // eax
  int v13; // eax
  int Key; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v19; // rax
  LSTATUS Value; // eax
  LSTATUS v21; // eax
  __int64 v22; // rdx
  HKEY v23; // rcx
  bool v24; // cc
  char v25; // di
  LSTATUS v26; // eax
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpcbData; // [rsp+28h] [rbp-D8h]
  unsigned int *v32; // [rsp+30h] [rbp-D0h]
  void *v33; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v35; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v36; // [rsp+68h] [rbp-98h] BYREF
  HKEY v37; // [rsp+70h] [rbp-90h] BYREF
  HKEY v38; // [rsp+78h] [rbp-88h] BYREF
  HKEY v39; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpValueName; // [rsp+88h] [rbp-78h] BYREF
  _RTL_SRWLOCK *v41; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v42; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v43[32]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v44; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v45; // [rsp+C8h] [rbp-38h]
  _BYTE v46[240]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  lpValueName = a1;
  if ( a1 )
  {
    memset_0(v46, 0, sizeof(v46));
    LODWORD(hKey) = 240;
    if ( !(unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                          (__int16 *)a1,
                          v8,
                          (unsigned int *)&hKey,
                          (__int64)v46) )
    {
      if ( !a2 || !*a2 )
      {
        v9 = 113LL;
        goto LABEL_6;
      }
      if ( !a3 || !*a3 )
      {
        v9 = 114LL;
        goto LABEL_6;
      }
      if ( !a4 || !*a4 )
      {
        v9 = 115LL;
        goto LABEL_6;
      }
      v42 = 0LL;
      v44 = L"Extensions";
      v45 = 0LL;
      PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                              (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                              (const unsigned __int16 **)&v44,
                              3uLL,
                              &v42);
      v10 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_45:
        Common::GlobalHeap::Free(v42);
        return (unsigned int)v10;
      }
      v38 = 0LL;
      v13 = Common::RegistryKey::Create(
              (Common::RegistryKey *)&v38,
              HKEY_LOCAL_MACHINE,
              v42,
              0x20106u,
              lpData,
              lpcbData,
              v32);
      v10 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v13);
        v23 = v38;
        v24 = (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_43:
        if ( v24 )
          RegCloseKey(v23);
        goto LABEL_45;
      }
      v39 = 0LL;
      Key = RegCreateKeyExInternalW(v38, a2, 0, 0LL, 0, 131334, 0LL, (__int64)&v39, 0LL, 0LL);
      v10 = Key;
      if ( Key > 0 )
        v10 = (unsigned __int16)Key | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10);
LABEL_96:
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v39);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v38);
        Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v42);
        return (unsigned int)v10;
      }
      RtlAcquireSRWLockExclusive(&stru_1803B0570);
      v41 = &stru_1803B0570;
      v35 = 0LL;
      v15 = RegCreateKeyExInternalW(v39, a3, 0, 0LL, 0, 131334, 0LL, (__int64)&v35, 0LL, 0LL);
      v10 = v15;
      if ( v15 > 0 )
        v10 = (unsigned __int16)v15 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10);
LABEL_38:
        if ( (unsigned __int64)v35 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v35);
        RtlReleaseSRWLockExclusive(&stru_1803B0570);
        if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v39);
        v23 = v38;
        v24 = (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
        goto LABEL_43;
      }
      hKey = 0LL;
      v16 = RegCreateKeyExInternalW(v35, a4, 0, 0LL, 0, 131359, 0LL, (__int64)&hKey, 0LL, 0LL);
      v10 = v16;
      if ( v16 > 0 )
        v10 = (unsigned __int16)v16 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8A,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10);
LABEL_95:
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v35);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v41);
        goto LABEL_96;
      }
      v37 = 0LL;
      v17 = RegCreateKeyExInternalW(v38, L"ProgIDs", 0, 0LL, 0, 131334, 0LL, (__int64)&v37, 0LL, 0LL);
      v10 = v17;
      if ( v17 > 0 )
        v10 = (unsigned __int16)v17 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10);
LABEL_94:
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v37);
        goto LABEL_95;
      }
      v36 = 0LL;
      v18 = RegCreateKeyExInternalW(v37, a4, 0, 0LL, 0, 131359, 0LL, (__int64)&v36, 0LL, 0LL);
      v10 = v18;
      if ( v18 > 0 )
        v10 = (unsigned __int16)v18 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x92,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10);
LABEL_93:
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v36);
        goto LABEL_94;
      }
      LOBYTE(v33) = 0;
      v19 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
              (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)&v44,
              &v33,
              (enum wil::VolumePrefix *)&hKey,
              (enum wil::PathOptions *)&lpValueName);
      wil::ScopeExit__lambda_2d2d99d07462886260c774614ead2742___(v43, v19);
      Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
      v10 = Value;
      if ( !Value || Value == 234 )
      {
        v25 = 1;
      }
      else
      {
        if ( (unsigned int)(Value - 2) > 1 )
        {
          if ( Value > 0 )
            v10 = (unsigned __int16)Value | 0x80070000;
          if ( v10 < 0 )
          {
            v22 = 158LL;
            goto LABEL_32;
          }
        }
        v21 = RegSetValueExW(hKey, lpValueName, 0, 1u, 0LL, 0);
        v10 = v21;
        if ( v21 > 0 )
          v10 = (unsigned __int16)v21 | 0x80070000;
        if ( v10 < 0 )
        {
          v22 = 161LL;
LABEL_32:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v10);
          wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___(v43);
          if ( (unsigned __int64)v36 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v36);
          if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v37);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          goto LABEL_38;
        }
        LOBYTE(v33) = 1;
        v25 = 0;
      }
      v26 = RegQueryValueExW(v36, lpValueName, 0LL, 0LL, 0LL, 0LL);
      v10 = v26;
      if ( v26 && v26 != 234 )
      {
        if ( (unsigned int)(v26 - 2) <= 1 )
          goto LABEL_50;
        if ( v26 > 0 )
          v10 = (unsigned __int16)v26 | 0x80070000;
        if ( v10 < 0 )
        {
          v28 = (unsigned int)v10;
          v29 = 167LL;
          goto LABEL_92;
        }
        if ( !v25 )
        {
LABEL_50:
          v27 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&v36, lpValueName, 0LL);
          v10 = v27;
          if ( v27 < 0 )
          {
            v28 = (unsigned int)v27;
            v29 = 170LL;
LABEL_92:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v29,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)v28);
            wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___(v43);
            goto LABEL_93;
          }
        }
      }
      v43[24] = 0;
      wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___(v43);
      if ( (unsigned __int64)v36 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v36);
      if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v37);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      if ( (unsigned __int64)v35 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v35);
      RtlReleaseSRWLockExclusive(&stru_1803B0570);
      if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v39);
      if ( (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v38);
      v10 = 0;
      goto LABEL_45;
    }
  }
  v9 = 112LL;
LABEL_6:
  v10 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)0x80070057LL);
  return (unsigned int)v10;
}
