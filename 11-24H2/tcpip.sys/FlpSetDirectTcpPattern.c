/*
 * XREFs of FlpSetDirectTcpPattern
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpCreateTcpWolPattern
 *     FlpDereferenceWolProviderInterface
 *     FlpFlushQueuedPmRemoveOids
 *     FlpNdisRequestUnderReference
 *     FlpTryToEnqueuePmRemoveOid
 *     FlpUpdateWakeSlotStatisticWatermarks
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     RoReferenceEx
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  _DWORD *v5; // r14
  int v7; // r15d
  __int64 v8; // r9
  int active; // eax
  int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  int v14; // eax
  char v15; // bl
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  _QWORD v22[8]; // [rsp+90h] [rbp+17h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v24; // [rsp+F0h] [rbp+77h] BYREF
  PVOID P; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v24 = 0;
  v22[0] = 0LL;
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
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TL requested hardware slot but FL interface no longer capable");
        }
        if ( !*(_DWORD *)(a1 + 312) && !*(_DWORD *)(v3 + 64) )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TL requested hardware slot but address is not offloaded");
        }
        if ( _bittest((const signed __int32 *)(a1 + 1188), 0xCu) && (*(_DWORD *)(a1 + 312) || *(_DWORD *)(v3 + 64)) )
        {
          active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 4LL, 0LL, (__int64)v22);
          v7 = active;
          if ( active < 0 && (unk_1402339CD & 2) != 0 )
          {
            McTemplateK0qqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ACTIVE_REF_FAILURE,
              &MICROSOFT_TCPIP_PROVIDER,
              0,
              *(_DWORD *)(a1 + 1096),
              4,
              active);
          }
          NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
          v10 = *(_DWORD *)(a1 + 196);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
          if ( (v10 & 0xC) != 0 )
          {
            v12 = -1073676271;
LABEL_14:
            if ( v7 >= 0 )
            {
              LOBYTE(v8) = 1;
              v21 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 4LL, v8, (__int64)v22);
              if ( v21 < 0 && (unk_1402339CD & 2) != 0 )
              {
                McTemplateK0qqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_ACTIVE_REF_FAILURE,
                  &MICROSOFT_TCPIP_PROVIDER,
                  1,
                  *(_DWORD *)(a1 + 1096),
                  4,
                  v21);
              }
            }
            goto LABEL_15;
          }
          FlpFlushQueuedPmRemoveOids(a1);
          v11 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, (int *)&v24, &P);
          v5 = P;
          v12 = v11;
          if ( v11 >= 0 )
          {
            v18 = v24;
            *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
            v19 = FlpNdisRequestUnderReference(
                    a1,
                    0,
                    1u,
                    -50265846,
                    (__int64)v5,
                    v18 + 196 + (((unsigned __int64)(v18 + 31) >> 3) & 0xFFFFFFFC),
                    0LL);
            v12 = v19;
            if ( v19 < 0 )
            {
              if ( v19 != -1071439869 )
              {
                goto LABEL_12;
              }
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 1016));
            }
            else
            {
              *(_DWORD *)(v3 + 208) = v5[37];
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 1028));
              FlpUpdateWakeSlotStatisticWatermarks((_DWORD *)a1);
            }
            v5 = P;
          }
LABEL_12:
          if ( v5 )
          {
            ExFreePoolWithTag(v5, 0);
          }
          goto LABEL_14;
        }
        goto LABEL_40;
      }
      if ( !*(_DWORD *)(a1 + 928) )
      {
LABEL_40:
        v12 = -1073741637;
        goto LABEL_15;
      }
      *(_DWORD *)(v3 + 208) = -1;
      v12 = 0;
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(v3 + 208) - 1) > 0xFFFFFFFD )
      {
        *(_DWORD *)(v3 + 208) = 0;
        v12 = 0;
        goto LABEL_12;
      }
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
      v14 = *(_DWORD *)(a1 + 196);
      if ( (v14 & 4) == 0 || (v15 = 0, (v14 & 8) != 0) )
      {
        v15 = 1;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
      if ( v15 )
      {
        v16 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 4LL, 0LL, (__int64)v22);
        v7 = v16;
        if ( v16 < 0 && (unk_1402339CD & 2) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 1096),
            4,
            v16);
        }
        v17 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 1028));
        v12 = v17;
        goto LABEL_14;
      }
      v20 = FlpTryToEnqueuePmRemoveOid(a1, -50265845, *(_DWORD *)(v3 + 208), 2);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 1028));
      v12 = v20;
    }
LABEL_15:
    FlpDereferenceWolProviderInterface(a1);
    goto LABEL_16;
  }
  v12 = -1073741637;
LABEL_16:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( (unk_1402339C8 & 8) != 0 )
    {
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
        v12,
        (*(_DWORD *)(a1 + 1188) & 0x4000) != 0,
        *(_DWORD *)(v3 + 208));
    }
  }
  else if ( (unk_1402339C8 & 8) != 0 )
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
      v12,
      (*(_DWORD *)(a1 + 1188) & 0x4000) != 0,
      *(_DWORD *)(v3 + 208));
  }
  return v12;
}
