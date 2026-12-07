/*
 * XREFs of ?Invoke@CExplorerSubCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu::Invoke(
        CExplorerSubCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v7[12]; // [rsp+24h] [rbp-84h] BYREF
  __int64 v8; // [rsp+30h] [rbp-78h]
  int v9; // [rsp+48h] [rbp-60h]

  v6 = 104;
  memset_0(v7, 0, 0x64uLL);
  v4 = *((_QWORD *)this + 74);
  v8 = *((unsigned __int16 *)this + 292);
  v9 = 1;
  return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v6);
}
