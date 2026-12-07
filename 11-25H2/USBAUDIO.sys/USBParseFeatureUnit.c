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
  __int64 v5; // rbx
  int v6; // r8d
  char *v7; // rdx
  unsigned __int16 *v8; // rcx
  int v9; // esi
  int v10; // eax
  unsigned int v11; // r14d
  int ChannelConfigForUnit; // eax
  unsigned int UnitString; // ebx
  unsigned __int64 v15; // rcx
  int v16; // r13d
  unsigned __int64 v17; // r14
  unsigned int v18; // esi
  _DWORD *Pool2; // rax
  _DWORD *v20; // r15
  __int64 v21; // rdx
  int *v22; // r11
  int v23; // r10d
  __int16 v24; // r8
  __int64 v25; // r9
  int v26; // [rsp+40h] [rbp-20h] BYREF
  int v27; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h] BYREF
  int v29; // [rsp+50h] [rbp-10h]

  v4 = *a2;
  if ( (unsigned __int8)v4 < 6u
    || (v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
        (unsigned __int64)&a2[v4] > *(_QWORD *)(v5 + 40)
                                  + (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(v5 + 40) + 2LL)) )
  {
    v28 = 0x7034825E7LL;
  }
  else
  {
    v6 = a2[3];
    v7 = *(char **)(v5 + 48);
    v8 = *(unsigned __int16 **)(v5 + 40);
    v26 = 0;
    v9 = 0;
    v27 = 0;
    v28 = 0LL;
    v10 = USBParseCountOutputChannelsForUnit(v8, v7, v6, &v26);
    v11 = v10;
    if ( v10 < 0 )
    {
      v28 = 0x18033794F9LL;
      v29 = v10;
      RtlLogUnexpectedCodepath((__int64)&v28);
      return v11;
    }
    ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                             *(unsigned __int16 **)(v5 + 40),
                             *(char **)(v5 + 48),
                             a2[3],
                             &v27);
    UnitString = ChannelConfigForUnit;
    if ( ChannelConfigForUnit < 0 )
    {
      v28 = 0x19033794F9LL;
      v29 = ChannelConfigForUnit;
      RtlLogUnexpectedCodepath((__int64)&v28);
      return UnitString;
    }
    v15 = a2[5];
    if ( !(_BYTE)v15 )
    {
      v28 = 0x103A7FE89LL;
      v29 = -1073741438;
      RtlLogUnexpectedCodepath((__int64)&v28);
      return 3221225858LL;
    }
    v16 = v26;
    v17 = ((unsigned __int64)*a2 - 7) / v15;
    if ( (_DWORD)v17 != v26 + 1 )
    {
      if ( v27 )
      {
        if ( (unsigned int)v17 >= v26 + 1 )
        {
          return (unsigned int)-1073741438;
        }
        v9 = v26 - v17 + 1;
      }
      else
      {
        if ( (_DWORD)v17 != v26 )
        {
          return (unsigned int)-1073741438;
        }
        v9 = 1;
      }
    }
    UnitString = USBParseGetUnitString(a1, a2, &v28);
    if ( (UnitString & 0x80000000) != 0 )
    {
      return UnitString;
    }
    if ( *a2 >= (unsigned int)v17 * (unsigned __int64)a2[5] + 6 )
    {
      v18 = v17 + v9;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v18, 'AbxE');
      v20 = Pool2;
      if ( Pool2 )
      {
        v21 = 0LL;
        v26 = a2[4];
        if ( (_DWORD)v17 )
        {
          v22 = Pool2;
          do
          {
            v23 = a2[5];
            v24 = 0;
            if ( a2[5] )
            {
              LODWORD(v25) = v23 + v21 * v23;
              do
              {
                v25 = (unsigned int)(v25 - 1);
                v24 = a2[v25 + 6] | (unsigned __int16)(v24 << 8);
                --v23;
              }
              while ( v23 );
            }
            v21 = (unsigned int)(v21 + 1);
            *v22++ = v24 & 3 | (4 * (v24 & 0xFFFC));
          }
          while ( (unsigned int)v21 < (unsigned int)v17 );
        }
        if ( (unsigned int)v21 < v18 )
        {
          memset(&Pool2[v21], 0, 4LL * (v18 - (unsigned int)v21));
        }
        UnitString = BusApiBuildFeatureFunctionUnit(a1, a2[3], v16, v27, &v26, (const WCHAR *)v28, v20);
        ExFreePool(v20);
      }
      return UnitString;
    }
    v28 = 0x203A7FE89LL;
  }
  v29 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v28);
  return 3221225473LL;
}
