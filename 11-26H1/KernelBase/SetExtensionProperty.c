/*
 * XREFs of SetExtensionProperty @ 0x18009AC40
 * Callers:
 *     SetProtocolProperty @ 0x18009C1F0 (SetProtocolProperty.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     GetExtensionRegPath @ 0x180067BEC (GetExtensionRegPath.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18006F4F8 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     GetNormalizedExtensionCategory @ 0x18009B268 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x18009B2B4 (VerifyExtension.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18009B350 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18009BC98 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SetExtensionProperty(
        __int16 *a1,
        void *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  const unsigned __int16 *NormalizedExtensionCategory; // r15
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int v14; // eax
  int ExtensionRegPath; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *v19; // [rsp+28h] [rbp-D8h]
  unsigned int *v20; // [rsp+30h] [rbp-D0h]
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v24[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  NormalizedExtensionCategory = (const unsigned __int16 *)GetNormalizedExtensionCategory(a3);
  if ( !a1
    || (memset_0(v26, 0, sizeof(v26)),
        v21 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v10,
                        &v21,
                        (__int64)v26)) )
  {
    v11 = 125LL;
LABEL_4:
    v12 = -2147024809;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12);
    return v12;
  }
  if ( !a2
    || (v23 = 0,
        v21 = 0,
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
  v25 = 0;
  *(_OWORD *)v24 = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       (unsigned __int16 *)a1,
                       (const unsigned __int16 *)a2,
                       NormalizedExtensionCategory,
                       a4,
                       (__int64)v24);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
LABEL_37:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v24);
    return v12;
  }
  hKey = 0LL;
  v16 = Common::RegistryKey::Create((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, v24[1], 0x20106u, v18, v19, v20);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v16);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v24[1] )
      Common::GlobalHeap::Free(v24[1]);
    return v12;
  }
  v17 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, a5, a6);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v17);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    goto LABEL_37;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v24[1] )
    Common::GlobalHeap::Free(v24[1]);
  return 0LL;
}
