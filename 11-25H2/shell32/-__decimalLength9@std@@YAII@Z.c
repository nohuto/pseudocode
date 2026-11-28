/*
 * XREFs of ?__decimalLength9@std@@YAII@Z @ 0x1805B8894
 * Callers:
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x1805B6864 (--$_Large_integer_to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0IH@Z.c)
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x1805B6C18 (--$__to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::__decimalLength9(unsigned int a1)
{
  if ( a1 >= 0x5F5E100 )
    return 9LL;
  if ( a1 >= 0x989680 )
    return 8LL;
  if ( a1 >= 0xF4240 )
    return 7LL;
  if ( a1 >= 0x186A0 )
    return 6LL;
  if ( a1 >= 0x2710 )
    return 5LL;
  if ( a1 >= 0x3E8 )
    return 4LL;
  if ( a1 < 0x64 )
    return 2 - (unsigned int)(a1 < 0xA);
  return 3LL;
}
