/*
 * XREFs of ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CDefView::_GetFolder(CDefView *this, struct IShellItemArray **a2)
{
  struct IShellItemArray *v3; // rcx
  HRESULT result; // eax
  IShellItem *v6; // rcx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (struct IShellItemArray *)*((_QWORD *)this + 146);
  if ( v3 )
  {
    goto LABEL_2;
  }
  v6 = (IShellItem *)*((_QWORD *)this + 102);
  ppv = 0LL;
  result = SHCreateShellItemArrayFromShellItem(v6, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
  if ( result >= 0 )
  {
    v3 = (struct IShellItemArray *)ppv;
    *((_QWORD *)this + 146) = ppv;
LABEL_2:
    *a2 = v3;
    ((void (__fastcall *)(struct IShellItemArray *))v3->lpVtbl->AddRef)(v3);
    return 0;
  }
  return result;
}
