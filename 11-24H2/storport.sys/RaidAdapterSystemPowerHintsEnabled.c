/*
 * XREFs of RaidAdapterSystemPowerHintsEnabled
 * Callers:
 *     RaidCoalescingCallback
 *     RaidPowerSettingCallback
 * Callees:
 *     <none>
 */

char __fastcall RaidAdapterSystemPowerHintsEnabled(_QWORD *a1)
{
  char result; // al

  result = 0;
  if ( a1[621] && a1[623] || a1[755] )
  {
    return 1;
  }
  return result;
}
