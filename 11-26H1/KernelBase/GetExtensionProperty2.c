/*
 * XREFs of GetExtensionProperty2 @ 0x18009A980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     GetExtensionRegPath @ 0x180067BEC (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x18009B268 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x18009B2B4 (VerifyExtension.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18009B350 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetExtensionProperty2(
        unsigned __int16 *a1,
        void *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        LPCWSTR lpValue,
        int a6,
        PVOID pvData,
        DWORD *a8)
{
  const unsigned __int16 *NormalizedExtensionCategory; // r13
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  int ExtensionRegPath; // eax
  unsigned int v17; // esi
  unsigned int ValueW; // eax
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v23; // [rsp+60h] [rbp-A0h]
  _BYTE v24[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v23 = a1;
  NormalizedExtensionCategory = (const unsigned __int16 *)GetNormalizedExtensionCategory(a3);
  if ( !a1
    || (memset_0(v24, 0, sizeof(v24)),
        pcbData[0] = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        (__int16 *)a1,
                        v12,
                        pcbData,
                        (__int64)v24)) )
  {
    v14 = 206LL;
    goto LABEL_7;
  }
  if ( !a2
    || (pcbData[1] = 0,
        pcbData[0] = 0,
        v13 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                0LL),
        v13 != 122)
    && v13 )
  {
    v14 = 207LL;
LABEL_7:
    v15 = -2147024809;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v15);
    return v15;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v14 = 208LL;
    goto LABEL_7;
  }
  if ( !a4 )
  {
    v15 = -2147467261;
    v14 = 209LL;
    goto LABEL_8;
  }
  if ( !*a4 )
  {
    v14 = 210LL;
    goto LABEL_7;
  }
  if ( !lpValue )
  {
    v15 = -2147467261;
    v14 = 211LL;
    goto LABEL_8;
  }
  if ( !*lpValue )
  {
    v14 = 212LL;
    goto LABEL_7;
  }
  if ( !pvData )
  {
    if ( !a6 )
      goto LABEL_16;
LABEL_37:
    v14 = 213LL;
    goto LABEL_7;
  }
  if ( !a6 )
    goto LABEL_37;
LABEL_16:
  v22 = 0;
  *(_OWORD *)lpSubKey = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       v23,
                       (const unsigned __int16 *)a2,
                       NormalizedExtensionCategory,
                       a4,
                       (__int64)lpSubKey);
  v17 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    pcbData[0] = 2 * a6;
    ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey[1], lpValue, 2u, 0LL, pvData, pcbData);
    if ( ValueW == 234 )
    {
      if ( a8 )
        *a8 = pcbData[0] >> 1;
      v15 = -2147024662;
    }
    else
    {
      if ( ValueW )
      {
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xE5,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)ValueW);
        if ( lpSubKey[1] )
          Common::GlobalHeap::Free((void *)lpSubKey[1]);
        return v15;
      }
      if ( a8 )
        *a8 = pcbData[0] >> 1;
      v15 = 0;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpSubKey);
    return v15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD8,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath);
  if ( lpSubKey[1] )
    Common::GlobalHeap::Free((void *)lpSubKey[1]);
  return v17;
}
