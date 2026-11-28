/*
 * XREFs of ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180373800
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18025AE90 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Value *a1)
{
  unsigned int v2; // ebx
  int v3; // ebx
  unsigned int Int; // eax

  v2 = -1;
  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    v3 = *((_DWORD *)DirectUI::Value::GetFill(a1) + 2);
    return v3 & 0xFFFFFF;
  }
  if ( DirectUI::Value::GetType(a1) == 1 )
  {
    Int = DirectUI::Value::GetInt(a1);
    v3 = ARGBColorFromEnumI(Int);
    return v3 & 0xFFFFFF;
  }
  return v2;
}
