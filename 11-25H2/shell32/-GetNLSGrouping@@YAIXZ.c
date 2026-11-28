/*
 * XREFs of ?GetNLSGrouping@@YAIXZ @ 0x1800B1D74
 * Callers:
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800B1150 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800B1C88 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 GetNLSGrouping(void)
{
  unsigned int v0; // ecx
  WCHAR *i; // rdx
  int v2; // r8d
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  if ( !GetLocaleInfoW(0x400u, 0x10u, LCData, 32) )
    return 3LL;
  v0 = 0;
  for ( i = LCData; *i != 48; ++i )
  {
    v2 = *i;
    if ( (unsigned int)(v2 - 48) >= 0xA )
    {
      if ( !*i )
      {
        v0 *= 10;
        return v0;
      }
    }
    else
    {
      v0 = v2 + 2 * (5 * v0 - 24);
    }
  }
  return v0;
}
