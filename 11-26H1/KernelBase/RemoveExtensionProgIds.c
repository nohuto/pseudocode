/*
 * XREFs of RemoveExtensionProgIds @ 0x18011F000
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18006C230 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A4FC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x18011C274 (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x180124760 (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     _lambda_6f6c35834b0d686f209091ef9eb68066_::operator() @ 0x180155490 (_lambda_6f6c35834b0d686f209091ef9eb68066_--operator().c)
 *     _lambda_ce837cabb06802df6c916ab396bdc52a_::operator() @ 0x180155628 (_lambda_ce837cabb06802df6c916ab396bdc52a_--operator().c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall RemoveExtensionProgIds(__int16 *a1)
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
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  LPCWCH v21; // rbx
  const char *v22; // rdi
  unsigned int v23; // eax
  int v24; // eax
  struct _FILETIME *v25; // r9
  int v26; // ebx
  DWORD k; // edx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  DWORD v32; // edx
  struct _FILETIME *v33; // r9
  unsigned __int64 v34; // rax
  unsigned __int64 i; // rdi
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rbx
  const char *v39; // rsi
  __int64 v40; // rdx
  unsigned int v41; // eax
  unsigned int v42; // eax
  __int64 v44; // [rsp+30h] [rbp-D0h]
  __int64 v45; // [rsp+38h] [rbp-C8h]
  int v46; // [rsp+40h] [rbp-C0h] BYREF
  int v47; // [rsp+44h] [rbp-BCh] BYREF
  HKEY v48; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR SourceString; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v50; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v51[24]; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString1[2]; // [rsp+78h] [rbp-88h] BYREF
  int v53; // [rsp+88h] [rbp-78h]
  __int16 *v54; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v55[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v56; // [rsp+A8h] [rbp-58h]
  char v57; // [rsp+B0h] [rbp-50h]
  _RTL_SRWLOCK *v58; // [rsp+B8h] [rbp-48h] BYREF
  HKEY *v59; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v60; // [rsp+C8h] [rbp-38h]
  PCWSTR *v61; // [rsp+D0h] [rbp-30h]
  PCWSTR *p_SourceString; // [rsp+D8h] [rbp-28h]
  int *v63; // [rsp+E0h] [rbp-20h]
  int *v64; // [rsp+E8h] [rbp-18h]
  __int16 **v65; // [rsp+F0h] [rbp-10h]
  _QWORD *v66; // [rsp+F8h] [rbp-8h]
  _BYTE v67[240]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v54 = a1;
  if ( !a1
    || (memset_0(v67, 0, sizeof(v67)),
        LODWORD(v48) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v2,
                        (unsigned int *)&v48,
                        (__int64)v67)) )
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
  *(_QWORD *)v51 = L"Extensions";
  *(_OWORD *)&v51[8] = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v51,
                          3uLL,
                          (unsigned __int16 **)&SourceString);
  v4 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v50 = 0LL;
    v5 = Common::RegistryKey::Open((HKEY *)&v50, HKEY_LOCAL_MACHINE, SourceString, 0x20119u);
    v4 = v5;
    if ( (unsigned int)(v5 + 2147024894) <= 1 )
    {
      Common::RegistryKey::~RegistryKey((HKEY *)&v50);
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
      Common::RegistryKey::~RegistryKey((HKEY *)&v50);
      goto LABEL_9;
    }
    wil::AcquireSRWLockExclusive(&v58, &stru_1803B0570);
    v46 = 0;
    v55[0] = 0LL;
    v55[1] = 0LL;
    v56 = 0LL;
    *(_OWORD *)lpString1 = 0LL;
    v57 = 1;
    v6 = 1;
    v53 = 0;
    v8 = Common::RegistryKey::EnumKey((HKEY *)&v50, 0, (struct Common::StringBuffer *)lpString1, v7);
    v47 = v8;
    v9 = (const char *)(unsigned int)v8;
    if ( v8 < 0 )
    {
LABEL_38:
      if ( v8 == -2147024637 )
      {
        v4 = v46;
      }
      else
      {
        LODWORD(v44) = v6 - 1;
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x179,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          v9,
          (unsigned __int64)"Failed to enumerate key %ls at index %u",
          (const char *)SourceString,
          v44);
        v4 = v46;
        if ( v46 >= 0 )
        {
          v4 = v47;
          v46 = v47;
        }
      }
      v34 = v56;
      for ( i = 0LL; i < v56; ++i )
      {
        v36 = 8 * i;
        v37 = 0LL;
        if ( i < v34 )
          v37 = *(_QWORD *)(v36 + v55[0]);
        v38 = *(_QWORD *)(v37 + 8);
        v39 = (const char *)SourceString;
        if ( i < v34 )
          v40 = *(_QWORD *)(v36 + v55[0]);
        else
          v40 = 0LL;
        v41 = Common::RegistryKey::DeleteSubKeyTree((Common::RegistryKey *)&v50, *(const unsigned __int16 **)(v40 + 8));
        v42 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x182,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v41,
                (unsigned __int64)"Failed to delete registry tree %ls\\%ls",
                v39,
                v38);
        v4 = v46;
        if ( v46 >= 0 )
        {
          v4 = v42;
          v46 = v42;
        }
        v34 = v56;
      }
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1);
      Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)v55);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v58);
      goto LABEL_8;
    }
    while ( 1 )
    {
      v10 = CompareStringOrdinal(lpString1[1], -1, L"ProgIDs", -1, 1);
      v48 = 0LL;
      if ( v10 == 2 )
      {
        v11 = (const char *)SourceString;
        v12 = Common::RegistryKey::OpenSubKey((HKEY *)&v50, L"ProgIDs", 0x20119u, &v48);
        v13 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0xDA,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v12,
                (unsigned __int64)"Failed to open registry key %ls\\%ls",
                v11,
                L"ProgIDs");
        if ( v13 < 0 )
        {
          if ( v46 >= 0 )
            v46 = v13;
          goto LABEL_37;
        }
        memset(v51, 0, 20);
        v15 = 1;
        for ( j = 0; ; j = v15++ )
        {
          v17 = Common::RegistryKey::EnumKey(&v48, j, (struct Common::StringBuffer *)v51, v14);
          v47 = v17;
          if ( v17 < 0 )
            break;
          v59 = &v48;
          v60 = v51;
          v61 = (PCWSTR *)&v54;
          p_SourceString = &SourceString;
          v63 = (int *)v55;
          v20 = lambda_6f6c35834b0d686f209091ef9eb68066_::operator()(&v59, v18, v19, (unsigned int)v17);
          if ( v46 >= 0 )
            v46 = v20;
        }
        if ( v17 != -2147024637 )
        {
          LODWORD(v45) = v15 - 1;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0xFE,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v17,
            (unsigned __int64)"Failed to enumerate key %ls\\%ls at index %u",
            (const char *)SourceString,
            L"ProgIDs",
            v45);
          if ( v46 >= 0 )
            v46 = v47;
        }
      }
      else
      {
        v21 = lpString1[1];
        v22 = (const char *)SourceString;
        v23 = Common::RegistryKey::OpenSubKey((HKEY *)&v50, lpString1[1], 0x20119u, &v48);
        v24 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x10F,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v23,
                (unsigned __int64)"Failed to open registry key %ls\\%ls",
                v22,
                v21);
        if ( v24 < 0 )
        {
          if ( v46 >= 0 )
            v46 = v24;
          goto LABEL_37;
        }
        memset(v51, 0, 20);
        v26 = 1;
        for ( k = 0; ; k = v26++ )
        {
          v28 = Common::RegistryKey::EnumKey(&v48, k, (struct Common::StringBuffer *)v51, v25);
          v47 = v28;
          if ( v28 < 0 )
            break;
          v59 = &v48;
          v60 = v51;
          v61 = &SourceString;
          p_SourceString = lpString1;
          v63 = &v47;
          v64 = &v46;
          v65 = &v54;
          v66 = v55;
          v31 = lambda_ce837cabb06802df6c916ab396bdc52a_::operator()(&v59, v29, v30, (unsigned int)v28);
          if ( v46 >= 0 )
            v46 = v31;
        }
        if ( v28 != -2147024637 )
        {
          LODWORD(v45) = v26 - 1;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0x16A,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v28,
            (unsigned __int64)"Failed to enumerate key %ls\\%ls at index %u",
            (const char *)SourceString,
            lpString1[1],
            v45);
          if ( v46 >= 0 )
            v46 = v47;
        }
      }
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v51);
LABEL_37:
      Common::RegistryKey::~RegistryKey(&v48);
      v32 = v6++;
      v8 = Common::RegistryKey::EnumKey((HKEY *)&v50, v32, (struct Common::StringBuffer *)lpString1, v33);
      v47 = v8;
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
