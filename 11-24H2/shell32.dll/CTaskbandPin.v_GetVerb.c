/*
 * XREFs of ?v_GetVerb@CTaskbandPin@@MEAAPEBGI@Z
 * Callers:
 *     ?GetCommandString@CPinnedList@@UEAAJ_KIPEAIPEADI@Z
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CTaskbandPin::v_GetVerb(CTaskbandPin *this, unsigned int a2)
{
  if ( a2 >= 2 )
  {
    return 0LL;
  }
  else
  {
    return off_18060C640[a2];
  }
}
