/*
 * XREFs of ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18024E940
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800CFF48 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x180255A54 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CCDBurn::QueryContextMenu(CCDBurn *this, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  __int16 v9; // si
  HMENU v10; // r14
  __int16 v11; // ax
  int v13; // [rsp+30h] [rbp-10h] BYREF
  int v14[3]; // [rsp+34h] [rbp-Ch] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  int v16; // [rsp+98h] [rbp+58h] BYREF

  v9 = a4;
  if ( *((_WORD *)this + 54) )
  {
    v10 = SHLoadPopupMenu(g_hinst, 0x105u);
    if ( v10 )
    {
      v11 = Shell_MergeMenus(a2, v10, a3, a4, uIDAdjustMax, 0);
      v16 = 0;
      v9 = v11;
      v15 = 0;
      v13 = 0;
      v14[0] = 0;
      CCDBurn::_GetTaskInfo((CCDBurn *)((char *)this - 24), 1, &v16, &v15, &v13, v14);
      if ( !v16 )
        DeleteMenu(a2, a4 + 1, 0);
      if ( !v15 )
        DeleteMenu(a2, a4 + 2, 0);
      if ( !v13 )
        DeleteMenu(a2, a4 + 3, 0);
      if ( !v14[0] )
        DeleteMenu(a2, a4 + 4, 0);
      DestroyMenu(v10);
    }
  }
  return (unsigned __int16)(v9 - a4);
}
