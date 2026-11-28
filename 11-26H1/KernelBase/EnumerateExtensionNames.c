/*
 * XREFs of EnumerateExtensionNames @ 0x18009BE30
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     GetExtensionRegPath @ 0x180067BEC (GetExtensionRegPath.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18006C230 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     GetNormalizedExtensionCategory @ 0x18009B268 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x18009B2B4 (VerifyExtension.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        DWORD a1,
        __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *NormalizedExtensionCategory; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int ExtensionRegPath; // eax
  LSTATUS v15; // eax
  struct _FILETIME *v16; // r9
  int v17; // eax
  unsigned __int16 *v18; // r10
  int v19; // eax
  unsigned int v20; // edi
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR SourceString[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v25[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+68h] [rbp-98h]
  _BYTE v27[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = (unsigned __int16 *)GetNormalizedExtensionCategory(a4);
  if ( !a2
    || (memset_0(v27, 0, sizeof(v27)),
        v22 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a2,
                        v10,
                        &v22,
                        (__int64)v27)) )
  {
    v11 = 344LL;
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
  if ( !VerifyExtension(NormalizedExtensionCategory) )
  {
    v11 = 345LL;
    goto LABEL_4;
  }
  if ( !(_DWORD)a5 )
  {
    v11 = 346LL;
    goto LABEL_4;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v11 = 347LL;
    goto LABEL_5;
  }
  v24 = 0;
  *(_OWORD *)SourceString = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       (unsigned __int16 *)a2,
                       a3,
                       NormalizedExtensionCategory,
                       0LL,
                       (__int64)SourceString);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
    goto LABEL_35;
  }
  hKey = 0LL;
  v15 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, SourceString[1], 0x20119u);
  v12 = v15;
  if ( v15 >= 0 )
  {
    v26 = 0;
    *(_OWORD *)v25 = 0LL;
    v17 = Common::RegistryKey::EnumKey(&hKey, a1, (struct Common::StringBuffer *)v25, v16);
    v18 = v25[1];
    v12 = v17;
    if ( v17 < 0 )
    {
      if ( v17 != -2147024637 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x166,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v17);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v25);
        goto LABEL_34;
      }
    }
    else
    {
      v19 = StringCchCopyW(a6, (unsigned int)a5, v25[1]);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16A,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v19);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v25);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
        v12 = v20;
LABEL_35:
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)SourceString);
        return v12;
      }
    }
    if ( v18 )
      Common::GlobalHeap::Free(v18);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( SourceString[1] )
      Common::GlobalHeap::Free((void *)SourceString[1]);
    return v12;
  }
  if ( v15 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v15);
LABEL_34:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    goto LABEL_35;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( SourceString[1] )
    Common::GlobalHeap::Free((void *)SourceString[1]);
  return 2147942402LL;
}
