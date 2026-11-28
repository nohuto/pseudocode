/*
 * XREFs of ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x1805528C0
 * Callers:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180552A5C (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800B60BC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z @ 0x180552934 (-SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z.c)
 */

__int64 __fastcall AppendScreenResStringForDpi(
        const unsigned __int16 *a1,
        unsigned int a2,
        int a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned __int16 *v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  result = StringCchCopyExW(a4, 0x80uLL, L"ItemPos", &v7, &v8, 0);
  if ( (int)result >= 0 )
    return SHGetPerScreenResNameForDpi(v7, v8, a2, a3);
  return result;
}
