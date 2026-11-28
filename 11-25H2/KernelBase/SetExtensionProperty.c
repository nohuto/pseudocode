/*
 * XREFs of SetExtensionProperty @ 0x180044650
 * Callers:
 *     SetProtocolProperty @ 0x180043FC0 (SetProtocolProperty.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     GetNormalizedExtensionCategory @ 0x180044C78 (GetNormalizedExtensionCategory.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180044CD0 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     GetExtensionRegPath @ 0x180044ED8 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180045148 (VerifyExtension.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180045918 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x180046660 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SetExtensionProperty(
        _WORD *a1,
        void *a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  __int64 NormalizedExtensionCategory; // r15
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int v14; // eax
  int ExtensionRegPath; // eax
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // eax
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *v21; // [rsp+28h] [rbp-D8h]
  unsigned int *v22; // [rsp+30h] [rbp-D0h]
  unsigned int v23; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v26[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+68h] [rbp-98h]
  _BYTE v28[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a3);
  if ( !a1
    || (memset_0(v28, 0, sizeof(v28)),
        v23 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v10,
                        &v23,
                        (__int64)v28)) )
  {
    v11 = 125LL;
LABEL_4:
    v12 = -2147024809;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12,
      v19);
    return v12;
  }
  if ( !a2
    || (v25 = 0,
        v23 = 0,
        v14 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                0LL),
        v14 != 122)
    && v14 )
  {
    v11 = 126LL;
    goto LABEL_4;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v11 = 127LL;
    goto LABEL_4;
  }
  if ( !a4 )
  {
    v12 = -2147467261;
    v11 = 128LL;
    goto LABEL_5;
  }
  if ( !*a4 )
  {
    v11 = 129LL;
    goto LABEL_4;
  }
  if ( !a5 )
  {
    v12 = -2147467261;
    v11 = 130LL;
    goto LABEL_5;
  }
  if ( !*a5 )
  {
    v11 = 131LL;
    goto LABEL_4;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v11 = 132LL;
    goto LABEL_5;
  }
  v27 = 0;
  *(_OWORD *)v26 = 0LL;
  ExtensionRegPath = GetExtensionRegPath(a1, a2, NormalizedExtensionCategory, a4);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      (int)v26);
LABEL_37:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v26);
    return v12;
  }
  hKey = 0LL;
  v16 = Common::RegistryKey::Create(
          (Common::RegistryKey *)&hKey,
          HKEY_LOCAL_MACHINE,
          v26[1],
          0x20106u,
          (unsigned int)v26,
          v21,
          v22);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v16,
      v20);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v26[1] )
      Common::GlobalHeap::Free(v26[1]);
    return v12;
  }
  v18 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, a5, a6, v17);
  v12 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v18,
      v20);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    goto LABEL_37;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v26[1] )
    Common::GlobalHeap::Free(v26[1]);
  return 0LL;
}
