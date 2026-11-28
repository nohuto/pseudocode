/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x140098D84
 * Callers:
 *     TcpTcbControlReceive @ 0x140098C50 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x140022AF4 (TcpUpdateTcbSend.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpStopTimerTcbInternal @ 0x1400A6890 (TcpStopTimerTcbInternal.c)
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x140110B8C (TcpTcbEcnProcessCwndReduction.c)
 */

__int64 __fastcall TcpRefreshMssAndRetransmitTcbSend(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  __int64 result; // rax
  unsigned __int32 v7; // edx
  int v8; // edx
  __int64 v9; // rcx
  int v10; // eax

  v2 = *(_DWORD *)(a1 + 176);
  v4 = *(_DWORD *)(a1 + 184);
  result = TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  if ( v4 != *(_DWORD *)(a1 + 184) )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x80u) != 0LL )
        result = WPP_SF_qDD(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   14LL,
                   &WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
                   a1,
                   v2,
                   *(_DWORD *)(a1 + 176));
    }
    if ( *(int *)(a1 + 112) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 448) )
      {
        result = *(_DWORD *)(a1 + 124) & 0xC0000;
        if ( (_DWORD)result != 0x40000 )
        {
          v7 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          result = (v7 - *(_DWORD *)(a1 + 136)) >> 31;
          if ( (int)(v7 - *(_DWORD *)(a1 + 136)) >= 0 )
          {
            result = (v7 - *(_DWORD *)(a1 + 140)) >> 31;
            if ( (int)(v7 - *(_DWORD *)(a1 + 140)) < 0 )
            {
              *(_DWORD *)(a1 + 196) = *(_DWORD *)(a1 + 176);
              TcpTcbEcnProcessCwndReduction(a1);
              TcpUpdateTcbSend(v9, v8);
              if ( (*(_WORD *)(a1 + 128) & 0x2000) == 0 )
              {
                v10 = *(_DWORD *)(a1 + 136);
                if ( *(_DWORD *)(a1 + 140) == v10 )
                  *(_DWORD *)(a1 + 140) = v10 + 1;
              }
              *(_DWORD *)(a1 + 120) |= 0x2000u;
              TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
              return TcpStopTimerTcbInternal(a1, 0LL, 0LL);
            }
          }
        }
      }
    }
  }
  return result;
}
