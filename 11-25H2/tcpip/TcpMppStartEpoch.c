/*
 * XREFs of TcpMppStartEpoch @ 0x140153A98
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1401535B4 (TcpMppNotifyConsumerStop.c)
 *     TcpMppStartEpisode @ 0x1401538F0 (TcpMppStartEpisode.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqqqq_EtwWriteTransfer @ 0x140152FE8 (McTemplateK0qqqxxqqqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDDDD @ 0x1401543EC (WPP_SF_DDDIIDDDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
{
  __int64 v4; // rdi
  unsigned int v5; // r14d
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // r9
  unsigned int v9; // edx
  unsigned int *v10; // rbx
  __int64 *v11; // rsi
  unsigned __int32 v12; // r8d
  unsigned __int32 v13; // r10d
  unsigned __int32 v14; // edx
  signed __int32 v15; // ecx
  unsigned int v16; // eax
  char *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  signed __int32 v21; // edi
  PDEVICE_OBJECT *result; // rax

  v4 = a1;
  v5 = qword_1402329C0 & 1;
  v6 = ((_BYTE)qword_1402329C0 - 1) & 1;
  if ( a3 )
    v7 = *a3;
  else
    v7 = MEMORY[0xFFFFF78000000014];
  qword_1402329E0 = v7;
  qword_1402329E8 = v7;
  dword_1402329CC = dword_1402329D4;
  v8 = 2LL * (((_BYTE)qword_1402329C0 - 1) & 1);
  dword_1402329D0 = dword_1402329D8;
  TcpMpcb[v8] = v7 - 8000000;
  v9 = 0;
  if ( _InterlockedExchangeAdd(&dword_140232A10, 0) )
  {
    v12 = _InterlockedExchangeAdd(&dword_140232A58, 0);
    v13 = _InterlockedExchangeAdd(&dword_140232A54, 0);
    v14 = _InterlockedExchangeAdd(&dword_140232A64, 0);
    if ( v12 == -1 )
    {
      v15 = _InterlockedExchangeAdd(&dword_140232A5C, 0);
      v12 = _InterlockedCompareExchange(&dword_140232A58, v15, -1);
      if ( v12 == -1 )
        v12 = v15;
    }
    if ( v13 >= v12 || dword_140232A74 )
    {
      v10 = (unsigned int *)&TcpMpcb[v8 + 1] + 1;
      v11 = &TcpMpcb[v8 + 1];
      if ( _InterlockedExchangeAdd(&dword_1402329D8, 0) )
      {
        *v10 = 0;
        v9 = 0;
      }
      else
      {
        *v10 = 6553;
        v9 = 0xFFFF;
      }
    }
    else
    {
      if ( v12 >= v14 )
      {
        if ( v13 > v14 )
          v14 = v13;
      }
      else
      {
        v14 = v12;
      }
      v10 = (unsigned int *)&TcpMpcb[v8 + 1] + 1;
      v11 = &TcpMpcb[v8 + 1];
      v16 = 6553 * (v14 - v13) / (v12 - v13);
      *v10 = v16;
      *(_DWORD *)v11 = 0xFFFF * v16;
      v9 = 0xFFFF * v16 / 0x1999;
    }
  }
  else
  {
    v10 = (unsigned int *)&TcpMpcb[v8 + 1] + 1;
    *v10 = 0;
    v11 = &TcpMpcb[v8 + 1];
  }
  *(_DWORD *)v11 = v9;
  _InterlockedIncrement((_DWORD *)&qword_1402329C0 + 1);
  v17 = (char *)TimerTable;
  v18 = 800;
  v19 = 240 * v4;
  v20 = 20LL;
  if ( !*(_DWORD *)v11 )
    v18 = 20;
  *(_DWORD *)((char *)TimerTable + v19 + 204) = a2 + v18;
  if ( !(a2 + v18) )
    *(_DWORD *)&v17[v19 + 204] = 1;
  v21 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1402329C0, 1u);
  if ( (byte_1402338A7 & 1) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_MPP_NPP_EVALUATION,
      20LL,
      dword_140232A68,
      dword_140232A6C,
      dword_140232A64,
      dword_140232A5C,
      dword_140232A58,
      dword_140232A54);
  if ( (byte_1402338A3 & 0x10) != 0 )
    McTemplateK0qqqxxqqqqq_EtwWriteTransfer(
      2LL * v5,
      (__int64)v17,
      v20,
      v21 + 1,
      dword_1402329D4,
      dword_1402329D8,
      qword_1402329E0,
      qword_1402329E8,
      TcpMpcb[2 * v5 + 1],
      *(_DWORD *)v11,
      HIDWORD(TcpMpcb[2 * v5 + 1]),
      *v10,
      dword_140232A64);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v6,
                                 2LL * v5,
                                 (unsigned int)(v21 + 1),
                                 dword_1402329D4,
                                 dword_1402329D8,
                                 qword_1402329E0,
                                 qword_1402329E8,
                                 TcpMpcb[2 * v5 + 1],
                                 TcpMpcb[2 * v6 + 1],
                                 HIDWORD(TcpMpcb[2 * v5 + 1]),
                                 *v10,
                                 dword_140232A64);
  }
  return result;
}
