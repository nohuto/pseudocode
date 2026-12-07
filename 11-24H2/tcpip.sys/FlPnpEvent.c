/*
 * XREFs of FlPnpEvent
 * Callers:
 *     Fl48PnpEvent
 *     Fl4tPnpEvent
 *     Fl68PnpEvent
 *     Fl6tPnpEvent
 * Callees:
 *     _guard_dispatch_icall
 *     FlpDereferenceClientInterface
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 *     FlpReinitializePacketProviderInterface
 *     FlpRestartPnpEvent
 *     FlpUninitializePacketProviderInterface
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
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
  _NDIS_RW_LOCK_EX *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  const EVENT_DESCRIPTOR *v17; // rdx
  _NDIS_RW_LOCK_EX *v18; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  unsigned int v20; // eax
  __int64 v21; // rdi
  _QWORD v23[2]; // [rsp+40h] [rbp-19h] BYREF
  ULONG_PTR Signature; // [rsp+50h] [rbp-9h]
  __int64 v25; // [rsp+58h] [rbp-1h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v26; // [rsp+60h] [rbp+7h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+C0h] [rbp+67h] BYREF

  v2 = a2 + 8;
  v3 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  v4 = 0;
  LockState.Flags = 0;
  LOBYTE(v5) = 0;
  memset(&v26, 0, sizeof(v26));
  if ( !a1 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 32);
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)v2;
  if ( *(int *)v2 <= 7 )
  {
    if ( v8 == 7 )
    {
      goto LABEL_9;
    }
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
          {
            goto LABEL_23;
          }
        }
      }
LABEL_9:
      v4 = 1;
      goto LABEL_23;
    }
    v11 = *(int **)(v2 + 8);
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
    if ( (unk_1402339C2 & 4) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_PNP_EVENT,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 1096),
        *(_WORD *)(v7 + 92),
        *(_DWORD *)(a1 + 1104),
        *(_DWORD *)v2,
        v5);
    }
    goto LABEL_25;
  }
  v13 = v8 - 8;
  if ( v13 )
  {
    v10 = v13 - 1;
    if ( v10 )
    {
      goto LABEL_8;
    }
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v14 = *(_NDIS_RW_LOCK_EX **)(a1 + 40);
    *(_DWORD *)(a1 + 196) &= ~2u;
    NdisReleaseRWLock(v14, &LockState);
    FlpReinitializePacketProviderInterface(a1);
    v16 = *(_QWORD *)(v2 + 8);
    if ( v16 )
    {
      FlpRestartPnpEvent(a1, v16);
    }
    if ( (unk_1402339C2 & 4) == 0 )
    {
      goto LABEL_25;
    }
    v17 = (const EVENT_DESCRIPTOR *)&FRAMING_NDIS_RESTART_V1;
    goto LABEL_22;
  }
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
  v18 = *(_NDIS_RW_LOCK_EX **)(a1 + 40);
  *(_DWORD *)(a1 + 196) |= 2u;
  NdisReleaseRWLock(v18, &LockState);
  FlpUninitializePacketProviderInterface(a1);
  if ( (unk_1402339C2 & 4) != 0 )
  {
    v17 = (const EVENT_DESCRIPTOR *)&FRAMING_NDIS_PAUSE_V1;
LABEL_22:
    McTemplateK0qsq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v17,
      v15,
      *(_DWORD *)(a1 + 1096),
      byte_1401E466D,
      *(_DWORD *)(a1 + 1104));
    goto LABEL_23;
  }
LABEL_25:
  if ( v4 )
  {
    v23[1] = v2;
    v23[0] = FlPnpEventComplete;
    Signature = *(_QWORD *)(a1 + 296);
    v25 = *(_QWORD *)(a1 + 1208);
    for ( i = FlpGetFirstClientInterface(a1, &v26); ; i = FlpGetNextClientInterface(a1, &v26) )
    {
      v21 = (__int64)i;
      if ( !i )
      {
        break;
      }
      Signature = i[5].Signature;
      if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)i[2].Linkage.Blink, 1u) )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL) + 56LL))(v23);
        if ( *(_BYTE *)(v21 + 80) )
        {
          v3 = v20;
        }
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v21 + 56), 1u);
      }
      FlpDereferenceClientInterface(v21);
    }
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  return v3;
}
