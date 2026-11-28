/*
 * XREFs of ?SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x180181810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::SetOwner(CShellFolderView *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  HWND Parent; // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)this + 13);
  if ( v4 )
    IUnknown_Set((IUnknown **)(v4 + 152), a2);
  v5 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  IUnknown_Set((IUnknown **)this + 14, a2);
  if ( *((_QWORD *)this + 14) )
  {
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 14))(
      *((_QWORD *)this + 14),
      &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
      (char *)this + 120);
    if ( !*((_QWORD *)this + 16) )
    {
      v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
      v10 = 0LL;
      if ( (**v6)(v6, &GUID_000214e3_0000_0000_c000_000000000046, &v10) >= 0 )
      {
        hWnd = 0LL;
        (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v10 + 24LL))(v10, &hWnd);
        Parent = GetParent(hWnd);
        v9 = v10;
        *((_QWORD *)this + 16) = Parent;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return 0LL;
}
