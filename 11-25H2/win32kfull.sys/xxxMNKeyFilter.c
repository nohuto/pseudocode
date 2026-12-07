/*
 * XREFs of xxxMNKeyFilter
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     MNPositionSysMenu
 *     xxxMessageBeep
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNLoop
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNStartMenu
 *     xxxMNSwitchToAlternateMenu
 */

void __fastcall xxxMNKeyFilter(__int64 **a1, __int64 a2, unsigned int a3)
{
  int v3; // ebp
  __int64 v7; // r8

  v3 = *(_DWORD *)(a2 + 8);
  if ( (v3 & 8) == 0 )
  {
    if ( (v3 & 4) == 0 )
    {
      if ( !xxxMNStartMenu((__int64)a1, a2, 1) )
      {
        return;
      }
      *(_DWORD *)(a2 + 8) |= 4u;
    }
    if ( a3 )
    {
      if ( a3 == 32
        || a3 == 45
        && (!*(_QWORD *)(**a1 + 8) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 31LL) & 0xC0) == 0x40) )
      {
        if ( *(_QWORD *)(**a1 + 8) && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 30LL) & 8) == 0 )
        {
          xxxMessageBeep(0);
          goto LABEL_19;
        }
        xxxMNCloseHierarchy(**a1, a2);
        if ( (*(_DWORD *)**a1 & 4) == 0 && *(_QWORD *)(**a1 + 48) )
        {
          xxxMNSwitchToAlternateMenu(a1, a2);
        }
        if ( (*(_DWORD *)**a1 & 4) == 0 )
        {
          goto LABEL_19;
        }
        MNPositionSysMenu(*(_QWORD *)(**a1 + 16), *(_QWORD **)(**a1 + 40));
        xxxMNSelectItem(a1, a2, 0);
        xxxMNOpenHierarchy(a1, a2, v7);
        *(_DWORD *)**a1 &= ~0x80u;
      }
      else
      {
        xxxMNChar(a1, a2, a3);
        if ( *(_DWORD *)(**a1 + 80) == -1 )
        {
LABEL_19:
          *(_DWORD *)(a2 + 8) &= ~0x100u;
          if ( (*(_DWORD *)**a1 & 0x80000) == 0 )
          {
            xxxMNCancel(a2, 0, 0, 0LL);
          }
          return;
        }
      }
    }
    else
    {
      xxxMNSelectItem(a1, a2, 0);
    }
    if ( (v3 & 4) == 0 && (*(_DWORD *)(a2 + 8) & 4) != 0 )
    {
      xxxMNLoop(a1, a2, 0LL, 0LL);
    }
  }
}
