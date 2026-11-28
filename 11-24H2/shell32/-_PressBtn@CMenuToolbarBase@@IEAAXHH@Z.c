/*
 * XREFs of ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z @ 0x1805675FC
 * Callers:
 *     ?PopupClose@CMenuToolbarBase@@QEAAXXZ @ 0x180565084 (-PopupClose@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x1805651C4 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x18056524C (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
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
      v7 = v8;
    SendMessageW(this[2], 0x411u, v5, v7);
    UpdateWindow(this[2]);
  }
}
