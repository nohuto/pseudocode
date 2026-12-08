/*
 * XREFs of ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 *     memset_0
 */

__int64 __fastcall GetBitmapForCachedStockIcon(enum SHSTOCKICONID a1, const struct tagSIZE *a2, HBITMAP *a3)
{
  __int64 result; // rax
  unsigned int CachedImageIndexW; // eax
  __int64 v7; // r8
  int v8; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v9[16]; // [rsp+34h] [rbp-234h] BYREF
  int iIconIndex; // [rsp+44h] [rbp-224h]
  WCHAR pszIconPath[260]; // [rsp+48h] [rbp-220h] BYREF

  *a3 = 0LL;
  memset_0(v9, 0, 0x21CuLL);
  v8 = 544;
  result = GetShellIconLocation(0LL, (__int64)&v8);
  if ( (int)result >= 0 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    if ( CachedImageIndexW == -1 )
    {
      return 2147500037LL;
    }
    else
    {
      return CreateBitmapFromIcon(0LL, CachedImageIndexW, v7, (struct tagSIZE *)a2, a3);
    }
  }
  return result;
}
