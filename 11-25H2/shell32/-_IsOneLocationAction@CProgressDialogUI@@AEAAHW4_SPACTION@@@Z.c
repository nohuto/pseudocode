/*
 * XREFs of ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18022DC08
 * Callers:
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x1803864D8 (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180387DBC (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::_IsOneLocationAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  unsigned int v2; // ecx

  v2 = 1;
  if ( (unsigned int)(a2 - 9) > 2 )
    return (unsigned int)(a2 - 3) <= 1;
  return v2;
}
