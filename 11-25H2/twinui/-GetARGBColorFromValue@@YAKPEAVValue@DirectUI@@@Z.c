/*
 * XREFs of ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180372A68
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1802E542C (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180305E98 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetARGBColorFromValue(struct DirectUI::Value *a1)
{
  unsigned int v2; // edi
  unsigned int Int; // eax

  v2 = 0;
  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    return *((unsigned int *)DirectUI::Value::GetFill(a1) + 2);
  }
  else if ( DirectUI::Value::GetType(a1) == 1 )
  {
    Int = DirectUI::Value::GetInt(a1);
    return (unsigned int)ARGBColorFromEnumI(Int);
  }
  return v2;
}
