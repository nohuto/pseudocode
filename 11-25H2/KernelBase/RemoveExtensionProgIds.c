/*
 * XREFs of RemoveExtensionProgIds @ 0x18014D610
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DDA4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800AE860 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5D0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180117208 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x1801180DC (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1801229BC (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     _lambda_590c8220c665c333fe882ceedfc6ee6b_::operator() @ 0x18014CDC8 (_lambda_590c8220c665c333fe882ceedfc6ee6b_--operator().c)
 *     _lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator() @ 0x18014CF5C (_lambda_96bd7e45ae3d7f6e524465b5479287b2_--operator().c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall RemoveExtensionProgIds(_WORD *a1)
{
  __int64 v2; // rdx
  int PersistedRegKeyPath; // eax
  unsigned int v4; // ebx
  LSTATUS v5; // eax
  int v6; // esi
  struct _FILETIME *v7; // r9
  int v8; // eax
  const char *v9; // r9
  int v10; // eax
  const char *v11; // rbx
  unsigned int v12; // eax
  int v13; // eax
  struct _FILETIME *v14; // r9
  int v15; // ebx
  DWORD j; // edx
  int v17; // eax
  int v18; // eax
  HANDLE v19; // rdi
  unsigned int v20; // eax
  int v21; // eax
  struct _FILETIME *v22; // r9
  int v23; // ebx
  DWORD k; // edx
  int v25; // eax
  int v26; // eax
  DWORD v27; // edx
  struct _FILETIME *v28; // r9
  unsigned __int64 v29; // rax
  unsigned __int64 i; // rdi
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rsi
  const char *v34; // rbx
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned int v37; // eax
  __int64 v39; // [rsp+38h] [rbp-D0h]
  __int64 v40; // [rsp+40h] [rbp-C8h]
  int v41; // [rsp+48h] [rbp-C0h] BYREF
  int v42; // [rsp+4Ch] [rbp-BCh] BYREF
  HKEY v43; // [rsp+50h] [rbp-B8h] BYREF
  PCWSTR SourceString; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v45; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE v46[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+78h] [rbp-90h]
  _WORD *v48; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v49[2]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v50; // [rsp+98h] [rbp-70h]
  char v51; // [rsp+A0h] [rbp-68h]
  _RTL_SRWLOCK *v52; // [rsp+A8h] [rbp-60h] BYREF
  HKEY *v53; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE *v54; // [rsp+B8h] [rbp-50h]
  PCWSTR *v55; // [rsp+C0h] [rbp-48h]
  PCWSTR *p_SourceString; // [rsp+C8h] [rbp-40h]
  int *v57; // [rsp+D0h] [rbp-38h]
  int *v58; // [rsp+D8h] [rbp-30h]
  _QWORD *v59; // [rsp+E0h] [rbp-28h]
  _QWORD *v60; // [rsp+E8h] [rbp-20h]
  _BYTE v61[24]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v62[240]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v48 = a1;
  if ( !a1
    || (memset_0(v62, 0, sizeof(v62)),
        LODWORD(v43) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v2,
                        (unsigned int *)&v43,
                        (__int64)v62)) )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  SourceString = 0LL;
  *(_QWORD *)v61 = L"Extensions";
  *(_OWORD *)&v61[8] = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v61,
                          3uLL,
                          (unsigned __int16 **)&SourceString);
  v4 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v45 = 0LL;
    v5 = Common::RegistryKey::Open(&v45, HKEY_LOCAL_MACHINE, SourceString, 0x20119u);
    v4 = v5;
    if ( (unsigned int)(v5 + 2147024894) <= 1 )
    {
      Common::RegistryKey::~RegistryKey(&v45);
      Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&SourceString);
      return 0LL;
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v5);
LABEL_8:
      Common::RegistryKey::~RegistryKey(&v45);
      goto LABEL_9;
    }
    wil::AcquireSRWLockExclusive(&v52, &SRWLock);
    v41 = 0;
    v49[0] = 0LL;
    v49[1] = 0LL;
    v50 = 0LL;
    *(_OWORD *)v46 = 0LL;
    v51 = 1;
    v6 = 1;
    LODWORD(v47) = 0;
    v8 = Common::RegistryKey::EnumKey(&v45, 0, (struct Common::StringBuffer *)v46, v7);
    v42 = v8;
    v9 = (const char *)(unsigned int)v8;
    if ( v8 < 0 )
    {
LABEL_38:
      if ( v8 == -2147024637 )
      {
        v4 = v41;
      }
      else
      {
        LODWORD(v39) = v6 - 1;
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x179,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          v9,
          (unsigned __int64)"Failed to enumerate key %ls at index %u",
          (const char *)SourceString,
          v39);
        v4 = v41;
        if ( v41 >= 0 )
        {
          v4 = v42;
          v41 = v42;
        }
      }
      v29 = v50;
      for ( i = 0LL; i < v50; ++i )
      {
        v31 = 8 * i;
        v32 = 0LL;
        if ( i < v29 )
          v32 = *(_QWORD *)(v31 + v49[0]);
        v33 = *(_QWORD *)(v32 + 8);
        v34 = (const char *)SourceString;
        if ( i < v29 )
          v35 = *(_QWORD *)(v31 + v49[0]);
        else
          v35 = 0LL;
        v36 = Common::RegistryKey::DeleteSubKeyTree(&v45, *(const unsigned __int16 **)(v35 + 8));
        v37 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x182,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v36,
                (__int64)"Failed to delete registry tree %ls\\%ls",
                v34,
                v33);
        v4 = v41;
        if ( v41 >= 0 )
        {
          v4 = v37;
          v41 = v37;
        }
        v29 = v50;
      }
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v46);
      Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)v49);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v52);
      goto LABEL_8;
    }
    while ( 1 )
    {
      v10 = CompareStringOrdinal((LPCWCH)v46[1], -1, L"ProgIDs", -1, 1);
      v11 = (const char *)SourceString;
      v43 = 0LL;
      if ( v10 == 2 )
      {
        v12 = Common::RegistryKey::OpenSubKey(&v45, L"ProgIDs", 0x20119u, &v43);
        v13 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0xDA,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v12,
                (__int64)"Failed to open registry key %ls\\%ls",
                v11,
                L"ProgIDs");
        if ( v13 < 0 )
        {
          if ( v41 >= 0 )
            v41 = v13;
          goto LABEL_37;
        }
        memset(v61, 0, 20);
        v15 = 1;
        for ( j = 0; ; j = v15++ )
        {
          v17 = Common::RegistryKey::EnumKey(&v43, j, (struct Common::StringBuffer *)v61, v14);
          v42 = v17;
          if ( v17 < 0 )
            break;
          v53 = &v43;
          v54 = v61;
          v55 = (PCWSTR *)&v48;
          p_SourceString = &SourceString;
          v57 = (int *)v49;
          v18 = lambda_590c8220c665c333fe882ceedfc6ee6b_::operator()((__int64)&v53);
          if ( v41 >= 0 )
            v41 = v18;
        }
        if ( v17 != -2147024637 )
        {
          LODWORD(v40) = v15 - 1;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0xFE,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v17,
            (unsigned __int64)"Failed to enumerate key %ls\\%ls at index %u",
            (const char *)SourceString,
            L"ProgIDs",
            v40);
          if ( v41 >= 0 )
            v41 = v42;
        }
      }
      else
      {
        v19 = v46[1];
        v20 = Common::RegistryKey::OpenSubKey(&v45, (const unsigned __int16 *)v46[1], 0x20119u, &v43);
        v21 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x10F,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v20,
                (__int64)"Failed to open registry key %ls\\%ls",
                v11,
                v19);
        if ( v21 < 0 )
        {
          if ( v41 >= 0 )
            v41 = v21;
          goto LABEL_37;
        }
        memset(v61, 0, 20);
        v23 = 1;
        for ( k = 0; ; k = v23++ )
        {
          v25 = Common::RegistryKey::EnumKey(&v43, k, (struct Common::StringBuffer *)v61, v22);
          v42 = v25;
          if ( v25 < 0 )
            break;
          v53 = &v43;
          v54 = v61;
          v55 = &SourceString;
          p_SourceString = (PCWSTR *)v46;
          v57 = &v42;
          v58 = &v41;
          v59 = &v48;
          v60 = v49;
          v26 = lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator()((__int64)&v53);
          if ( v41 >= 0 )
            v41 = v26;
        }
        if ( v25 != -2147024637 )
        {
          LODWORD(v40) = v23 - 1;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0x16A,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v25,
            (unsigned __int64)"Failed to enumerate key %ls\\%ls at index %u",
            (const char *)SourceString,
            v46[1],
            v40);
          if ( v41 >= 0 )
            v41 = v42;
        }
      }
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v61);
LABEL_37:
      Common::RegistryKey::~RegistryKey(&v43);
      v27 = v6++;
      v8 = Common::RegistryKey::EnumKey(&v45, v27, (struct Common::StringBuffer *)v46, v28);
      v42 = v8;
      v9 = (const char *)(unsigned int)v8;
      if ( v8 < 0 )
        goto LABEL_38;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBE,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_9:
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&SourceString);
  return v4;
}
