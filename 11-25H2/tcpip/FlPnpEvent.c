/*
 * XREFs of FlPnpEvent @ 0x14011A14C
 * Callers:
 *     Fl6tPnpEvent @ 0x14011A0C0 (Fl6tPnpEvent.c)
 *     Fl48PnpEvent @ 0x14011A0F0 (Fl48PnpEvent.c)
 *     Fl68PnpEvent @ 0x14011A120 (Fl68PnpEvent.c)
 *     Fl4tPnpEvent @ 0x1401A3540 (Fl4tPnpEvent.c)
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     FlpGetFirstClientInterface @ 0x1400D4C50 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1400D4CCC (FlpGetNextClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x1400D4D78 (FlpDereferenceClientInterface.c)
 *     FlpRestartPnpEvent @ 0x1400FEE5C (FlpRestartPnpEvent.c)
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1400FF724 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpReinitializePacketProviderInterface @ 0x140119F28 (FlpReinitializePacketProviderInterface.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x14011E680 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     FlpUninitializePacketProviderInterface @ 0x14012038C (FlpUninitializePacketProviderInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  int *v2; // r14
  unsigned int v3; // r15d
  char v4; // di
  int v5; // esi
  __int64 v7; // r13
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int *v11; // rsi
  int v12; // eax
  int v13; // ecx
  struct _NDIS_RW_LOCK_EX *v14; // rcx
  int v15; // r8d
  __int64 v16; // rdx
  void *v17; // rdx
  struct _NDIS_RW_LOCK_EX *v18; // rcx
  __int64 i; // rax
  unsigned int v20; // eax
  __int64 v21; // rdi
  _QWORD v23[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v24; // [rsp+50h] [rbp-9h]
  __int64 v25; // [rsp+58h] [rbp-1h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v26; // [rsp+60h] [rbp+7h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+C0h] [rbp+67h] BYREF

  v2 = (int *)(a2 + 8);
  v3 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  v4 = 0;
  LockState.Flags = 0;
  v5 = 0;
  memset(&v26, 0, sizeof(v26));
  if ( !a1 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 32);
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    return 0LL;
  v8 = *v2;
  if ( *v2 <= 7 )
  {
    if ( v8 == 7 )
      goto LABEL_9;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
LABEL_8:
          if ( (unsigned int)(v10 - 1) > 1 )
            goto LABEL_23;
        }
      }
LABEL_9:
      v4 = 1;
      goto LABEL_23;
    }
    v11 = (int *)*((_QWORD *)v2 + 1);
    v4 = 1;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v12 = *(_DWORD *)(a1 + 196);
    if ( *v11 == 1 )
    {
      *(_DWORD *)(a1 + 196) = v12 & 0xFFFFFFFB;
      FlpFlushQueuedPmRemoveOidsUnderLock(a1, &LockState);
    }
    else
    {
      *(_DWORD *)(a1 + 196) = v12 | 4;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
    v5 = *v11;
LABEL_23:
    if ( (byte_1402338A2 & 4) != 0 )
      McTemplateK0qqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_FRAMING_PNP_EVENT,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 1096),
        *(_WORD *)(v7 + 92),
        *(_DWORD *)(a1 + 1104),
        *v2,
        v5);
    goto LABEL_25;
  }
  v13 = v8 - 8;
  if ( v13 )
  {
    v10 = v13 - 1;
    if ( v10 )
      goto LABEL_8;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v14 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
    *(_DWORD *)(a1 + 196) &= ~2u;
    NdisReleaseRWLock(v14, &LockState);
    FlpReinitializePacketProviderInterface(a1);
    v16 = *((_QWORD *)v2 + 1);
    if ( v16 )
      FlpRestartPnpEvent(a1, v16);
    if ( (byte_1402338A2 & 4) == 0 )
      goto LABEL_25;
    v17 = &FRAMING_NDIS_RESTART_V1;
    goto LABEL_22;
  }
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
  v18 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  *(_DWORD *)(a1 + 196) |= 2u;
  NdisReleaseRWLock(v18, &LockState);
  FlpUninitializePacketProviderInterface(a1);
  if ( (byte_1402338A2 & 4) != 0 )
  {
    v17 = &FRAMING_NDIS_PAUSE_V1;
LABEL_22:
    McTemplateK0qsq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v17,
      v15,
      *(_DWORD *)(a1 + 1096),
      (__int64)&unk_1401E45F5,
      *(_DWORD *)(a1 + 1104));
    goto LABEL_23;
  }
LABEL_25:
  if ( v4 )
  {
    v23[1] = v2;
    v23[0] = FlPnpEventComplete;
    v24 = *(_QWORD *)(a1 + 296);
    v25 = *(_QWORD *)(a1 + 1208);
    for ( i = FlpGetFirstClientInterface(a1, &v26); ; i = (__int64)FlpGetNextClientInterface(a1, &v26) )
    {
      v21 = i;
      if ( !i )
        break;
      v24 = *(_QWORD *)(i + 136);
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 56), 1u) )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL) + 56LL))(v23);
        if ( *(_BYTE *)(v21 + 80) )
          v3 = v20;
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v21 + 56), 1u);
      }
      FlpDereferenceClientInterface((volatile signed __int32 *)v21);
    }
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  return v3;
}
