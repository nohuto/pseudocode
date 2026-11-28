/*
 * XREFs of TcpTcbControlReceive @ 0x140098890
 * Callers:
 *     TcpMatchControlReceive @ 0x140096854 (TcpMatchControlReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400989C4 (TcpRefreshMssAndRetransmitTcbSend.c)
 */

__int64 __fastcall TcpTcbControlReceive(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  bool v7; // zf
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdi
  _WORD *Pool2; // rax
  _DWORD *v13; // rdx

  v3 = *(_WORD *)(a1 + 24);
  if ( v3 == 23 )
  {
    v7 = *(_BYTE *)(a3 + 160) == 2;
  }
  else
  {
    if ( v3 != 2 || *(_BYTE *)(a3 + 160) != 3 )
      goto LABEL_7;
    v7 = *(_BYTE *)(a3 + 161) == 4;
  }
  if ( v7 )
    TcpRefreshMssAndRetransmitTcbSend(a2, *(_QWORD *)(a3 + 80));
LABEL_7:
  if ( *(int *)(a2 + 112) < 4 && (*(_DWORD *)(a2 + 120) & 1) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 680);
    v9 = 0LL;
    if ( v8 )
    {
      v10 = *(_QWORD *)(v8 + 64);
      if ( v10 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        if ( (*(_DWORD *)(v10 + 16) & 0x40) != 0 )
        {
          Pool2 = *(_WORD **)(v10 + 296);
          if ( Pool2
            || (Pool2 = (_WORD *)ExAllocatePool2(64LL, 36LL, 1230267220LL), (*(_QWORD *)(v10 + 296) = Pool2) != 0LL) )
          {
            *Pool2 = *(_WORD *)(a1 + 24);
            v13 = *(_DWORD **)(a3 + 168);
            if ( *(_WORD *)(a1 + 24) == 2 )
            {
              *(_DWORD *)(*(_QWORD *)(v10 + 296) + 4LL) = *v13;
              *(_DWORD *)(*(_QWORD *)(v10 + 296) + 28LL) = 1;
            }
            else
            {
              *(_OWORD *)(*(_QWORD *)(v10 + 296) + 8LL) = *(_OWORD *)v13;
              *(_DWORD *)(*(_QWORD *)(v10 + 296) + 28LL) = 58;
            }
            do
            {
              *(_BYTE *)(*(_QWORD *)(v10 + 296) + v9 + 32) = *(_BYTE *)(v9 + a3 + 160);
              ++v9;
            }
            while ( v9 < 2 );
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
        if ( (*(_DWORD *)(v10 + 16) & 0x40) != 0 )
        {
          *(_DWORD *)(a2 + 120) |= 0x200u;
          TcpAbortTcbDelivery((_DWORD *)a2, -1073741251);
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return TcpDereferenceTcb(a2);
}
