/*
 * XREFs of ?_GetKeyState@CSendToMenu@@AEAAKK@Z @ 0x1804D62C8
 * Callers:
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x1801219A0 (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z @ 0x1804D6090 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::_GetKeyState(CSendToMenu *this, int a2)
{
  __int64 result; // rax
  int v3; // edi
  unsigned int v4; // ebx
  SHORT AsyncKeyState; // ax
  unsigned int v6; // ecx

  if ( a2 >= 0 )
  {
    v3 = ((GetAsyncKeyState(17) >> 31) & 8) + 1;
    v4 = v3 | 4;
    if ( GetAsyncKeyState(16) >= 0 )
      v4 = v3;
    AsyncKeyState = GetAsyncKeyState(18);
    v6 = v4 | 0x20;
    if ( AsyncKeyState >= 0 )
      return v4;
    return v6;
  }
  else
  {
    result = (a2 & 0x10000000 | 0x4000000u) >> 26;
    if ( (a2 & 0x40000000) != 0 )
      return (unsigned int)result | 8;
  }
  return result;
}
