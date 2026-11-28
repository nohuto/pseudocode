/*
 * XREFs of ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z @ 0x1805704E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180139E48 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z @ 0x180570200 (-v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_SendMenuNotification(LPARAM *this, int a2, int a3)
{
  LPARAM v4; // rdi
  int v7; // ecx

  v4 = 0LL;
  if ( (unsigned int)CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 0xBu, a3, 0LL) == 1 )
  {
    v7 = ((unsigned __int8)CMenuStaticToolbar::v_GetFlags((CMenuStaticToolbar *)this, a2) & 8) != 0 ? 16 : -1;
    if ( !a3 )
    {
      v4 = this[40];
      LOWORD(v7) = 128;
    }
    PostMessageW(
      *(HWND *)(*(_QWORD *)(this[5] + 272) + 32LL),
      0x11Fu,
      (unsigned __int16)a2 | ((unsigned __int64)(unsigned __int16)v7 << 16),
      v4);
  }
}
