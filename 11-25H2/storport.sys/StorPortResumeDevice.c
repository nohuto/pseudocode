/*
 * XREFs of StorPortResumeDevice
 * Callers:
 *     StorPortResumeDeviceVrfy
 * Callees:
 *     DbgLogRequest
 *     McTemplateK0pquuu_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidQueueDeferredItem
 *     WPP_SF_DDD
 */

char __fastcall StorPortResumeDevice(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  char *v4; // rsi
  char **v5; // rax
  char *v6; // rdi
  __int64 v7; // rbp
  int v9; // r14d
  int v10; // r15d
  int v11; // ecx
  __int64 v12; // rcx
  __int64 *Unit; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  int v21; // [rsp+60h] [rbp+8h]

  HIBYTE(v21) = 0;
  v4 = 0LL;
  v5 = *(char ***)(a1 - 16);
  v6 = 0LL;
  v7 = a4;
  v9 = (unsigned __int8)a3;
  v10 = (unsigned __int8)a2;
  if ( v5 && *v5 )
  {
    v11 = *(_DWORD *)*v5;
    if ( ((_BYTE)v5[31] & 1) != 0 )
    {
      if ( v11 == 1314275652 )
      {
        v6 = *v5;
      }
    }
    else if ( v11 == 1094997074 )
    {
      v4 = *v5;
    }
  }
  if ( (qword_140175460 & 0x200) != 0 )
  {
    v15 = (__int64)v4;
    v16 = (__int64)v4;
    if ( !v4 )
    {
      v15 = (__int64)v6;
      v16 = (__int64)v6;
    }
    DbgLogRequest(v16, 17, retaddr, v15, 0LL, v7 | (((unsigned __int8)a3 | ((unsigned __int8)a2 << 8)) << 8), 0LL);
  }
  if ( v4 )
  {
    v12 = *((unsigned int *)v4 + 14);
  }
  else if ( v6 )
  {
    v12 = *((unsigned int *)v6 + 14);
  }
  else
  {
    v12 = 255LL;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 4) != 0 )
  {
    LOBYTE(v19) = v9;
    LOBYTE(v18) = v10;
    LODWORD(v17) = v12;
    McTemplateK0pquuu_EtwWriteTransfer(v12, a2, a3, a1, v17, v18, v19, v7);
  }
  if ( !v4 )
  {
    return 0;
  }
  LOBYTE(v21) = v10;
  BYTE1(v21) = v9;
  BYTE2(v21) = v7;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    LODWORD(v18) = v7;
    LODWORD(v17) = v9;
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0x12u,
      (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids,
      v10,
      v17,
      v18);
  }
  Unit = RaidAdapterFindUnit((__int64)v4, v21);
  if ( !Unit )
  {
    return 0;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)Unit + 380, 134684676, 134684677) != 134684677
    || Unit == (__int64 *)-1504LL )
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    if ( (qword_140175460 & 0x800) != 0 )
    {
      DbgLogRequest((__int64)v4, 22, retaddr, 711LL, 0LL, 0LL, 0LL);
    }
    return 0;
  }
  *((_DWORD *)Unit + 384) = 6;
  *((_DWORD *)Unit + 385) = v21;
  RaidQueueDeferredItem(v4 + 1008, (_SLIST_ENTRY *)Unit + 94);
  return 1;
}
