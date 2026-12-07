/*
 * XREFs of USBParseProcessUnit
 * Callers:
 *     USBParseConvertControlUnits
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildProcessFunctionUnit
 *     USBParseBuildSourceIdArray
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseProcessUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r13
  unsigned __int64 v5; // r15
  unsigned __int8 *v6; // rsi
  __int64 v7; // r14
  int UnitString; // ebx
  unsigned __int8 *v9; // rbx
  unsigned __int8 *v10; // r8
  __int64 v11; // rcx
  int v12; // r9d
  PVOID Pool2; // r14
  __int64 v14; // rdx
  signed int v15; // esi
  _DWORD *v16; // r15
  int v17; // r8d
  char *v18; // rdx
  unsigned __int16 *v19; // rcx
  int ChannelConfigForUnit; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v24; // [rsp+50h] [rbp-29h]
  unsigned __int16 v25; // [rsp+70h] [rbp-9h]
  int v26; // [rsp+74h] [rbp-5h]
  int v27; // [rsp+78h] [rbp-1h] BYREF
  int v28; // [rsp+7Ch] [rbp+3h] BYREF
  PCWSTR v29; // [rsp+80h] [rbp+7h] BYREF
  int v30[2]; // [rsp+88h] [rbp+Fh] BYREF
  int v31; // [rsp+90h] [rbp+17h]

  *(_QWORD *)v30 = a1;
  v3 = *a2;
  if ( (unsigned __int8)v3 < 7u
    || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
        v5 = *(_QWORD *)(v4 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v4 + 40) + 2LL),
        (unsigned __int64)&a2[v3] > v5)
    || (v6 = &a2[a2[6]], (unsigned __int64)(v6 + 12) > v5) )
  {
    v30[1] = 1;
    goto LABEL_38;
  }
  v7 = v6[11];
  v25 = *((_WORD *)a2 + 2);
  v29 = 0LL;
  UnitString = USBParseGetUnitString(a1, a2, &v29);
  if ( UnitString < 0 )
  {
    return (unsigned int)UnitString;
  }
  v9 = &v6[v7];
  v10 = &v6[v7 + 13];
  if ( (unsigned __int64)v10 >= v5 )
  {
    v30[1] = 2;
LABEL_38:
    v30[0] = 53883493;
    goto LABEL_39;
  }
  v11 = v6[11];
  if ( (unsigned __int64)&v6[v11 + 12] <= v5 )
  {
    v12 = 0;
    Pool2 = 0LL;
    v26 = 0;
    v14 = (unsigned int)(v11 - 1);
    if ( (_BYTE)v11 )
    {
      do
      {
        v12 = v6[v14 + 12] | (v12 << 8);
        v14 = (unsigned int)(v14 - 1);
      }
      while ( (int)v14 >= 0 );
      v26 = v12;
    }
    if ( v25 != 1 && v25 != 2 )
    {
      v15 = 0;
      goto LABEL_15;
    }
    v15 = *v10;
    if ( !(_BYTE)v15 )
    {
LABEL_15:
      v16 = USBParseBuildSourceIdArray(a2[6], (__int64)(a2 + 7));
      if ( !v16 )
      {
        UnitString = -1073741670;
LABEL_34:
        if ( Pool2 )
        {
          ExFreePool(Pool2);
        }
        return (unsigned int)UnitString;
      }
      v17 = a2[3];
      v18 = *(char **)(v4 + 48);
      v19 = *(unsigned __int16 **)(v4 + 40);
      v28 = 0;
      v27 = 0;
      ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v19, v18, v17, &v28);
      UnitString = ChannelConfigForUnit;
      if ( ChannelConfigForUnit < 0 )
      {
        v30[1] = 27;
      }
      else
      {
        ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                                 *(unsigned __int16 **)(v4 + 40),
                                 *(char **)(v4 + 48),
                                 a2[3],
                                 &v27);
        UnitString = ChannelConfigForUnit;
        if ( ChannelConfigForUnit >= 0 )
        {
          UnitString = BusApiBuildProcessFunctionUnit(
                         *(__int64 *)v30,
                         a2[3],
                         a2[6],
                         (unsigned int)v25 + 1,
                         v28,
                         v27,
                         a2[6],
                         (__int64)v16,
                         v29,
                         v26,
                         v24,
                         v15,
                         (__int64)Pool2);
LABEL_32:
          ExFreePool(v16);
          goto LABEL_34;
        }
        v30[1] = 26;
      }
      v30[0] = 53974265;
      v31 = ChannelConfigForUnit;
      RtlLogUnexpectedCodepath((__int64)v30);
      goto LABEL_32;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * *v10, 'AbxE');
    if ( Pool2 )
    {
      v21 = (unsigned __int64)&v9[2 * (v15 - 1) + 14];
      if ( v21 >= v5 || v21 <= (unsigned __int64)a2 || *a2 < v9 - a2 + 2LL * (unsigned int)(v15 - 1) + 15 )
      {
        ExFreePool(Pool2);
        v30[1] = 3;
        goto LABEL_38;
      }
      v22 = 0LL;
      do
      {
        *((_DWORD *)Pool2 + v22) = *(unsigned __int16 *)&v9[2 * v22 + 14];
        v22 = (unsigned int)(v22 + 1);
      }
      while ( (int)v22 < v15 );
      goto LABEL_15;
    }
    return (unsigned int)-1073741670;
  }
  v30[0] = 61341321;
  v30[1] = 3;
LABEL_39:
  v31 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)v30);
  return 3221225473LL;
}
