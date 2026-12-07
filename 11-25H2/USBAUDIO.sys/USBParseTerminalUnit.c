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
  unsigned int v3; // r15d
  int PinIndexForStreamingTerminal; // r12d
  int MicArrayDescriptor; // ebx
  __int64 v8; // r14
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  _WORD *v11; // rsi
  int v12; // r8d
  char *v13; // rdx
  unsigned __int16 *v14; // rcx
  int ChannelConfigForUnit; // eax
  int v17; // [rsp+60h] [rbp-9h] BYREF
  int v18; // [rsp+64h] [rbp-5h] BYREF
  int v19; // [rsp+68h] [rbp-1h] BYREF
  __int64 v20; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v21; // [rsp+78h] [rbp+Fh] BYREF
  int v22; // [rsp+80h] [rbp+17h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v21 = 0LL;
  PinIndexForStreamingTerminal = -1;
  v20 = 0LL;
  MicArrayDescriptor = 0;
  v8 = *(_QWORD *)(v2 + 72);
  v9 = *(_QWORD *)(v8 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v8 + 40) + 2LL);
  v10 = *a2;
  if ( a2[2] == 2 )
  {
    if ( (unsigned __int8)v10 >= 0xCu && (unsigned __int64)&a2[v10] <= v9 )
    {
      v11 = a2 + 4;
      v17 = -1;
      if ( *((_WORD *)a2 + 2) == 517 )
      {
        MicArrayDescriptor = USBParseGetMicArrayDescriptor(a1, (__int64)a2, &v20);
        if ( MicArrayDescriptor == -1073741275 )
        {
          MicArrayDescriptor = 0;
        }
      }
      if ( MicArrayDescriptor < 0 )
      {
        return (unsigned int)MicArrayDescriptor;
      }
LABEL_13:
      MicArrayDescriptor = USBParseGetUnitString(a1, a2, &v21);
      if ( MicArrayDescriptor >= 0 )
      {
        v12 = a2[3];
        v13 = *(char **)(v8 + 48);
        v14 = *(unsigned __int16 **)(v8 + 40);
        v19 = 0;
        v18 = 0;
        ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v14, v13, v12, &v19);
        MicArrayDescriptor = ChannelConfigForUnit;
        if ( ChannelConfigForUnit < 0 )
        {
          HIDWORD(v21) = 16;
        }
        else
        {
          ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                                   *(unsigned __int16 **)(v8 + 40),
                                   *(char **)(v8 + 48),
                                   a2[3],
                                   &v18);
          MicArrayDescriptor = ChannelConfigForUnit;
          if ( ChannelConfigForUnit >= 0 )
          {
            if ( *v11 == 257 )
            {
              PinIndexForStreamingTerminal = USBParseGetPinIndexForStreamingTerminal(v8, a2, 0);
            }
            return (unsigned int)BusApiBuildTerminalFunctionUnit(
                                   a1,
                                   a2[3],
                                   v3,
                                   v19,
                                   v18,
                                   v3,
                                   &v17,
                                   v21,
                                   v20,
                                   (unsigned __int16)*v11,
                                   1,
                                   PinIndexForStreamingTerminal);
          }
          HIDWORD(v21) = 17;
        }
        LODWORD(v21) = 53974265;
        v22 = ChannelConfigForUnit;
        RtlLogUnexpectedCodepath((__int64)&v21);
      }
      return (unsigned int)MicArrayDescriptor;
    }
    HIDWORD(v21) = 4;
  }
  else
  {
    if ( (unsigned __int8)v10 >= 9u && (unsigned __int64)&a2[v10] <= v9 )
    {
      v11 = a2 + 4;
      v17 = a2[7];
      v3 = 1;
      goto LABEL_13;
    }
    HIDWORD(v21) = 5;
  }
  LODWORD(v21) = 55059943;
  v22 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v21);
  return 3221225473LL;
}
