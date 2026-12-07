/*
 * XREFs of USBParseExtensionUnit
 * Callers:
 *     USBParseConvertControlUnits
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildExtensionFunctionUnit
 *     USBParseBuildSourceIdArray
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseExtensionUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r15
  unsigned __int64 v7; // r8
  unsigned __int8 *v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // r8
  int UnitString; // edi
  _DWORD *v14; // rsi
  int v15; // r8d
  char *v16; // rdx
  unsigned __int16 *v17; // rcx
  int ChannelConfigForUnit; // eax
  int v20; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+54h] [rbp-1Ch] BYREF
  const WCHAR *v22; // [rsp+58h] [rbp-18h] BYREF
  int v23; // [rsp+60h] [rbp-10h]

  v4 = *a2;
  if ( (unsigned __int8)v4 < 7u
    || (v5 = (unsigned int)v4,
        v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
        v7 = *(_QWORD *)(v6 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v6 + 40) + 2LL),
        (unsigned __int64)&a2[v4] > v7)
    || (v8 = &a2[a2[6]], (unsigned __int64)(v8 + 12) > v7) )
  {
    HIDWORD(v22) = 1;
  }
  else
  {
    v9 = v8[11];
    v10 = (unsigned __int64)&v8[v9 + 12];
    v22 = 0LL;
    if ( v10 < v7 && v10 > (unsigned __int64)a2 && v5 >= (__int64)&v8[(unsigned int)v9 - (_QWORD)a2 + 13] )
    {
      v11 = 0;
      LODWORD(v12) = v9;
      if ( (_BYTE)v9 )
      {
        do
        {
          v12 = (unsigned int)(v12 - 1);
          v11 = v8[v12 + 12] | (v11 << 8);
        }
        while ( (_DWORD)v12 );
      }
      UnitString = USBParseGetUnitString(a1, a2, &v22);
      if ( UnitString < 0 )
      {
        return (unsigned int)UnitString;
      }
      v14 = USBParseBuildSourceIdArray(a2[6], (__int64)(a2 + 7));
      if ( !v14 )
      {
        return (unsigned int)-1073741670;
      }
      v15 = a2[3];
      v16 = *(char **)(v6 + 48);
      v17 = *(unsigned __int16 **)(v6 + 40);
      v21 = 0;
      v20 = 0;
      ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v17, v16, v15, &v21);
      UnitString = ChannelConfigForUnit;
      if ( ChannelConfigForUnit < 0 )
      {
        HIDWORD(v22) = 28;
      }
      else
      {
        ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                                 *(unsigned __int16 **)(v6 + 40),
                                 *(char **)(v6 + 48),
                                 a2[3],
                                 &v20);
        UnitString = ChannelConfigForUnit;
        if ( ChannelConfigForUnit >= 0 )
        {
          UnitString = BusApiBuildExtensionFunctionUnit(
                         a1,
                         a2[3],
                         v21,
                         v20,
                         a2[6],
                         (__int64)v14,
                         v22,
                         *((unsigned __int16 *)a2 + 2),
                         v11);
LABEL_17:
          ExFreePool(v14);
          return (unsigned int)UnitString;
        }
        HIDWORD(v22) = 29;
      }
      LODWORD(v22) = 53974265;
      v23 = ChannelConfigForUnit;
      RtlLogUnexpectedCodepath((__int64)&v22);
      goto LABEL_17;
    }
    HIDWORD(v22) = 2;
  }
  LODWORD(v22) = 53865776;
  v23 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v22);
  return 3221225473LL;
}
