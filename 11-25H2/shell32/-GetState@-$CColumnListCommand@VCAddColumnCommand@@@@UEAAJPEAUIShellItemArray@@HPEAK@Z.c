/*
 * XREFs of ?GetState@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180460F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180019414 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 */

__int64 __fastcall CColumnListCommand<CAddColumnCommand>::GetState(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  struct IUnknown *v4; // rcx
  int v5; // ebx
  __int64 result; // rax
  enum FOLDERVIEWMODE v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(struct IUnknown **)(a1 - 8);
  v5 = 0;
  v8 = 0;
  result = _GetViewModeAndIconSizeFromSite(v4, &v8, 0LL);
  if ( (int)result < 0 || v8 != FVM_DETAILS )
    v5 = 1;
  *a4 = v5;
  return result;
}
