/*
 * XREFs of LayerToProtocol @ 0x1400E26F8
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400E0F60 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LayerToProtocol(unsigned __int16 a1)
{
  __int64 result; // rax

  result = 6LL;
  if ( a1 != 20 && a1 != 22 )
  {
    if ( a1 == 32 )
    {
      return 1LL;
    }
    else if ( a1 == 34 )
    {
      return 58LL;
    }
    else if ( a1 != 40 && a1 != 42 && (unsigned int)a1 - 70 >= 2 )
    {
      return 0LL;
    }
  }
  return result;
}
