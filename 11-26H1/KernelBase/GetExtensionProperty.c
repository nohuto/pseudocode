/*
 * XREFs of GetExtensionProperty @ 0x18009AF00
 * Callers:
 *     GetProtocolProperty @ 0x180158450 (GetProtocolProperty.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     GetExtensionRegPath @ 0x180067BEC (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x18009B268 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x18009B2B4 (VerifyExtension.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18009B350 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18009BD30 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetExtensionProperty(
        __int16 *a1,
        void *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        BYTE *a7)
{
  unsigned __int16 *NormalizedExtensionCategory; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v13; // ebx
  int v15; // eax
  int ExtensionRegPath; // eax
  int v17; // eax
  int StringValue; // eax
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h]
  PCWSTR SourceString[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+58h] [rbp-A8h]
  _BYTE v24[240]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = (unsigned __int16 *)GetNormalizedExtensionCategory(a3);
  if ( !a1
    || (memset_0(v24, 0, sizeof(v24)),
        v19 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v11,
                        &v19,
                        (__int64)v24)) )
  {
    v12 = 159LL;
LABEL_4:
    v13 = -2147024809;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13);
    return v13;
  }
  if ( !a2
    || (v21 = 0,
        v19 = 0,
        v15 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                0LL),
        v15 != 122)
    && v15 )
  {
    v12 = 160LL;
    goto LABEL_4;
  }
  if ( !NormalizedExtensionCategory )
  {
    SetLastError_0(0x57u);
LABEL_31:
    if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
    {
      v12 = 169LL;
      goto LABEL_4;
    }
    goto LABEL_14;
  }
  if ( (unsigned int)CompareStringOrdinalNullTerminated(NormalizedExtensionCategory, L"windows.appUriHandler", 1) != 2 )
    goto LABEL_31;
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
    return 2147942487LL;
LABEL_14:
  if ( !a4 )
  {
    v13 = -2147467261;
    v12 = 172LL;
    goto LABEL_5;
  }
  if ( !*a4 )
  {
    v12 = 173LL;
    goto LABEL_4;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v12 = 174LL;
    goto LABEL_5;
  }
  if ( !*a5 )
  {
    v12 = 175LL;
    goto LABEL_4;
  }
  if ( !a6 )
  {
    v12 = 176LL;
    goto LABEL_4;
  }
  if ( !a7 )
  {
    v13 = -2147467261;
    v12 = 177LL;
    goto LABEL_5;
  }
  v23 = 0;
  *(_OWORD *)SourceString = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       (unsigned __int16 *)a1,
                       (const unsigned __int16 *)a2,
                       NormalizedExtensionCategory,
                       a4,
                       (__int64)SourceString);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
LABEL_35:
    if ( SourceString[1] )
      Common::GlobalHeap::Free((void *)SourceString[1]);
    return v13;
  }
  hKey = 0LL;
  v17 = Common::RegistryKey::Open((PHANDLE)&hKey, HKEY_LOCAL_MACHINE, SourceString[1], 0x20119u);
  v13 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v17);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_35;
  }
  StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)&hKey, a5, a6, 0LL, a7, 0LL);
  v13 = StringValue;
  if ( StringValue < 0 )
  {
    if ( StringValue != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB9,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)StringValue);
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)SourceString);
      return v13;
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( SourceString[1] )
      Common::GlobalHeap::Free((void *)SourceString[1]);
    return 2147942402LL;
  }
  else
  {
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( SourceString[1] )
      Common::GlobalHeap::Free((void *)SourceString[1]);
    return 0LL;
  }
}
