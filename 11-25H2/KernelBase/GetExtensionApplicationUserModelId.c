/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x180043A30
 * Callers:
 *     GetProtocolAumid @ 0x1801502C0 (GetProtocolAumid.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetNormalizedExtensionCategory @ 0x180044C78 (GetNormalizedExtensionCategory.c)
 *     GetExtensionRegPath @ 0x180044ED8 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180045148 (VerifyExtension.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E760 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800AE860 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5D0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetExtensionApplicationUserModelId(
        _WORD *a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v6; // r14
  const unsigned __int16 *NormalizedExtensionCategory; // r13
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  int ExtensionRegPath; // eax
  int v13; // eax
  struct _FILETIME *v14; // r9
  int v15; // r12d
  int v16; // eax
  int v17; // eax
  struct _FILETIME *v18; // r9
  int v19; // esi
  struct _FILETIME *v20; // r9
  int v21; // eax
  int StringValue; // eax
  struct _FILETIME *v23; // r9
  unsigned int v24; // edx
  unsigned int v25; // edx
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  PCWSTR *bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v37[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v39[2]; // [rsp+68h] [rbp-98h] BYREF
  int v40; // [rsp+78h] [rbp-88h]
  LPCWCH lpString1[2]; // [rsp+80h] [rbp-80h] BYREF
  int v42; // [rsp+90h] [rbp-70h]
  PCWSTR SourceString[2]; // [rsp+98h] [rbp-68h] BYREF
  int v44; // [rsp+A8h] [rbp-58h]
  _BYTE v45[240]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v6 = a4;
  NormalizedExtensionCategory = (const unsigned __int16 *)GetNormalizedExtensionCategory(a2);
  if ( !a1
    || (memset_0(v45, 0, sizeof(v45)),
        LODWORD(v34) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v9,
                        (unsigned int *)&v34,
                        (__int64)v45)) )
  {
    v10 = 253LL;
    goto LABEL_60;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v10 = 254LL;
LABEL_60:
    v11 = -2147024809;
    goto LABEL_61;
  }
  if ( !a3 )
  {
    v11 = -2147467261;
    v10 = 255LL;
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v11,
      bIgnoreCase);
    return v11;
  }
  if ( !*a3 )
  {
    v10 = 256LL;
    goto LABEL_60;
  }
  if ( !(_DWORD)v6 )
  {
    v10 = 257LL;
    goto LABEL_60;
  }
  if ( !a5 )
  {
    v11 = -2147467261;
    v10 = 258LL;
    goto LABEL_61;
  }
  v44 = 0;
  bIgnoreCasea = SourceString;
  *(_OWORD *)SourceString = 0LL;
  ExtensionRegPath = GetExtensionRegPath(a1, 0LL, 0LL, 0LL);
  v11 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      (int)SourceString);
    goto LABEL_55;
  }
  hKey = 0LL;
  v13 = Common::RegistryKey::Open((PHANDLE)&hKey, HKEY_LOCAL_MACHINE, SourceString[1], 0x20119u);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v13,
      (int)SourceString);
LABEL_54:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    goto LABEL_55;
  }
  v38 = 0;
  v15 = 1;
  *(_OWORD *)v37 = 0LL;
  v11 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, 0, (struct Common::StringBuffer *)v37, v14);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10F,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v11,
      (int)SourceString);
    if ( v37[1] )
      Common::GlobalHeap::Free(v37[1]);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( SourceString[1] )
      Common::GlobalHeap::Free((void *)SourceString[1]);
    return v11;
  }
LABEL_23:
  if ( (v11 & 0x80000000) != 0 )
  {
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v37);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)SourceString);
    return 2147943568LL;
  }
  v35 = 0LL;
  v16 = Common::RegistryKey::OpenSubKey(
          (Common::RegistryKey *)&hKey,
          v37[1],
          0x20119u,
          (struct Common::AutoHandleHKEY *)&v35);
  v11 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v16,
      (int)bIgnoreCasea);
    goto LABEL_53;
  }
  v34 = 0LL;
  v17 = Common::RegistryKey::OpenSubKey(
          (Common::RegistryKey *)&v35,
          NormalizedExtensionCategory,
          0x20119u,
          (struct Common::AutoHandleHKEY *)&v34);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v17,
      (int)bIgnoreCasea);
LABEL_41:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v34);
LABEL_53:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v35);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v37);
    goto LABEL_54;
  }
  v40 = 0;
  v19 = 1;
  *(_OWORD *)v39 = 0LL;
  v11 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v34, 0, (struct Common::StringBuffer *)v39, v18);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
  {
    v26 = 285LL;
    goto LABEL_39;
  }
  while ( 1 )
  {
    if ( (v11 & 0x80000000) != 0 )
    {
      v25 = v15++;
      v11 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, v25, (struct Common::StringBuffer *)v37, v20);
      if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147024637 )
      {
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v39);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v34);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v35);
        goto LABEL_23;
      }
      v26 = 307LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)v11,
        (int)bIgnoreCasea);
LABEL_40:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v39);
      goto LABEL_41;
    }
    v36 = 0LL;
    v21 = Common::RegistryKey::OpenSubKey(
            (Common::RegistryKey *)&v34,
            v39[1],
            0x20119u,
            (struct Common::AutoHandleHKEY *)&v36);
    v11 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v21,
        (int)bIgnoreCasea);
      goto LABEL_44;
    }
    v42 = 0;
    *(_OWORD *)lpString1 = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&v36,
                    L"ACID",
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)lpString1,
                    0LL);
    v11 = StringValue;
    if ( StringValue < 0 )
    {
      v27 = (unsigned int)StringValue;
      v28 = 293LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)v27,
        (int)bIgnoreCasea);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1);
LABEL_44:
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v36);
      goto LABEL_40;
    }
    if ( CompareStringOrdinal(lpString1[1], -1, a3, -1, 1) == 2 )
      break;
    v24 = v19++;
    v11 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v34, v24, (struct Common::StringBuffer *)v39, v23);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
    {
      v27 = v11;
      v28 = 303LL;
      goto LABEL_43;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v36);
  }
  v29 = StringCchCopyW((char *)a5, v6, (char *)v37[1]);
  v11 = v29;
  if ( v29 < 0 )
  {
    v27 = (unsigned int)v29;
    v28 = 298LL;
    goto LABEL_43;
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1);
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v36);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v39);
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v34);
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v35);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v37);
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
  v11 = 0;
LABEL_55:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)SourceString);
  return v11;
}
