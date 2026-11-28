/*
 * XREFs of ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z @ 0x1801800F0
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800519D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetAutomationObject(CDefView *this, struct IDispatch *a2)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)((char *)this + 1040);
  IUnknown_SetOwner(*((_QWORD *)this + 130), 0LL);
  IUnknown_SetSite(*v2, 0LL);
  IUnknown_Set(v2, a2);
  IUnknown_SetOwner(*v2, (char *)this - 24);
  IUnknown_SetSite(*v2, *((IUnknown **)this + 77));
  return 0LL;
}
