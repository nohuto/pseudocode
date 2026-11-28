/*
 * XREFs of AddExtensionProgId @ 0x1800451D0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180045918 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x180046660 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DDA4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C75C (_lambda_2d2d99d07462886260c774614ead2742_--_lambda_2d2d99d07462886260c774614ead2742_.c)
 *     wil::ScopeExit__lambda_2d2d99d07462886260c774614ead2742___ @ 0x18014CB70 (wil--ScopeExit__lambda_2d2d99d07462886260c774614ead2742___.c)
 *     wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___ @ 0x18014CB90 (wil--details--ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___--_ScopeExitFn__lambda_2d2d.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall AddExtensionProgId(WCHAR *a1, _WORD *a2, _WORD *a3, _WORD *a4)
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
  __int64 v19; // rax
  LSTATUS Value; // eax
  char v21; // di
  LSTATUS v22; // eax
  __int64 v23; // rdx
  HKEY v24; // rcx
  bool v25; // cc
  LSTATUS v26; // eax
  unsigned int v27; // r9d
  int v28; // eax
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  int lpDataa; // [rsp+20h] [rbp-E0h]
  int lpDatab; // [rsp+20h] [rbp-E0h]
  int lpDatac; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpcbData; // [rsp+28h] [rbp-D8h]
  unsigned int *v36; // [rsp+30h] [rbp-D0h]
  char v37[8]; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v39; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v40; // [rsp+68h] [rbp-98h] BYREF
  HKEY v41; // [rsp+70h] [rbp-90h] BYREF
  HKEY v42; // [rsp+78h] [rbp-88h] BYREF
  HKEY v43; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpValueName; // [rsp+88h] [rbp-78h] BYREF
  _RTL_SRWLOCK *v45; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v46; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v47[32]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v48; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v49; // [rsp+C8h] [rbp-38h]
  _BYTE v50[240]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  lpValueName = a1;
  if ( a1 )
  {
    memset_0(v50, 0, sizeof(v50));
    LODWORD(hKey) = 240;
    if ( !(unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                          a1,
                          v8,
                          (unsigned int *)&hKey,
                          (__int64)v50) )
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
      v46 = 0LL;
      v48 = L"Extensions";
      v49 = 0LL;
      PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                              (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                              (const unsigned __int16 **)&v48,
                              3uLL,
                              &v46);
      v10 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)PersistedRegKeyPath,
          lpData);
LABEL_47:
        Common::GlobalHeap::Free(v46);
        return (unsigned int)v10;
      }
      v42 = 0LL;
      v13 = Common::RegistryKey::Create(
              (Common::RegistryKey *)&v42,
              HKEY_LOCAL_MACHINE,
              v46,
              0x20106u,
              lpData,
              lpcbData,
              v36);
      v10 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v13,
          lpDataa);
        v24 = v42;
        v25 = (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_45:
        if ( v25 )
          RegCloseKey(v24);
        goto LABEL_47;
      }
      v43 = 0LL;
      Key = RegCreateKeyExInternalW(v42, a2, 0LL, 0LL);
      v10 = Key;
      if ( Key > 0 )
        v10 = (unsigned __int16)Key | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10,
          0);
LABEL_98:
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v43);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v42);
        Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v46);
        return (unsigned int)v10;
      }
      RtlAcquireSRWLockExclusive(&SRWLock);
      v45 = &SRWLock;
      v39 = 0LL;
      v15 = RegCreateKeyExInternalW(v43, a3, 0LL, 0LL);
      v10 = v15;
      if ( v15 > 0 )
        v10 = (unsigned __int16)v15 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10,
          0);
        if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v39);
        goto LABEL_42;
      }
      hKey = 0LL;
      v16 = RegCreateKeyExInternalW(v39, a4, 0LL, 0LL);
      v10 = v16;
      if ( v16 > 0 )
        v10 = (unsigned __int16)v16 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8A,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10,
          0);
LABEL_97:
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v39);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v45);
        goto LABEL_98;
      }
      v41 = 0LL;
      v17 = RegCreateKeyExInternalW(v42, L"ProgIDs", 0LL, 0LL);
      v10 = v17;
      if ( v17 > 0 )
        v10 = (unsigned __int16)v17 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10,
          0);
LABEL_96:
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v41);
        goto LABEL_97;
      }
      v40 = 0LL;
      v18 = RegCreateKeyExInternalW(v41, a4, 0LL, 0LL);
      v10 = v18;
      if ( v18 > 0 )
        v10 = (unsigned __int16)v18 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x92,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v10,
          0);
LABEL_95:
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v40);
        goto LABEL_96;
      }
      v37[0] = 0;
      v19 = lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(
              &v48,
              v37,
              &hKey,
              &lpValueName);
      wil::ScopeExit__lambda_2d2d99d07462886260c774614ead2742___(v47, v19);
      Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
      v10 = Value;
      if ( !Value || Value == 234 )
      {
        v21 = 1;
      }
      else
      {
        if ( (unsigned int)(Value - 2) > 1 )
        {
          if ( Value > 0 )
            v10 = (unsigned __int16)Value | 0x80070000;
          if ( v10 < 0 )
          {
            v23 = 158LL;
            goto LABEL_34;
          }
        }
        v21 = 0;
        v22 = RegSetValueExW(hKey, lpValueName, 0, 1u, 0LL, 0);
        v10 = v22;
        if ( v22 > 0 )
          v10 = (unsigned __int16)v22 | 0x80070000;
        if ( v10 < 0 )
        {
          v23 = 161LL;
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v10,
            lpDatab);
          wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___(v47);
          if ( (unsigned __int64)v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v40);
          if ( (unsigned __int64)v41 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v41);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v39);
LABEL_42:
          RtlReleaseSRWLockExclusive(&SRWLock);
          if ( (unsigned __int64)v43 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v43);
          v24 = v42;
          v25 = (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
          goto LABEL_45;
        }
        v37[0] = 1;
      }
      v26 = RegQueryValueExW(v40, lpValueName, 0LL, 0LL, 0LL, 0LL);
      v10 = v26;
      if ( v26 && v26 != 234 )
      {
        if ( (unsigned int)(v26 - 2) <= 1 )
          goto LABEL_52;
        if ( v26 > 0 )
          v10 = (unsigned __int16)v26 | 0x80070000;
        if ( v10 < 0 )
        {
          v29 = (unsigned int)v10;
          v30 = 167LL;
          goto LABEL_94;
        }
        if ( !v21 )
        {
LABEL_52:
          v28 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&v40, lpValueName, 0LL, v27);
          v10 = v28;
          if ( v28 < 0 )
          {
            v29 = (unsigned int)v28;
            v30 = 170LL;
LABEL_94:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v30,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)v29,
              lpDatac);
            wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___(v47);
            goto LABEL_95;
          }
        }
      }
      v47[24] = 0;
      wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___(v47);
      if ( (unsigned __int64)v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v40);
      if ( (unsigned __int64)v41 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v41);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v39);
      RtlReleaseSRWLockExclusive(&SRWLock);
      if ( (unsigned __int64)v43 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v43);
      if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v42);
      v10 = 0;
      goto LABEL_47;
    }
  }
  v9 = 112LL;
LABEL_6:
  v10 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)0x80070057LL,
    lpData);
  return (unsigned int)v10;
}
