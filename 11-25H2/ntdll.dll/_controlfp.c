/*
 * XREFs of _controlfp
 * Callers:
 *     atan
 *     atan2
 *     cos
 *     sin
 *     tan
 * Callees:
 *     _control87
 */

unsigned int __cdecl controlfp(unsigned int NewValue, unsigned int Mask)
{
  return control87(NewValue, Mask & 0xFFF7FFFF);
}
