/*
 * XREFs of ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall IsFolderItemReadOnly(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  char v2; // bl
  int v3; // eax
  int v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  lpVtbl = a1->lpVtbl;
  v2 = 1;
  v5 = 0;
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 262152LL, &v5);
  if ( v3 >= 0 )
  {
    return (v5 & 0x40008) != 8;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    428LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    (const char *)(unsigned int)v3);
  return v2;
}
