/*
 * XREFs of ??$hex_to_uint@G@impl@winrt@@YAEG@Z @ 0x18031F8F4
 * Callers:
 *     ??$hex_to_uint8@G@impl@winrt@@YAEGG@Z @ 0x18031F8BC (--$hex_to_uint8@G@impl@winrt@@YAEGG@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1802041F4 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 */

__int64 __fastcall winrt::impl::hex_to_uint<unsigned short>(int a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)(a1 - 48);
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)(a1 - 55);
  if ( (unsigned __int16)(a1 - 97) > 5u )
  {
    std::invalid_argument::invalid_argument(
      (std::invalid_argument *)pExceptionObject,
      "Character is not a hexadecimal digit");
    throw (std::invalid_argument *)pExceptionObject;
  }
  return (unsigned int)(a1 - 87);
}
