/*
 * XREFs of TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACE0C
 * Callers:
 *     TcpEnterLossRecovery @ 0x1400AD16C (TcpEnterLossRecovery.c)
 *     TcpRtoTimeout @ 0x1400B79E0 (TcpRtoTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B591C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpCheckAndThrottleInitialCwndTcb(__int64 a1)
{
  unsigned int LockArray_high; // esi
  int v3; // ecx
  unsigned int v4; // edx
  int v5; // r14d
  unsigned __int64 v6; // r8
  char v7; // al
  char v8; // [rsp+58h] [rbp-39h] BYREF
  int v9; // [rsp+5Ch] [rbp-35h] BYREF
  int v10; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v11[2]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v12[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v13; // [rsp+98h] [rbp+7h]
  __int64 v14; // [rsp+A0h] [rbp+Fh]
  int *v15; // [rsp+A8h] [rbp+17h]
  __int64 v16; // [rsp+B0h] [rbp+1Fh]
  char *v17; // [rsp+B8h] [rbp+27h]
  __int64 v18; // [rsp+C0h] [rbp+2Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 200) == -1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 782);
    v4 = *(_DWORD *)(a1 + 196);
    if ( v4 <= 2 * *(_DWORD *)(a1 + 176) * v3 && (unsigned __int16)v3 > 4u )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402338A2 < 0 )
      {
        v11[1] = 0LL;
        v11[0] = a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
          (unsigned int)v11,
          a1,
          v4,
          4,
          0,
          0,
          0,
          0);
      }
      v5 = *(unsigned __int16 *)(a1 + 782);
      *(_WORD *)(a1 + 782) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v6 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v6;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( (unsigned int)dword_140229448 > 5 )
          {
            if ( (unsigned __int8)tlgKeywordOn(&dword_140229448, 0x400000000000LL) )
            {
              v9 = TcpPerfImpactedConnections;
              v14 = 4LL;
              v13 = &v9;
              v10 = v5;
              v15 = &v10;
              v7 = *(_BYTE *)(a1 + 798) & 7;
              v16 = 4LL;
              v8 = v7;
              v17 = &v8;
              v18 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer(&dword_140229448, &unk_1401F92EF, 0LL, 0LL, 5, v12);
            }
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
}
