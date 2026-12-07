/*
 * XREFs of USBParseMixerUnit
 * Callers:
 *     USBParseConvertControlUnits
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildMixerFunctionUnit
 *     USBHwAllocateAndBag
 *     USBParseBuildSourceIdArray
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseMixerUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r13
  unsigned __int64 v5; // r15
  unsigned __int8 *v6; // rsi
  unsigned __int8 *v7; // r14
  int UnitString; // ebx
  int v9; // ecx
  unsigned int i; // edx
  int v11; // r8d
  int v12; // eax
  int v13; // r8d
  unsigned __int64 v14; // rcx
  unsigned int v15; // r12d
  unsigned __int64 v16; // rax
  int v17; // edx
  unsigned int v18; // r15d
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // r15d
  unsigned int j; // edx
  __int64 v23; // rcx
  _DWORD *v24; // rsi
  int v25; // r8d
  char *v26; // rdx
  unsigned __int16 *v27; // rcx
  int ChannelConfigForUnit; // eax
  int v30; // [rsp+50h] [rbp-19h] BYREF
  __int64 v31; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int8 *v32; // [rsp+60h] [rbp-9h] BYREF
  const WCHAR *v33; // [rsp+68h] [rbp-1h] BYREF
  __int64 v34; // [rsp+70h] [rbp+7h] BYREF
  int v35; // [rsp+78h] [rbp+Fh]

  v34 = a1;
  v3 = *a2;
  if ( (unsigned __int8)v3 < 5u
    || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
        v5 = *(_QWORD *)(v4 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v4 + 40) + 2LL),
        (unsigned __int64)&a2[v3] > v5)
    || (v31 = a2[4], v6 = &a2[v31], v7 = &a2[v31 + 9], (unsigned __int64)v7 > v5) )
  {
    LODWORD(v34) = 53816052;
    goto LABEL_37;
  }
  v33 = 0LL;
  UnitString = USBParseGetUnitString(a1, a2, &v33);
  if ( UnitString < 0 )
  {
    return (unsigned int)UnitString;
  }
  if ( *((_WORD *)v6 + 3) )
  {
    v9 = 0;
    for ( i = 0; i < 0x10; ++i )
    {
      v12 = v9 + 1;
      v11 = *((unsigned __int16 *)v6 + 3);
      if ( !_bittest(&v11, i) )
      {
        v12 = v9;
      }
      v9 = v12;
    }
    if ( v12 != v6[5] )
    {
      return (unsigned int)-1073741438;
    }
  }
  v13 = a2[4];
  v14 = *a2;
  v30 = 0;
  v32 = 0LL;
  if ( v14 < (unsigned __int64)(unsigned int)(v13 + 1) + 9 )
  {
    LODWORD(v34) = 53975322;
LABEL_37:
    HIDWORD(v34) = 1;
    goto LABEL_38;
  }
  v15 = v14 - (v13 + 1) - 9;
  v16 = (unsigned __int64)&v6[v15 + 8];
  if ( v16 < v5 && v16 > (unsigned __int64)a2 && v14 >= (unsigned __int64)v15 + v31 + 9 )
  {
    v17 = 0;
    v18 = 0;
    LODWORD(v31) = 0;
    if ( (_BYTE)v13 )
    {
      while ( 1 )
      {
        v19 = USBParseCountOutputChannelsForUnit(
                *(unsigned __int16 **)(v4 + 40),
                *(char **)(v4 + 48),
                a2[v18 + 5],
                &v30);
        UnitString = v19;
        if ( v19 < 0 )
        {
          break;
        }
        ++v18;
        v17 = v30 + v31;
        v20 = a2[4];
        LODWORD(v31) = v30 + v31;
        if ( v18 >= v20 )
        {
          goto LABEL_20;
        }
      }
      v34 = 0x15033794F9LL;
      v35 = v19;
      RtlLogUnexpectedCodepath((__int64)&v34);
      return (unsigned int)UnitString;
    }
LABEL_20:
    v21 = ((v17 * (unsigned int)v6[5]) >> 3) + ((((_BYTE)v17 * v6[5]) & 7) != 0);
    if ( v21 > v15 )
    {
      UnitString = USBHwAllocateAndBag((PVOID *)&v32, v21, POOL_FLAG_PAGED, *(void **)(v34 + 8));
      if ( UnitString < 0 )
      {
        return (unsigned int)-1073741670;
      }
      v7 = v32;
      for ( j = 0; j < v15; v7[v23] = v6[v23 + 9] )
      {
        v23 = j++;
      }
    }
    v24 = USBParseBuildSourceIdArray(a2[4], (__int64)(a2 + 5));
    if ( v24 )
    {
      v25 = a2[3];
      v26 = *(char **)(v4 + 48);
      v27 = *(unsigned __int16 **)(v4 + 40);
      v30 = 0;
      LODWORD(v31) = 0;
      ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v27, v26, v25, &v30);
      UnitString = ChannelConfigForUnit;
      if ( ChannelConfigForUnit < 0 )
      {
        HIDWORD(v34) = 23;
      }
      else
      {
        ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                                 *(unsigned __int16 **)(v4 + 40),
                                 *(char **)(v4 + 48),
                                 a2[3],
                                 &v31);
        UnitString = ChannelConfigForUnit;
        if ( ChannelConfigForUnit >= 0 )
        {
          UnitString = BusApiBuildMixerFunctionUnit(v34, a2[3], v30, v31, a2[4], (__int64)v24, v33, v21, (__int64)v7);
LABEL_34:
          ExFreePool(v24);
          return (unsigned int)UnitString;
        }
        HIDWORD(v34) = 22;
      }
      LODWORD(v34) = 53974265;
      v35 = ChannelConfigForUnit;
      RtlLogUnexpectedCodepath((__int64)&v34);
      goto LABEL_34;
    }
    return (unsigned int)UnitString;
  }
  v34 = 0x203352AF4LL;
LABEL_38:
  v35 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v34);
  return 3221225473LL;
}
