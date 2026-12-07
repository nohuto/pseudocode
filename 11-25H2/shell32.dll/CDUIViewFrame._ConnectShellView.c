/*
 * XREFs of ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callees:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDUIViewFrame::_ConnectShellView(CDUIViewFrame *this)
{
  CDefView *v2; // rcx
  void **v3; // r9
  __int64 (__fastcall *v4)(CDefView *, __int64, struct _GUID *, void **); // rax
  int ItemObject; // eax

  v2 = (CDefView *)*((_QWORD *)this + 17);
  v3 = (void **)((char *)this + 216);
  v4 = *(__int64 (__fastcall **)(CDefView *, __int64, struct _GUID *, void **))(*(_QWORD *)v2 + 120LL);
  if ( v4 == CDefView::GetItemObject )
  {
    ItemObject = CDefView::GetItemObject(v2, 0LL, &GUID_00020400_0000_0000_c000_000000000046, v3);
  }
  else
  {
    ItemObject = v4(v2, 0LL, &GUID_00020400_0000_0000_c000_000000000046, v3);
  }
  if ( ItemObject >= 0 )
  {
    ConnectToConnectionPoint(
      (IUnknown *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
      &DIID_DShellFolderViewEvents,
      1,
      *((IUnknown **)this + 27),
      (DWORD *)this + 56,
      0LL);
  }
  IUnknown_QueryService(
    *((IUnknown **)this + 17),
    &IID_IFolderView,
    &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97,
    (void **)this + 33);
}
