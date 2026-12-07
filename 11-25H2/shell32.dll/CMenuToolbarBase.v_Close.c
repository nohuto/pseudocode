/*
 * XREFs of ?v_Close@CMenuToolbarBase@@UEAAXXZ
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ
 *     ?v_Close@CToolbarMenu@@UEAAXXZ
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ
 */

void __fastcall CMenuToolbarBase::v_Close(HWND *this)
{
  HWND v2; // rcx

  CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
  v2 = this[2];
  if ( v2 )
  {
    KillTimer(v2, 0x8001uLL);
    KillTimer(this[2], 0x8002uLL);
    KillTimer(this[2], 0x8003uLL);
    KillTimer(this[2], 0x8004uLL);
    KillTimer(this[2], 0x8005uLL);
    KillTimer(this[2], 0x8006uLL);
    KillTimer(this[2], 0x8009uLL);
    DestroyWindow(this[2]);
    this[2] = 0LL;
  }
}
