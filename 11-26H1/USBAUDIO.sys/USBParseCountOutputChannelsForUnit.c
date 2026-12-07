/*
 * XREFs of USBParseCountOutputChannelsForUnit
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

__int64 __fastcall USBParseCountOutputChannelsForUnit(unsigned __int16 *a1, char *a2, int a3, _DWORD *a4)
{
  int v4; // edi
  unsigned __int8 *v6; // rsi
  unsigned __int8 *Unit; // rax
  unsigned __int8 *v10; // rdx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int8 v17; // al
  int v18; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // [rsp+20h] [rbp-20h] BYREF
  int v24; // [rsp+24h] [rbp-1Ch]
  int v25; // [rsp+28h] [rbp-18h]

  *a4 = 0;
  v4 = 0;
  v6 = (unsigned __int8 *)a1 + a1[1];
  while ( 1 )
  {
    Unit = USBParseGetUnit(a1, a2, a3);
    v10 = Unit;
    if ( !Unit )
    {
      return 0LL;
    }
    v11 = *Unit;
    if ( &Unit[v11] > v6 )
    {
      v24 = 1;
      goto LABEL_40;
    }
    v12 = Unit[2] - 2;
    if ( !v12 )
    {
      if ( (unsigned __int8)v11 < 0xCu )
      {
        v24 = 2;
        goto LABEL_40;
      }
      v21 = v10[7];
      goto LABEL_37;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      if ( (unsigned __int8)v11 < 9u )
      {
        v24 = 3;
        goto LABEL_40;
      }
      v17 = v10[7];
      goto LABEL_15;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      if ( (unsigned __int8)v11 < 5u || (v22 = v10[4], v11 < v22 + 5) )
      {
        v24 = 4;
        goto LABEL_40;
      }
      v21 = v10[v22 + 5];
      goto LABEL_37;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      break;
    }
    if ( (unsigned __int8)v11 <= 5u )
    {
      v24 = 5;
      goto LABEL_40;
    }
    v17 = v10[5];
LABEL_15:
    if ( (unsigned int)++v4 >= 0x3E8 )
    {
      return 0LL;
    }
    a3 = v17;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v18 = v16 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
      {
        *a4 = 0;
        return 0LL;
      }
      if ( (unsigned __int8)v11 < 7u || (v20 = v10[6], v11 < v20 + 7) )
      {
        v24 = 8;
        goto LABEL_40;
      }
    }
    else if ( (unsigned __int8)v11 < 7u || (v20 = v10[6], v11 < v20 + 7) )
    {
      v24 = 7;
      goto LABEL_40;
    }
    v21 = v10[v20 + 7];
LABEL_37:
    *a4 = v21;
    return 0LL;
  }
  if ( (unsigned __int8)v11 >= 6u )
  {
    v17 = v10[4];
    goto LABEL_15;
  }
  v24 = 6;
LABEL_40:
  v23 = 53974265;
  v25 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v23);
  return 3221225473LL;
}
