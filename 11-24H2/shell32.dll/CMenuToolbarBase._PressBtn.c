/*
 * XREFs of ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z
 * Callers:
 *     ?PopupClose@CMenuToolbarBase@@QEAAXXZ
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_PressBtn(HWND *this, int a2, int a3)
{
  WPARAM v5; // rbx
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx

  if ( ((_BYTE)this[15] & 2) == 0 )
  {
    v5 = a2;
    v6 = SendMessageW(this[2], 0x412u, a2, 0LL);
    v7 = v6 | 2;
    v8 = v6 & 0xFFFFFFFD;
    if ( !a3 )
    {
      v7 = v8;
    }
    SendMessageW(this[2], 0x411u, v5, v7);
    UpdateWindow(this[2]);
  }
}
