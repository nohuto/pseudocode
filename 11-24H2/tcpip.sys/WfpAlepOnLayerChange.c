/*
 * XREFs of WfpAlepOnLayerChange
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleStreamLayerChanged
 */

__int64 __fastcall WfpAlepOnLayerChange(__int64 a1, __int16 a2)
{
  __int16 v2; // cx

  if ( a2 == 20 )
  {
    v2 = 2;
    goto LABEL_4;
  }
  if ( a2 == 22 )
  {
    v2 = 23;
LABEL_4:
    WfpAleStreamLayerChanged(v2);
  }
  return 0LL;
}
