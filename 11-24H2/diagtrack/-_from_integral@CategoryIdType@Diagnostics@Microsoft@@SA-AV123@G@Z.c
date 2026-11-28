/*
 * XREFs of ?_from_integral@CategoryIdType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800DE5D4
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x1800DEC64 (-_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA-AU-$optional@VCategoryIdType@Di.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

_WORD *Microsoft::Diagnostics::CategoryIdType::_from_integral()
{
  int v0; // eax
  _WORD *v1; // r10
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(_DWORD *)Microsoft::Diagnostics::CategoryIdType::_from_integral_nothrow(&v4);
  if ( !(_BYTE)v0 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "CategoryIdType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v1 = HIWORD(v0);
  return v1;
}
