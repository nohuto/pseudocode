/*
 * XREFs of ?v_GetVerb@CTaskbandPin@@MEAAPEBGI@Z @ 0x18018F030
 * Callers:
 *     ?GetCommandString@CPinnedList@@UEAAJ_KIPEAIPEADI@Z @ 0x18018EF10 (-GetCommandString@CPinnedList@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CTaskbandPin::v_GetVerb(CTaskbandPin *this, unsigned int a2)
{
  if ( a2 >= 2 )
    return 0LL;
  else
    return off_18060C640[a2];
}
