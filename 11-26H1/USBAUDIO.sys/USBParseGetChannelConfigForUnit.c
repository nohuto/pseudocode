/*
 * XREFs of USBParseGetChannelConfigForUnit
 * Callers:
 *     USBParseExtensionUnit
 *     USBParseFeatureUnit
 *     USBParseMixerUnit
 *     USBParseProcessUnit
 *     USBParseSelectorUnit
 *     USBParseTerminalUnit
 * Callees:
 *     __security_check_cookie
 *     USBParseGetUnit
 */

__int64 __fastcall USBParseGetChannelConfigForUnit(unsigned __int16 *a1, char *a2, int a3, _DWORD *a4)
{
  int v4; // edi
  unsigned __int8 *v6; // rsi
  unsigned __int8 *Unit; // rax
  unsigned __int64 v10; // r9
  unsigned __int8 v11; // al
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+24h] [rbp-1Ch]
  int v18; // [rsp+28h] [rbp-18h]

  *a4 = 0;
  v4 = 0;
  v6 = (unsigned __int8 *)a1 + a1[1];
  while ( 1 )
  {
    Unit = USBParseGetUnit(a1, a2, a3);
    if ( !Unit )
    {
      return 0LL;
    }
    v10 = *Unit;
    if ( &Unit[v10] > v6 )
    {
      v17 = 9;
      goto LABEL_35;
    }
    switch ( Unit[2] )
    {
      case 2u:
        if ( (unsigned __int8)v10 < 0xCu )
        {
          v17 = 14;
          goto LABEL_35;
        }
        v13 = *((unsigned __int16 *)Unit + 4);
        goto LABEL_31;
      case 3u:
        if ( (unsigned __int8)v10 < 9u )
        {
          v17 = 15;
          goto LABEL_35;
        }
        v11 = Unit[7];
        goto LABEL_15;
      case 4u:
        if ( (unsigned __int8)v10 < 5u || (v14 = Unit[4], v10 < v14 + 9) )
        {
          v17 = 10;
          goto LABEL_35;
        }
        v13 = *(unsigned __int16 *)&Unit[v14 + 6];
        goto LABEL_31;
    }
    if ( Unit[2] != 5 )
    {
      break;
    }
    if ( (unsigned __int8)v10 <= 5u )
    {
      v17 = 12;
      goto LABEL_35;
    }
    v11 = Unit[5];
LABEL_15:
    if ( (unsigned int)++v4 >= 0x3E8 )
    {
      return 0LL;
    }
    a3 = v11;
  }
  if ( Unit[2] != 6 )
  {
    if ( (unsigned int)Unit[2] - 7 > 1 )
    {
      return 0LL;
    }
    if ( (unsigned __int8)v10 < 7u || (v12 = Unit[6], v10 < v12 + 12) )
    {
      v17 = 11;
      goto LABEL_35;
    }
    v13 = *(unsigned __int16 *)&Unit[v12 + 8];
LABEL_31:
    *a4 = v13;
    return 0LL;
  }
  if ( (unsigned __int8)v10 >= 6u )
  {
    v11 = Unit[4];
    goto LABEL_15;
  }
  v17 = 13;
LABEL_35:
  v16 = 53974265;
  v18 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v16);
  return 3221225473LL;
}
