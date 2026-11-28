/*
 * XREFs of ?v_GetState@CMenuStaticToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x180580810
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180168D34 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetState(CMenuStaticToolbar *this, UINT ButtonCmd, struct tagSMDATA *a3)
{
  int v5; // eax
  IUnknown *v6; // rcx

  a3->dwMask = 2;
  a3->hmenu = (HMENU)*((_QWORD *)this + 40);
  a3->hwnd = (HWND)*((_QWORD *)this + 37);
  a3->uIdParent = *((_DWORD *)this + 82);
  if ( ButtonCmd == -1 )
  {
    v5 = SendMessageW(*((HWND *)this + 2), 0x447u, 0LL, 0LL);
    ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v5);
  }
  a3->uId = ButtonCmd;
  v6 = (IUnknown *)((*((_QWORD *)this + 5) + 112LL) & -(__int64)(*((_QWORD *)this + 5) != 0LL));
  a3->punk = v6;
  ((void (__fastcall *)(IUnknown *))v6->lpVtbl->AddRef)(v6);
  return 0LL;
}
