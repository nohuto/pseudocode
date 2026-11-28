/*
 * XREFs of EnumerateExtensionNames @ 0x1800440E0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetNormalizedExtensionCategory @ 0x180044C78 (GetNormalizedExtensionCategory.c)
 *     GetExtensionRegPath @ 0x180044ED8 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180045148 (VerifyExtension.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800AE860 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        unsigned int a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int16 *a6)
{
  __int64 NormalizedExtensionCategory; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int ExtensionRegPath; // eax
  int v15; // eax
  struct _FILETIME *v16; // r9
  int v17; // eax
  unsigned __int16 *v18; // r10
  int v19; // eax
  unsigned int v20; // edi
  int v21; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR SourceString[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v26[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+68h] [rbp-98h]
  _BYTE v28[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a4);
  if ( !a2
    || (memset_0(v28, 0, sizeof(v28)),
        v23 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a2,
                        v10,
                        &v23,
                        (__int64)v28)) )
  {
    v11 = 344LL;
LABEL_4:
    v12 = -2147024809;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12,
      v21);
    return v12;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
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
  v25 = 0;
  *(_OWORD *)SourceString = 0LL;
  ExtensionRegPath = GetExtensionRegPath(a2, a3, NormalizedExtensionCategory, 0LL);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      (int)SourceString);
    goto LABEL_35;
  }
  hKey = 0LL;
  v15 = Common::RegistryKey::Open((PHANDLE)&hKey, HKEY_LOCAL_MACHINE, SourceString[1], 0x20119u);
  v12 = v15;
  if ( v15 >= 0 )
  {
    v27 = 0;
    *(_OWORD *)v26 = 0LL;
    v17 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, a1, (struct Common::StringBuffer *)v26, v16);
    v18 = v26[1];
    v12 = v17;
    if ( v17 < 0 )
    {
      if ( v17 != -2147024637 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x166,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v17,
          (int)SourceString);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v26);
        goto LABEL_34;
      }
    }
    else
    {
      v19 = StringCchCopyW((char *)a6, (unsigned int)a5, (char *)v26[1]);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16A,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v19,
          (int)SourceString);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v26);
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
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v15,
      (int)SourceString);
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
