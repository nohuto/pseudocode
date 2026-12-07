/*
 * XREFs of IopWheaSelLogCheckPoint
 * Callers:
 *     <none>
 * Callees:
 *     WheaSelLogCheckPoint
 */

__int64 __fastcall IopWheaSelLogCheckPoint(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  result = WheaSelLogCheckPoint(0x51u, a1);
  if ( (int)result >= 0 )
  {
    return WheaSelLogCheckPoint(0x52u, a2);
  }
  return result;
}
