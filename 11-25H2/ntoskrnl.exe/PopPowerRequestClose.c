/*
 * XREFs of PopPowerRequestClose
 * Callers:
 *     <none>
 * Callees:
 *     PopPowerRequestHandleClose
 */

void __fastcall PopPowerRequestClose(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4)
{
  if ( a4 == 1 )
  {
    PopPowerRequestHandleClose(a2);
  }
}
