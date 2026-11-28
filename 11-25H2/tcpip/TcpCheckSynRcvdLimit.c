/*
 * XREFs of TcpCheckSynRcvdLimit @ 0x140135774
 * Callers:
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     TcpDeferExecution @ 0x140101228 (TcpDeferExecution.c)
 *     TcpSynAttackNotifyCcb @ 0x1401524FC (TcpSynAttackNotifyCcb.c)
 */

void __fastcall TcpCheckSynRcvdLimit(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v6; // r8
  int v7; // r9d

  v3 = *(_DWORD *)(a1 + 148);
  *(_BYTE *)(a1 + 165) = 0;
  if ( *(_BYTE *)(a1 + 166) )
  {
    if ( v3 < 2 * SynRcvdLimit
      && (v3 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 152) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      if ( byte_1402338A1 < 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_SYN_ATTACK_EXIT,
          a3,
          SecurityRod,
          0,
          0,
          0,
          0,
          0);
      *(_BYTE *)(a1 + 166) = 0;
      KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
      if ( _InterlockedExchangeAdd(&SynAttackInProgress, 0xFFFFFFFF) == 1 )
        TcpSynAttackNotifyCcb((PVOID)3);
      goto LABEL_16;
    }
  }
  else if ( v3 >= 3 * SynRcvdLimit || v3 >= SynRcvdLimit && *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1 )
  {
    *(_BYTE *)(a1 + 166) = 1;
    KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
    if ( _InterlockedIncrement(&SynAttackInProgress) == 1 )
    {
      v7 = SecurityRod + 1;
      LODWORD(SecurityRod) = SecurityRod + 1;
      if ( (byte_1402338A2 & 1) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_SYN_ATTACK_ENTRY,
          v6,
          v7,
          0,
          0,
          0,
          0,
          0);
      TcpSynAttackNotifyCcb((PVOID)2);
      TcpDeferExecution(a2, 0);
    }
LABEL_16:
    KeReleaseSpinLockFromDpcLevel(&SynAttackLock);
  }
}
