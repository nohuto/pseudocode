/*
 * XREFs of IsCharPunctW @ 0x180136D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCharPunctW(unsigned __int16 a1)
{
  return ((unsigned int)adwData[abIndex[8 * (unsigned __int8)abType1Punct[(unsigned __int64)a1 >> 8]
                                      + (((unsigned __int64)a1 >> 5) & 7)]] >> a1) & 1;
}
