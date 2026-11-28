/*
 * XREFs of GetExtensionProperty @ 0x180044910
 * Callers:
 *     GetProtocolProperty @ 0x1801502F0 (GetProtocolProperty.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     GetNormalizedExtensionCategory @ 0x180044C78 (GetNormalizedExtensionCategory.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180044CD0 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     GetExtensionRegPath @ 0x180044ED8 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180045148 (VerifyExtension.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18004E660 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetExtensionProperty(
        _WORD *a1,
        void *a2,
        __int64 a3,
        _WORD *a4,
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
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+40h] [rbp-C0h]
  PCWSTR SourceString[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+58h] [rbp-A8h]
  _BYTE v26[240]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = (unsigned __int16 *)GetNormalizedExtensionCategory(a3);
  if ( !a1
    || (memset_0(v26, 0, sizeof(v26)),
        v21 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v11,
                        &v21,
                        (__int64)v26)) )
  {
    v12 = 159LL;
LABEL_4:
    v13 = -2147024809;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13,
      v19);
    return v13;
  }
  if ( !a2
    || (v23 = 0,
        v21 = 0,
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
  v25 = 0;
  *(_OWORD *)SourceString = 0LL;
  ExtensionRegPath = GetExtensionRegPath(a1, a2, NormalizedExtensionCategory, a4);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      (int)SourceString);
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
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v17,
      (int)SourceString);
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
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)StringValue,
        v20);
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
