/*
 * XREFs of USBParseTerminalUnit
 * Callers:
 *     USBParseConvertControlUnits
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildTerminalFunctionUnit
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetMicArrayDescriptor
 *     USBParseGetPinIndexForStreamingTerminal
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseTerminalUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v2; // rax
  int PinIndexForStreamingTerminal; // r12d
  __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned int v9; // r14d
  _WORD *v10; // rsi
  int MicArrayDescriptor; // eax
  int UnitString; // ebx
  int v13; // r8d
  char *v14; // rdx
  unsigned __int16 *v15; // rcx
  int ChannelConfigForUnit; // eax
  int v18; // [rsp+60h] [rbp-9h] BYREF
  int v19; // [rsp+64h] [rbp-5h] BYREF
  int v20; // [rsp+68h] [rbp-1h] BYREF
  __int64 v21; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v22; // [rsp+78h] [rbp+Fh] BYREF
  int v23; // [rsp+80h] [rbp+17h]

  v2 = *(_QWORD *)(a1 + 16);
  v22 = 0LL;
  PinIndexForStreamingTerminal = -1;
  v21 = 0LL;
  v6 = *(_QWORD *)(v2 + 72);
  v7 = *a2;
  v8 = *(_QWORD *)(v6 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v6 + 40) + 2LL);
  if ( a2[2] == 2 )
  {
    if ( (unsigned __int8)v7 >= 0xCu && (unsigned __int64)&a2[v7] <= v8 )
    {
      v9 = 0;
      v18 = -1;
      v10 = a2 + 4;
      if ( *((_WORD *)a2 + 2) == 517 )
      {
        MicArrayDescriptor = USBParseGetMicArrayDescriptor(a1, (__int64)a2, &v21);
        UnitString = MicArrayDescriptor;
        if ( MicArrayDescriptor != -1073741275 && MicArrayDescriptor < 0 )
        {
          return (unsigned int)UnitString;
        }
      }
      goto LABEL_12;
    }
    HIDWORD(v22) = 4;
  }
  else
  {
    if ( (unsigned __int8)v7 >= 9u && (unsigned __int64)&a2[v7] <= v8 )
    {
      v10 = a2 + 4;
      v18 = a2[7];
      v9 = 1;
LABEL_12:
      UnitString = USBParseGetUnitString(a1, a2, &v22);
      if ( UnitString >= 0 )
      {
        v13 = a2[3];
        v14 = *(char **)(v6 + 48);
        v15 = *(unsigned __int16 **)(v6 + 40);
        v20 = 0;
        v19 = 0;
        ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v15, v14, v13, &v20);
        UnitString = ChannelConfigForUnit;
        if ( ChannelConfigForUnit < 0 )
        {
          HIDWORD(v22) = 16;
        }
        else
        {
          ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                                   *(unsigned __int16 **)(v6 + 40),
                                   *(char **)(v6 + 48),
                                   a2[3],
                                   &v19);
          UnitString = ChannelConfigForUnit;
          if ( ChannelConfigForUnit >= 0 )
          {
            if ( *v10 == 257 )
            {
              PinIndexForStreamingTerminal = USBParseGetPinIndexForStreamingTerminal(v6, a2, 0);
            }
            return (unsigned int)BusApiBuildTerminalFunctionUnit(
                                   a1,
                                   a2[3],
                                   v9,
                                   v20,
                                   v19,
                                   v9,
                                   (__int64)&v18,
                                   v22,
                                   v21,
                                   (unsigned __int16)*v10,
                                   1,
                                   PinIndexForStreamingTerminal);
          }
          HIDWORD(v22) = 17;
        }
        LODWORD(v22) = 53974265;
        v23 = ChannelConfigForUnit;
        RtlLogUnexpectedCodepath((__int64)&v22);
      }
      return (unsigned int)UnitString;
    }
    HIDWORD(v22) = 5;
  }
  LODWORD(v22) = 55059943;
  v23 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v22);
  return 3221225473LL;
}
