/*
 * XREFs of FlpSetLocalPortWakePattern
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpAddLocalPortWolPattern
 *     FlpDereferenceWolProviderInterface
 *     FlpNdisRequestUnderReference
 *     FlpTryToEnqueuePmRemoveOid
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     RoReferenceEx
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r14
  unsigned int v6; // ebx
  int active; // eax
  int v8; // ebp
  __int16 v9; // r9
  unsigned int v10; // eax
  __int64 v11; // r9
  int *v12; // r14
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  size_t v18; // [rsp+30h] [rbp-38h]
  _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  v20 = 0LL;
  v4 = *(_QWORD *)(a3 + 40);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( a2 == -50265846 )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL, 0LL, (__int64)&v20);
      v8 = active;
      if ( active < 0 && (unk_1402339CD & 2) != 0 )
      {
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_ACTIVE_REF_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 1096),
          5,
          active);
      }
      v9 = *(_WORD *)(v4 + 36);
      *(_DWORD *)(v4 + 208) = 0;
      LODWORD(v18) = 34;
      v10 = FlpAddLocalPortWolPattern(
              a1,
              *(unsigned int *)(v4 + 40),
              0,
              v9,
              *(_DWORD *)(v4 + 200),
              L"LocalPortPattern",
              v18,
              3,
              (int *)(v4 + 208));
LABEL_14:
      v6 = v10;
      if ( v8 >= 0 )
      {
        LOBYTE(v11) = 1;
        v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL, v11, (__int64)&v20);
        if ( v15 < 0 && (unk_1402339CD & 2) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(a1 + 1096),
            5,
            v15);
        }
      }
      goto LABEL_20;
    }
    v12 = (int *)(v4 + 208);
    if ( (unsigned int)(*v12 - 1) > 0xFFFFFFFD )
    {
      v6 = 0;
    }
    else
    {
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
      v13 = *(_DWORD *)(a1 + 196);
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
      if ( (v13 & 0xC) != 4 )
      {
        v14 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL, 0LL, (__int64)&v20);
        v8 = v14;
        if ( v14 < 0 && (unk_1402339CD & 2) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 1096),
            5,
            v14);
        }
        v10 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v12, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 1024));
        goto LABEL_14;
      }
      v16 = FlpTryToEnqueuePmRemoveOid(a1, -50265845, *v12, 2);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 1024));
      v6 = v16;
    }
LABEL_20:
    FlpDereferenceWolProviderInterface(a1);
    return v6;
  }
  return (unsigned int)-1073741738;
}
