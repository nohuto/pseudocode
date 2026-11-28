/*
 * XREFs of ?v_GetVerb@CTaskbandPin@@MEAAPEBGI@Z @ 0x180187AA0
 * Callers:
 *     ?GetCommandString@CPinnedList@@UEAAJ_KIPEAIPEADI@Z @ 0x180187980 (-GetCommandString@CPinnedList@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CTaskbandPin::v_GetVerb(CTaskbandPin *this, unsigned int a2)
{
  if ( a2 >= 2 )
    return 0LL;
  else
    return off_180622FE0[a2];
}
