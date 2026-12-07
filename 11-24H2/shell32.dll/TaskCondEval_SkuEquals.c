/*
 * XREFs of ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SkuEquals@@YAJPEBGPEAH@Z
 *     __security_check_cookie
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall TaskCondEval_SkuEquals(struct INamedPropertyStore *a1, int *a2)
{
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  pv = 0LL;
  String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"Sku", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = SkuEquals((LPCWSTR)pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
