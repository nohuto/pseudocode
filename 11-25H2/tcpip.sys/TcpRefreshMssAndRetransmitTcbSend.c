/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend
 * Callers:
 *     TcpTcbControlReceive
 * Callees:
 *     TcpStopTimerTcbInternal
 *     TcpTcbDelay
 *     TcpTcbEcnProcessCwndReduction
 *     TcpUpdatePathInfoTcb
 *     TcpUpdateTcbSend
 *     WPP_SF_qDD
 */

int __fastcall TcpRefreshMssAndRetransmitTcbSend(unsigned __int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK **v6; // rax
  unsigned __int32 v7; // edx
  int v8; // edx
  __int64 v9; // rcx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-18h]
  int v13; // [rsp+28h] [rbp-10h]

  v2 = *(_DWORD *)(a1 + 176);
  v4 = *(_DWORD *)(a1 + 184);
  LODWORD(v6) = TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  if ( v4 != *(_DWORD *)(a1 + 184) )
  {
    v6 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      LODWORD(v6) = WPP_GLOBAL_Control->Flags[0];
      if ( (char)v6 < 0 )
      {
        v13 = *(_DWORD *)(a1 + 176);
        v12 = v2;
        LODWORD(v6) = WPP_SF_qDD(
                        WPP_GLOBAL_Control->Logger,
                        0xEu,
                        (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
                        a1,
                        v12,
                        v13);
      }
    }
    if ( *(int *)(a1 + 112) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 448) )
      {
        LODWORD(v6) = *(_DWORD *)(a1 + 124) & 0xC0000;
        if ( (_DWORD)v6 != 0x40000 )
        {
          v7 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          LODWORD(v6) = (v7 - *(_DWORD *)(a1 + 136)) >> 31;
          if ( (int)(v7 - *(_DWORD *)(a1 + 136)) >= 0 )
          {
            LODWORD(v6) = (v7 - *(_DWORD *)(a1 + 140)) >> 31;
            if ( (int)(v7 - *(_DWORD *)(a1 + 140)) < 0 )
            {
              *(_DWORD *)(a1 + 196) = *(_DWORD *)(a1 + 176);
              TcpTcbEcnProcessCwndReduction(a1);
              TcpUpdateTcbSend(v9, v8);
              if ( (*(_WORD *)(a1 + 128) & 0x2000) == 0 )
              {
                v10 = *(_DWORD *)(a1 + 136);
                if ( *(_DWORD *)(a1 + 140) == v10 )
                {
                  *(_DWORD *)(a1 + 140) = v10 + 1;
                }
              }
              *(_DWORD *)(a1 + 120) |= 0x2000u;
              TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
              LODWORD(v6) = TcpStopTimerTcbInternal(a1, 0, 0);
            }
          }
        }
      }
    }
  }
  return (int)v6;
}
