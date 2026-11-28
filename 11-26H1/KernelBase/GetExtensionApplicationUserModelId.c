/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x18009C220
 * Callers:
 *     GetProtocolAumid @ 0x180158420 (GetProtocolAumid.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     GetExtensionRegPath @ 0x180067BEC (GetExtensionRegPath.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180067EA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18006C230 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     GetNormalizedExtensionCategory @ 0x18009B268 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x18009B2B4 (VerifyExtension.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetExtensionApplicationUserModelId(
        __int16 *a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  unsigned __int64 v6; // r15
  unsigned __int16 *NormalizedExtensionCategory; // r13
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  int ExtensionRegPath; // eax
  LSTATUS v13; // eax
  struct _FILETIME *v14; // r9
  DWORD v15; // esi
  int v16; // eax
  int v17; // eax
  struct _FILETIME *v18; // r9
  struct _FILETIME *v19; // r9
  DWORD i; // edi
  int v21; // eax
  int StringValue; // eax
  struct _FILETIME *v23; // r9
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v30; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v33[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v35[2]; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+78h] [rbp-88h]
  LPCWCH lpString1[2]; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+90h] [rbp-70h]
  PCWSTR SourceString[2]; // [rsp+98h] [rbp-68h] BYREF
  int v40; // [rsp+A8h] [rbp-58h]
  _BYTE v41[240]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v6 = a4;
  NormalizedExtensionCategory = (unsigned __int16 *)GetNormalizedExtensionCategory(a2);
  if ( !a1
    || (memset_0(v41, 0, sizeof(v41)),
        LODWORD(v30) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v9,
                        (unsigned int *)&v30,
                        (__int64)v41)) )
  {
    v10 = 253LL;
    goto LABEL_62;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory) )
  {
    v10 = 254LL;
LABEL_62:
    v11 = -2147024809;
    goto LABEL_63;
  }
  if ( !a3 )
  {
    v11 = -2147467261;
    v10 = 255LL;
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v11);
    return v11;
  }
  if ( !*a3 )
  {
    v10 = 256LL;
    goto LABEL_62;
  }
  if ( !(_DWORD)v6 )
  {
    v10 = 257LL;
    goto LABEL_62;
  }
  if ( !a5 )
  {
    v11 = -2147467261;
    v10 = 258LL;
    goto LABEL_63;
  }
  v40 = 0;
  *(_OWORD *)SourceString = 0LL;
  ExtensionRegPath = GetExtensionRegPath((unsigned __int16 *)a1, 0LL, 0LL, 0LL, (__int64)SourceString);
  v11 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
    goto LABEL_59;
  }
  hKey = 0LL;
  v13 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, SourceString[1], 0x20119u);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v13);
LABEL_58:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    goto LABEL_59;
  }
  v34 = 0;
  *(_OWORD *)v33 = 0LL;
  v11 = Common::RegistryKey::EnumKey(&hKey, 0, (struct Common::StringBuffer *)v33, v14);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10F,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v11);
    if ( v33[1] )
      Common::GlobalHeap::Free(v33[1]);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( SourceString[1] )
      Common::GlobalHeap::Free((void *)SourceString[1]);
    return v11;
  }
  v15 = 1;
LABEL_26:
  if ( (v11 & 0x80000000) != 0 )
  {
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v33);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)SourceString);
    return 2147943568LL;
  }
  v31 = 0LL;
  v16 = Common::RegistryKey::OpenSubKey(
          (Common::RegistryKey *)&hKey,
          v33[1],
          0x20119u,
          (struct Common::AutoHandleHKEY *)&v31);
  v11 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_57;
  }
  v30 = 0LL;
  v17 = Common::RegistryKey::OpenSubKey(
          (Common::RegistryKey *)&v31,
          NormalizedExtensionCategory,
          0x20119u,
          (struct Common::AutoHandleHKEY *)&v30);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v17);
LABEL_45:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v30);
LABEL_57:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v31);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v33);
    goto LABEL_58;
  }
  v36 = 0;
  *(_OWORD *)v35 = 0LL;
  v11 = Common::RegistryKey::EnumKey(&v30, 0, (struct Common::StringBuffer *)v35, v18);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
  {
    v24 = 285LL;
    goto LABEL_43;
  }
  for ( i = 1; ; ++i )
  {
    if ( (v11 & 0x80000000) != 0 )
    {
      v11 = Common::RegistryKey::EnumKey(&hKey, v15, (struct Common::StringBuffer *)v33, v19);
      if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147024637 )
      {
        ++v15;
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v35);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v30);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v31);
        goto LABEL_26;
      }
      v24 = 307LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)v11);
LABEL_44:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v35);
      goto LABEL_45;
    }
    v32 = 0LL;
    v21 = Common::RegistryKey::OpenSubKey(
            (Common::RegistryKey *)&v30,
            v35[1],
            0x20119u,
            (struct Common::AutoHandleHKEY *)&v32);
    v11 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_48;
    }
    v38 = 0;
    *(_OWORD *)lpString1 = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&v32,
                    L"ACID",
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)lpString1,
                    0LL);
    v11 = StringValue;
    if ( StringValue < 0 )
    {
      v25 = (unsigned int)StringValue;
      v26 = 293LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)v25);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1);
LABEL_48:
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v32);
      goto LABEL_44;
    }
    if ( CompareStringOrdinal(lpString1[1], -1, a3, -1, 1) == 2 )
      break;
    v11 = Common::RegistryKey::EnumKey(&v30, i, (struct Common::StringBuffer *)v35, v23);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
    {
      v25 = v11;
      v26 = 303LL;
      goto LABEL_47;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v32);
  }
  v27 = StringCchCopyW(a5, v6, v33[1]);
  v11 = v27;
  if ( v27 < 0 )
  {
    v25 = (unsigned int)v27;
    v26 = 298LL;
    goto LABEL_47;
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1);
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v32);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v35);
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v30);
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v31);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v33);
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
  v11 = 0;
LABEL_59:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)SourceString);
  return v11;
}
