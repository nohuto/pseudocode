/*
 * XREFs of NvmeAdapterSystemPowerHintsEnabled
 * Callers:
 *     NvmeAdapterCoalescingCallback
 *     NvmePowerSettingCallback
 * Callees:
 *     <none>
 */

char __fastcall NvmeAdapterSystemPowerHintsEnabled(__int64 a1)
{
  _QWORD *v1; // rdx
  char result; // al

  v1 = *(_QWORD **)(a1 + 160);
  result = 0;
  if ( v1[35] && v1[36] || v1[37] )
  {
    return 1;
  }
  return result;
}
