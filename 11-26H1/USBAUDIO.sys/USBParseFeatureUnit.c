/*
 * XREFs of USBParseFeatureUnit
 * Callers:
 *     USBParseConvertControlUnits
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildFeatureFunctionUnit
 *     memset
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseFeatureUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rsi
  int v6; // r8d
  char *v7; // rdx
  unsigned __int16 *v8; // rcx
  int ChannelConfigForUnit; // ebx
  unsigned __int64 v11; // rcx
  int v12; // r13d
  int v13; // esi
  unsigned __int64 v14; // r14
  unsigned int v15; // esi
  _DWORD *Pool2; // r15
  __int64 v17; // rdx
  int v18; // r9d
  __int16 v19; // r8
  int v20; // r10d
  int i; // [rsp+40h] [rbp-20h] BYREF
  int v22; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  int v24; // [rsp+50h] [rbp-10h]

  v4 = *a2;
  if ( (unsigned __int8)v4 < 6u
    || (v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
        (unsigned __int64)&a2[v4] > *(_QWORD *)(v5 + 40)
                                  + (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(v5 + 40) + 2LL)) )
  {
    v23 = 0x7034825E7LL;
  }
  else
  {
    v6 = a2[3];
    v7 = *(char **)(v5 + 48);
    v8 = *(unsigned __int16 **)(v5 + 40);
    i = 0;
    v22 = 0;
    v23 = 0LL;
    ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v8, v7, v6, &i);
    if ( ChannelConfigForUnit < 0 )
    {
      HIDWORD(v23) = 24;
LABEL_5:
      LODWORD(v23) = 53974265;
      v24 = ChannelConfigForUnit;
      RtlLogUnexpectedCodepath((__int64)&v23);
      return (unsigned int)ChannelConfigForUnit;
    }
    ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                             *(unsigned __int16 **)(v5 + 40),
                             *(char **)(v5 + 48),
                             a2[3],
                             &v22);
    if ( ChannelConfigForUnit < 0 )
    {
      HIDWORD(v23) = 25;
      goto LABEL_5;
    }
    v11 = a2[5];
    if ( !(_BYTE)v11 )
    {
      v23 = 0x103A7FE89LL;
      v24 = -1073741438;
      RtlLogUnexpectedCodepath((__int64)&v23);
      return 3221225858LL;
    }
    v12 = i;
    v13 = 0;
    v14 = ((unsigned __int64)*a2 - 7) / v11;
    if ( (_DWORD)v14 != i + 1 )
    {
      if ( v22 )
      {
        if ( (unsigned int)v14 >= i + 1 )
        {
          return (unsigned int)-1073741438;
        }
        v13 = i - v14 + 1;
      }
      else
      {
        if ( (_DWORD)v14 != i )
        {
          return (unsigned int)-1073741438;
        }
        v13 = 1;
      }
    }
    ChannelConfigForUnit = USBParseGetUnitString(a1, a2, &v23);
    if ( ChannelConfigForUnit < 0 )
    {
      return (unsigned int)ChannelConfigForUnit;
    }
    if ( *a2 >= (unsigned int)v14 * (unsigned __int64)a2[5] + 6 )
    {
      v15 = v14 + v13;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v15, 'AbxE');
      if ( Pool2 )
      {
        v17 = 0LL;
        for ( i = a2[4]; (unsigned int)v17 < (unsigned int)v14; v17 = (unsigned int)(v17 + 1) )
        {
          v18 = a2[5];
          v19 = 0;
          if ( (_BYTE)v18 )
          {
            v20 = v17 * v18;
            do
            {
              v19 = a2[v20 + --v18 + 6] | (unsigned __int16)(v19 << 8);
            }
            while ( v18 );
          }
          Pool2[v17] = v19 & 3 | (4 * (v19 & 0xFFFC));
        }
        if ( (unsigned int)v17 < v15 )
        {
          memset(&Pool2[v17], 0, 4LL * (v15 - (unsigned int)v17));
        }
        ChannelConfigForUnit = BusApiBuildFeatureFunctionUnit(
                                 a1,
                                 a2[3],
                                 v12,
                                 v22,
                                 (__int64)&i,
                                 (const WCHAR *)v23,
                                 Pool2);
        ExFreePool(Pool2);
      }
      return (unsigned int)ChannelConfigForUnit;
    }
    v23 = 0x203A7FE89LL;
  }
  v24 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v23);
  return 3221225473LL;
}
