/*
 * XREFs of RtlIpv4StringToAddressExW
 * Callers:
 *     <none>
 * Callees:
 *     iswctype
 *     RtlIpv4StringToAddressW
 */

NTSTATUS __stdcall RtlIpv4StringToAddressExW(
        PCWSTR AddressString,
        BOOLEAN Strict,
        struct in_addr *Address,
        PUSHORT Port)
{
  LPCWSTR v6; // rsi
  unsigned __int16 v7; // bp
  unsigned __int16 v8; // bx
  WCHAR v9; // r15
  int v10; // edi
  __int16 v11; // bx
  LPCWSTR v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( !AddressString || !Address || !Port || RtlIpv4StringToAddressW(AddressString, Strict, &v12, Address) < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *v12 == 58 )
  {
    v6 = v12 + 1;
    v7 = 10;
    v8 = 0;
    if ( v12[1] == 48 )
    {
      v7 = 8;
      v6 = v12 + 2;
      if ( ((v12[2] - 88) & 0xFFDF) == 0 )
      {
        v7 = 16;
        v6 = v12 + 3;
      }
    }
    v9 = *v6;
    while ( 1 )
    {
      v10 = *v6++;
      if ( !(_WORD)v10 )
      {
        break;
      }
      if ( (unsigned __int16)v10 < 0x80u && iswctype(v10, 4u) && (unsigned __int16)(v10 - 48) < v7 )
      {
        if ( v10 + v8 * (unsigned int)v7 - 48 > 0xFFFF )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v11 = v8 * v7 - 48;
      }
      else
      {
        if ( v7 != 16
          || (unsigned __int16)v10 >= 0x80u
          || !iswctype(v10, 0x80u)
          || v10 + 16 * v8 - (iswctype(v10, 2u) != 0 ? 97 : 65) + 10 > 0xFFFFu )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v11 = 16 * v8;
        LOWORD(v10) = v10 - (iswctype(v10, 2u) != 0 ? 97 : 65) + 10;
      }
      v8 = v10 + v11;
    }
    if ( !v9 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    if ( *v12 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v8 = 0;
  }
  *Port = __ROR2__(v8, 8);
  return 0;
}
