/*
 * XREFs of ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18015BA38
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18012FDB0 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x18000B4D0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180069344 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x18015B6D4 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall AppXMiniRepository::TryOpenPackageKey(HKEY *this, const unsigned __int16 **a2, HKEY *a3, int *a4)
{
  unsigned __int64 v4; // rax
  int v9; // ebx
  const WCHAR *v10; // rcx
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // edi
  int PersistedRegKeyPath; // eax
  int appended; // eax
  __int64 v17; // rdx
  HKEY v18; // rcx
  HKEY v19; // rbx
  HKEY v20; // rcx
  UINT32 packageFamilyNameLength[2]; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE v23; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+40h] [rbp-C0h]
  __int128 v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  void **v28; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR *v29; // [rsp+68h] [rbp-98h]
  __int128 *v30; // [rsp+70h] [rbp-90h]
  void **v31; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 **v32; // [rsp+80h] [rbp-80h]
  unsigned __int16 **v33; // [rsp+88h] [rbp-78h]
  WCHAR packageFamilyName[72]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v4 = (unsigned __int64)*this - 1;
  v23 = 0LL;
  if ( v4 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v9 = Common::RegistryKey::OpenSubKey(this, a2[1], 0x20019u, (HKEY *)&v23);
    goto LABEL_14;
  }
  memset_0(packageFamilyName, 0, 0x82uLL);
  v10 = a2[1];
  packageFamilyNameLength[0] = 65;
  v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
          v10,
          packageFamilyNameLength,
          packageFamilyName);
  if ( v11 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x47A,
           (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
           (const char *)v11);
  }
  else
  {
    if ( IsCBSManifestRegisteredPackage(packageFamilyName) )
    {
LABEL_15:
      *(_QWORD *)packageFamilyNameLength = 0LL;
      v24[0] = L"Packages";
      v24[1] = (unsigned __int16 *)a2[1];
      PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                              (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxMiniRepository,
                              (const unsigned __int16 **)v24,
                              2uLL,
                              (unsigned __int16 **)packageFamilyNameLength);
      v9 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x496,
          (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_17:
        Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)packageFamilyNameLength);
        goto LABEL_40;
      }
      v9 = Common::RegistryKey::Open((HKEY *)&v23, HKEY_LOCAL_MACHINE, *(PCWSTR *)packageFamilyNameLength, 0x20019u);
      if ( v9 < 0 )
      {
        v25 = 0;
        v32 = v24;
        v31 = &Common::StringBufferBuilder::`vftable';
        v33 = v24;
        *(_OWORD *)v24 = 0LL;
        appended = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)&v31,
                     L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
        v9 = appended;
        if ( appended < 0 )
        {
          v17 = 1184LL;
LABEL_21:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v17,
            (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)(unsigned int)appended);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v24);
          goto LABEL_17;
        }
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v31, 92);
        v9 = appended;
        if ( appended < 0 )
        {
          v17 = 1185LL;
          goto LABEL_21;
        }
        appended = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)&v31,
                     (const struct Common::COMMON_STRING *)a2);
        v9 = appended;
        if ( appended < 0 )
        {
          v17 = 1186LL;
          goto LABEL_21;
        }
        v9 = Common::RegistryKey::Open((HKEY *)&v23, HKEY_LOCAL_MACHINE, v32[1], 0x20019u);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v24);
      }
      v14 = 1;
      Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)packageFamilyNameLength);
      if ( v9 == -2147024894 )
      {
        v18 = *a3;
        if ( *a3 )
        {
          if ( v18 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
            RegCloseKey(v18);
          *a3 = 0LL;
        }
        v14 = 0;
        goto LABEL_39;
      }
LABEL_33:
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4AF,
          (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_40;
      }
      v19 = (HKEY)v23;
      v20 = *a3;
      v23 = 0LL;
      if ( v20 != v19 )
      {
        if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v20);
        *a3 = v19;
      }
LABEL_39:
      *a4 = v14;
      v9 = 0;
      goto LABEL_40;
    }
    v28 = &Common::StringBufferBuilder::`vftable';
    v27 = 0;
    v29 = (PCWSTR *)&v26;
    v30 = &v26;
    v26 = 0LL;
    v12 = Common::StringBuilder::AppendString(
            (Common::StringBuilder *)&v28,
            (const struct Common::COMMON_STRING *)(this + 2));
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v28, 92);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v12 = Common::StringBuilder::AppendString(
                (Common::StringBuilder *)&v28,
                (const struct Common::COMMON_STRING *)a2);
        v9 = v12;
        if ( v12 >= 0 )
        {
          v9 = Common::RegistryKey::Open((HKEY *)&v23, HKEY_USERS, v29[1], 0x20019u);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v26);
LABEL_14:
          v14 = 0;
          if ( v9 != -2147024894 )
            goto LABEL_33;
          goto LABEL_15;
        }
        v13 = 1164LL;
      }
      else
      {
        v13 = 1163LL;
      }
    }
    else
    {
      v13 = 1162LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v12);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v26);
  }
LABEL_40:
  Common::RegistryKey::~RegistryKey((HKEY *)&v23);
  return (unsigned int)v9;
}
