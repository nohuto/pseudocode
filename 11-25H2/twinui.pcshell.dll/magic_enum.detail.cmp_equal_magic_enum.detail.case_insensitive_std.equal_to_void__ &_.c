/*
 * XREFs of ??$cmp_equal@AEAV?$case_insensitive@U?$equal_to@X@std@@@detail@magic_enum@@@detail@magic_enum@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$case_insensitive@U?$equal_to@X@std@@@01@@Z
 * Callers:
 *     ?OnConversationRequest@SwitcherCommandingBridge@@AEAAXAEBUConversationRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 * Callees:
 *     <none>
 */

char __fastcall magic_enum::detail::cmp_equal<magic_enum::detail::case_insensitive<std::equal_to<void>> &>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v2; // r10
  unsigned __int64 i; // r9
  __int16 v6; // r8
  __int16 v7; // cx
  __int16 v8; // dx
  __int16 v9; // cx

  v2 = a1[1];
  if ( v2 != a2[1] )
  {
    return 0;
  }
  for ( i = 0LL; i < v2; ++i )
  {
    v6 = *(_WORD *)(*a2 + 2 * i);
    v7 = *(_WORD *)(*a1 + 2 * i);
    v8 = v7 + 32;
    if ( (unsigned __int16)(v7 - 65) > 0x19u )
    {
      v8 = *(_WORD *)(*a1 + 2 * i);
    }
    v9 = v6 + 32;
    if ( (unsigned __int16)(v6 - 65) > 0x19u )
    {
      v9 = *(_WORD *)(*a2 + 2 * i);
    }
    if ( v8 != v9 )
    {
      return 0;
    }
  }
  return 1;
}
