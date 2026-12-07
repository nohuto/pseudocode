/*
 * XREFs of ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand
 *     SHELL32_SendToMenu_VerifyTargetedCommand
 * Callees:
 *     ?Release@CSendToMenu@@UEAAKXZ
 */

void __fastcall CSendToMenu::ReleaseWrappedMenu(CSendToMenu *this)
{
  HMENU v2; // rcx

  v2 = (HMENU)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DestroyMenu(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  IUnknown_Set((IUnknown **)this + 1, 0LL);
  CSendToMenu::Release(this);
}
