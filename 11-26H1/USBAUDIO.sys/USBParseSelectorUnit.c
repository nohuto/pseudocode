/*
 * XREFs of USBParseSelectorUnit
 * Callers:
 *     USBParseConvertControlUnits
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildFunctionUnit
 *     USBParseBuildSourceIdArray
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseSelectorUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r14
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  const WCHAR *SourceString; // r15
  int UnitString; // ebx
  _DWORD *v11; // rsi
  int v12; // r8d
  char *v13; // rdx
  unsigned __int16 *v14; // rcx
  int ChannelConfigForUnit; // eax
  int v16; // edx
  unsigned int v17; // [rsp+28h] [rbp-58h]
  int v18; // [rsp+50h] [rbp-30h] BYREF
  int v19[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  int v21; // [rsp+68h] [rbp-18h]

  v4 = *a2;
  if ( (unsigned __int8)v4 >= 5u )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    v6 = *(_QWORD *)(v5 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v5 + 40) + 2LL);
    if ( (unsigned __int64)&a2[v4] <= v6 )
    {
      v7 = a2[4];
      if ( (unsigned __int64)&a2[v7 + 5] <= v6 )
      {
        SourceString = 0LL;
        *(_QWORD *)v19 = 0LL;
        if ( !(_BYTE)v7 )
        {
          return (unsigned int)-1073741670;
        }
        if ( (_DWORD)v4 - 6 == (_DWORD)v7 )
        {
          UnitString = USBParseGetUnitString(a1, a2, v19);
          if ( UnitString < 0 )
          {
            return (unsigned int)-1073741670;
          }
          SourceString = *(const WCHAR **)v19;
        }
        else
        {
          UnitString = 0;
          if ( (_DWORD)v4 - 5 != (_DWORD)v7 )
          {
            return (unsigned int)-1073741670;
          }
        }
        v11 = USBParseBuildSourceIdArray(a2[4], (__int64)(a2 + 5));
        if ( !v11 )
        {
          return (unsigned int)UnitString;
        }
        v12 = a2[3];
        v13 = *(char **)(v5 + 48);
        v14 = *(unsigned __int16 **)(v5 + 40);
        v19[0] = 0;
        v18 = 0;
        ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v14, v13, v12, v19);
        UnitString = ChannelConfigForUnit;
        if ( ChannelConfigForUnit < 0 )
        {
          HIDWORD(v20) = 19;
        }
        else
        {
          ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                                   *(unsigned __int16 **)(v5 + 40),
                                   *(char **)(v5 + 48),
                                   a2[3],
                                   &v18);
          UnitString = ChannelConfigForUnit;
          if ( ChannelConfigForUnit >= 0 )
          {
            v16 = a2[3];
            v17 = a2[4];
            v20 = 0LL;
            UnitString = BusApiBuildFunctionUnit(a1, v16, 3, v19[0], v18, v17, (__int64)v11, SourceString, 0, &v20);
LABEL_18:
            ExFreePool(v11);
            return (unsigned int)UnitString;
          }
          HIDWORD(v20) = 18;
        }
        LODWORD(v20) = 53974265;
        v21 = ChannelConfigForUnit;
        RtlLogUnexpectedCodepath((__int64)&v20);
        goto LABEL_18;
      }
    }
  }
  v20 = 0x6034825E7LL;
  v21 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v20);
  return 3221225473LL;
}
