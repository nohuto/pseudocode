/*
 * XREFs of ?_IsSkippedItem@CLauncherTipContextMenu@@AEAA_NK@Z
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 * Callees:
 *     <none>
 */

char __fastcall CLauncherTipContextMenu::_IsSkippedItem(CLauncherTipContextMenu *this, int a2)
{
  _DWORD *i; // rax
  int v5; // ecx
  _DWORD *v6; // rdx

  for ( i = &CLauncherTipContextMenu::c_rgSkippedItems; i != (_DWORD *)&unk_18083C4BC; ++i )
  {
    if ( *i == a2 )
    {
      return 1;
    }
  }
  v5 = 0;
  v6 = &CLauncherTipContextMenu::c_rgSkippedDuplicateItems;
  while ( (unsigned __int64)v5 < 3 )
  {
    if ( *v6 == a2 )
    {
      if ( *((_BYTE *)this + v5 + 346) )
      {
        return 1;
      }
      *((_BYTE *)this + v5 + 346) = 1;
      return 0;
    }
    ++v5;
    ++v6;
  }
  return 0;
}
