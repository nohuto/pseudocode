/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1400FE314
 * Callers:
 *     FlSetInterface @ 0x14019A5C0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE86C (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     FlpCreateTcpWolPattern @ 0x1400FF438 (FlpCreateTcpWolPattern.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1400FF6C8 (FlpFlushQueuedPmRemoveOids.c)
 *     McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer @ 0x1400FF874 (McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1400FFE1C (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x14010004C (FlpTryToEnqueuePmRemoveOid.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  _DWORD *v5; // r14
  int v7; // r15d
  int active; // eax
  int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // eax
  char v14; // bl
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v22; // [rsp+F0h] [rbp+77h] BYREF
  PVOID P; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v22 = 0;
  v5 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v7 = -1073741823;
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( a2 == -50265846 )
    {
      *(_DWORD *)(v3 + 208) = 0;
      if ( (*(_DWORD *)(a1 + 804) & 0x10) == 0 )
      {
        if ( !_bittest((const signed __int32 *)(a1 + 1188), 0xCu) )
          MicrosoftTelemetryAssertTriggeredMsgKM("TL requested hardware slot but FL interface no longer capable");
        if ( !*(_DWORD *)(a1 + 312) && !*(_DWORD *)(v3 + 64) )
          MicrosoftTelemetryAssertTriggeredMsgKM("TL requested hardware slot but address is not offloaded");
        if ( _bittest((const signed __int32 *)(a1 + 1188), 0xCu) && (*(_DWORD *)(a1 + 312) || *(_DWORD *)(v3 + 64)) )
        {
          active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 4LL);
          v7 = active;
          if ( active < 0 && (byte_1402338AD & 2) != 0 )
            McTemplateK0qqqq_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_ACTIVE_REF_FAILURE,
              (__int64)&MICROSOFT_TCPIP_PROVIDER,
              0,
              *(_DWORD *)(a1 + 1096),
              4,
              active);
          NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
          v9 = *(_DWORD *)(a1 + 196);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
          if ( (v9 & 0xC) != 0 )
          {
            v11 = -1073676271;
LABEL_14:
            if ( v7 >= 0 )
            {
              v20 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 4LL);
              if ( v20 < 0 && (byte_1402338AD & 2) != 0 )
                McTemplateK0qqqq_EtwWriteTransfer(
                  (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)&TCPIP_ACTIVE_REF_FAILURE,
                  (__int64)&MICROSOFT_TCPIP_PROVIDER,
                  1,
                  *(_DWORD *)(a1 + 1096),
                  4,
                  v20);
            }
            goto LABEL_15;
          }
          FlpFlushQueuedPmRemoveOids(a1);
          v10 = FlpCreateTcpWolPattern(a1, v3, &v22, &P);
          v5 = P;
          v11 = v10;
          if ( v10 >= 0 )
          {
            v17 = v22;
            *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
            v18 = FlpNdisRequestUnderReference(
                    a1,
                    0,
                    1,
                    -50265846,
                    (__int64)v5,
                    v17 + 196 + (((unsigned __int64)(v17 + 31) >> 3) & 0xFFFFFFFC),
                    0LL);
            v11 = v18;
            if ( v18 < 0 )
            {
              if ( v18 != -1071439869 )
                goto LABEL_12;
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 1016));
            }
            else
            {
              *(_DWORD *)(v3 + 208) = v5[37];
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 1028));
              FlpUpdateWakeSlotStatisticWatermarks(a1);
            }
            v5 = P;
          }
LABEL_12:
          if ( v5 )
            ExFreePoolWithTag(v5, 0);
          goto LABEL_14;
        }
        goto LABEL_40;
      }
      if ( !*(_DWORD *)(a1 + 928) )
      {
LABEL_40:
        v11 = -1073741637;
        goto LABEL_15;
      }
      *(_DWORD *)(v3 + 208) = -1;
      v11 = 0;
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(v3 + 208) - 1) > 0xFFFFFFFD )
      {
        *(_DWORD *)(v3 + 208) = 0;
        v11 = 0;
        goto LABEL_12;
      }
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
      v13 = *(_DWORD *)(a1 + 196);
      if ( (v13 & 4) == 0 || (v14 = 0, (v13 & 8) != 0) )
        v14 = 1;
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
      if ( v14 )
      {
        v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 4LL);
        v7 = v15;
        if ( v15 < 0 && (byte_1402338AD & 2) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_ACTIVE_REF_FAILURE,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 1096),
            4,
            v15);
        v16 = FlpNdisRequestUnderReference(a1, 0, 1, a2, v3 + 208, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 1028));
        v11 = v16;
        goto LABEL_14;
      }
      v19 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, *(unsigned int *)(v3 + 208), 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 1028));
      v11 = v19;
    }
LABEL_15:
    FlpDereferenceWolProviderInterface(a1);
    goto LABEL_16;
  }
  v11 = -1073741637;
LABEL_16:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( (byte_1402338A8 & 8) != 0 )
      McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer(
        (*(_DWORD *)(a1 + 1188) >> 14) & 1,
        *(_DWORD *)(a1 + 808) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(a1 + 1096),
        (*(_DWORD *)(a1 + 1188) & 0x1000) != 0,
        *(_DWORD *)(a1 + 808) & 1,
        *(_BYTE *)(a1 + 828) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(v3 + 200),
        *(_DWORD *)(a1 + 1180),
        0,
        *(_DWORD *)(v3 + 4),
        0LL,
        4,
        v11,
        (*(_DWORD *)(a1 + 1188) & 0x4000) != 0,
        *(_DWORD *)(v3 + 208));
  }
  else if ( (byte_1402338A8 & 8) != 0 )
  {
    McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer(
      v3 + 4,
      (*(_DWORD *)(a1 + 1188) >> 14) & 1,
      *(_DWORD *)(a1 + 808) & 1,
      *(_DWORD *)(a1 + 1096),
      (*(_DWORD *)(a1 + 1188) & 0x1000) != 0,
      *(_DWORD *)(a1 + 808) & 1,
      (*(_DWORD *)(a1 + 828) & 2) != 0,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(v3 + 200),
      *(_DWORD *)(a1 + 1180),
      16,
      0,
      v3 + 4,
      6,
      v11,
      (*(_DWORD *)(a1 + 1188) & 0x4000) != 0,
      *(_DWORD *)(v3 + 208));
  }
  return v11;
}
