/*
 * XREFs of ?IsSupportedMarshalContext@CMarshalByValue@@MEAA_NK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMarshalByValue::IsSupportedMarshalContext(CMarshalByValue *this, int a2)
{
  bool result; // al

  if ( a2 == 3 )
  {
    return 1;
  }
  result = 0;
  if ( !a2 )
  {
    return 1;
  }
  return result;
}
