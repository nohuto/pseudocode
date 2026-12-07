/*
 * XREFs of ?_RemoveProperties@CPreviewBackground@@AEAAXXZ
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z
 * Callees:
 *     ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPreviewBackground::_RemoveProperties(CPreviewBackground *this)
{
  struct IUnknown *v2; // rcx
  HWND v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItemArray *v5; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)DUI_GetElementRootHWND(this, &v3) >= 0 )
  {
    v5 = 0LL;
    if ( (int)CPreviewBackground::_GetSelection(this, &v5) >= 0 )
    {
      v2 = (struct IUnknown *)*((_QWORD *)this + 27);
      v4 = 0LL;
      if ( (int)SHGetContextMenuOfSelection(v2, v5, 0, &v4) >= 0 )
      {
        SHInvokeCommandOnContextMenu((__int64)v3, *((_QWORD *)this + 27), v4, 0LL, (__int64)"removeproperties");
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
    }
  }
}
