/*
 * XREFs of ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18031FC78
 * Callers:
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180322A14 (-CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA-AUISoftLandingExtension@Shell@2Wi.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1802041F4 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 *     ??$hex_to_uint8@G@impl@winrt@@YAEGG@Z @ 0x18031F8BC (--$hex_to_uint8@G@impl@winrt@@YAEGG@Z.c)
 */

__int64 __fastcall winrt::guid::parse<std::basic_string_view<unsigned short>>(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // rcx
  unsigned __int16 *v3; // rax
  __int64 v4; // rax
  unsigned __int16 *v5; // rdi
  __int16 v6; // bx
  __int16 v7; // bx
  __int16 v8; // r13
  char v9; // r12
  char v10; // r15
  char v11; // r14
  char v12; // bp
  char v13; // si
  char v14; // di
  char v15; // r8
  __int64 result; // rax
  unsigned __int8 v17; // [rsp+20h] [rbp-68h]
  unsigned __int8 v18; // [rsp+21h] [rbp-67h]
  unsigned __int8 v19; // [rsp+22h] [rbp-66h]
  unsigned __int8 v20; // [rsp+23h] [rbp-65h]
  __int16 v21; // [rsp+24h] [rbp-64h]
  _BYTE pExceptionObject[80]; // [rsp+38h] [rbp-50h] BYREF

  v2 = a2[1];
  if ( v2 == (unsigned __int16 *)38 )
  {
    v3 = *a2;
    if ( **a2 == 123 )
    {
      if ( v3[37] != 125 )
        goto LABEL_4;
    }
    else if ( *v3 != 40 || v3[37] != 41 )
    {
LABEL_4:
      std::invalid_argument::invalid_argument(
        (std::invalid_argument *)pExceptionObject,
        "value is not a valid GUID string");
      throw (std::invalid_argument *)pExceptionObject;
    }
    *a2 = v3 + 1;
    v4 = 2LL;
    do
    {
      v2 = (unsigned __int16 *)((char *)v2 - 1);
      --v4;
    }
    while ( v4 );
    a2[1] = v2;
  }
  if ( v2 != (unsigned __int16 *)36 )
    goto LABEL_4;
  v5 = *a2;
  if ( (*a2)[8] != 45 || v5[13] != 45 || v5[18] != 45 || v5[23] != 45 )
    goto LABEL_4;
  v20 = winrt::impl::hex_to_uint8<unsigned short>(v5[6], v5[7]);
  v19 = winrt::impl::hex_to_uint8<unsigned short>(v5[4], v5[5]);
  v18 = winrt::impl::hex_to_uint8<unsigned short>(v5[2], v5[3]);
  v17 = winrt::impl::hex_to_uint8<unsigned short>(*v5, v5[1]);
  v6 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[11], v5[12]);
  v21 = v6 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[9], v5[10]) << 8);
  v7 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[16], v5[17]);
  v8 = v7 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[14], v5[15]) << 8);
  v9 = winrt::impl::hex_to_uint8<unsigned short>(v5[19], v5[20]);
  v10 = winrt::impl::hex_to_uint8<unsigned short>(v5[21], v5[22]);
  v11 = winrt::impl::hex_to_uint8<unsigned short>(v5[24], v5[25]);
  v12 = winrt::impl::hex_to_uint8<unsigned short>(v5[26], v5[27]);
  v13 = winrt::impl::hex_to_uint8<unsigned short>(v5[28], v5[29]);
  v14 = winrt::impl::hex_to_uint8<unsigned short>(v5[30], v5[31]);
  LOBYTE(v7) = winrt::impl::hex_to_uint8<unsigned short>((*a2)[32], (*a2)[33]);
  v15 = winrt::impl::hex_to_uint8<unsigned short>((*a2)[34], (*a2)[35]);
  result = a1;
  *(_BYTE *)(a1 + 14) = v7;
  *(_DWORD *)a1 = v20 | ((v19 | ((v18 | (v17 << 8)) << 8)) << 8);
  *(_WORD *)(a1 + 4) = v21;
  *(_WORD *)(a1 + 6) = v8;
  *(_BYTE *)(a1 + 8) = v9;
  *(_BYTE *)(a1 + 9) = v10;
  *(_BYTE *)(a1 + 10) = v11;
  *(_BYTE *)(a1 + 11) = v12;
  *(_BYTE *)(a1 + 12) = v13;
  *(_BYTE *)(a1 + 13) = v14;
  *(_BYTE *)(a1 + 15) = v15;
  return result;
}
