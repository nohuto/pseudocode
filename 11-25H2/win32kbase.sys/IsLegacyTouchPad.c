/*
 * XREFs of IsLegacyTouchPad
 * Callers:
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     _GetPrecisionTouchPadConfiguration
 * Callees:
 *     <none>
 */

bool __fastcall IsLegacyTouchPad(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    return *(_WORD *)(a1 + 888) == 1;
  }
  return result;
}
