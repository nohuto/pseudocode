/*
 * XREFs of StorPortPauseDevice
 * Callers:
 *     StorPortPauseDeviceVrfy
 * Callees:
 *     DbgLogRequest
 *     McTemplateK0pqquuu_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidPauseUnitQueue
 *     WPP_SF_DDD
 */

char __fastcall StorPortPauseDevice(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int8 a4, unsigned int a5)
{
  int **v5; // rax
  int v6; // r12d
  __int64 v8; // rbp
  int *v9; // rsi
  int v10; // r15d
  int *v11; // r10
  __int64 v12; // rdx
  int v13; // ecx
  int *v14; // rcx
  unsigned int v15; // r9d
  __int64 v16; // r11
  __int64 v17; // rcx
  __int64 *Unit; // rax
  __int64 v19; // r14
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  int v24; // [rsp+80h] [rbp+8h]

  v5 = *(int ***)(a1 - 16);
  v6 = a2;
  v8 = a4;
  v9 = 0LL;
  v10 = (unsigned __int8)a3;
  v11 = 0LL;
  HIBYTE(v24) = 0;
  v12 = 1314275652LL;
  if ( v5 && *v5 )
  {
    v13 = **v5;
    if ( ((_BYTE)v5[31] & 1) != 0 )
    {
      if ( v13 == 1314275652 )
      {
        v11 = *v5;
      }
    }
    else if ( v13 == 1094997074 )
    {
      v9 = *v5;
    }
  }
  if ( (qword_140175460 & 0x200) != 0 )
  {
    v14 = v9;
    a3 = (__int64)v9;
    if ( !v9 )
    {
      v14 = v11;
      a3 = (__int64)v11;
    }
    if ( v14 )
    {
      if ( *v14 != 1314275652 )
      {
        v15 = v14[1233];
        if ( v15 )
        {
          v16 = *((_QWORD *)v14 + 617);
          if ( v16 )
          {
            v12 = v16 + 48LL * (_InterlockedIncrement(v14 + 1232) % v15);
            *(_DWORD *)v12 = 16;
            *(_QWORD *)(v12 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(v12 + 8) = retaddr;
            *(_QWORD *)(v12 + 16) = a3;
            *(_QWORD *)(v12 + 24) = a5;
            *(_QWORD *)(v12 + 32) = v8 | ((v10 | (unsigned int)(v6 << 8)) << 8);
          }
        }
      }
    }
  }
  if ( v9 )
  {
    v17 = (unsigned int)v9[14];
  }
  else if ( v11 )
  {
    v17 = (unsigned int)v11[14];
  }
  else
  {
    v17 = 255LL;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 4) != 0 )
  {
    McTemplateK0pqquuu_EtwWriteTransfer(v17, v12, a3, a1, a5, v17, v6, v10, v8);
  }
  if ( !v9 )
  {
    return 0;
  }
  LOBYTE(v24) = v6;
  BYTE1(v24) = v10;
  BYTE2(v24) = v8;
  Unit = RaidAdapterFindUnit((__int64)v9, v24);
  v19 = (__int64)Unit;
  if ( !Unit )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      LODWORD(v22) = v8;
      LODWORD(v21) = v10;
      WPP_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        0x10u,
        (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids,
        v6,
        v21,
        v22);
    }
    return 0;
  }
  ++*((_DWORD *)Unit + 568);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    LODWORD(v22) = v8;
    LODWORD(v21) = v10;
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids,
      v6,
      v21,
      v22);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 1440), 134684676, 134684677) != 134684677
    || v19 == -1424 )
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    if ( (qword_140175460 & 0x800) != 0 )
    {
      DbgLogRequest((__int64)v9, 22, retaddr, 594LL, 0LL, 0LL, 0LL);
    }
    return 0;
  }
  *(_DWORD *)(v19 + 1456) = 5;
  *(_DWORD *)(v19 + 1460) = v24;
  *(_DWORD *)(v19 + 1464) = a5;
  RaidPauseUnitQueue(v19);
  ExpInterlockedPushEntrySList((PSLIST_HEADER)v9 + 69, (PSLIST_ENTRY)(v19 + 1424));
  KeInsertQueueDpc((PRKDPC)(v9 + 254), v9 + 252, 0LL);
  return 1;
}
