/*
 * XREFs of ?_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804C3E80
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1800FA12C (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 */

__int64 __fastcall _CanCloseUDFSession(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int lpVtbl; // ecx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 2;
  lpVtbl = (int)a1[4].lpVtbl;
  if ( lpVtbl != -1 )
  {
    v7 = 0;
    CDBurn_GetLiveFSDiscInfo(lpVtbl, 0LL, &v7);
    if ( v7 )
      *a4 = 0;
  }
  return 0LL;
}
