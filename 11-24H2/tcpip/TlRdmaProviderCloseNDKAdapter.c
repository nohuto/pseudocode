/*
 * XREFs of TlRdmaProviderCloseNDKAdapter @ 0x1401A5730
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E41C0 (McTemplateK0p_EtwWriteTransfer.c)
 */

void __fastcall TlRdmaProviderCloseNDKAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v4 = *(_QWORD **)(a2 + 24);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( (byte_1402339C7 & 0x20) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_ENTER,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  NdisCloseNDKAdapter(*(_QWORD *)(v2 + 1200), a2);
  if ( (byte_1402339C7 & 0x20) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_EXIT,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v2 + 40), &LockState, 0);
  v5 = *v4;
  if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v6 = (_QWORD *)v4[1], (_QWORD *)*v6 != v4) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  ExFreePoolWithTag(v4, 0x676E6C46u);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 40), &LockState);
  ExReleaseRundownProtectionEx((PEX_RUNDOWN_REF)(v2 + 56), 1u);
}
