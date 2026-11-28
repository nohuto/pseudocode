/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x14019B924
 * Callers:
 *     FlSetInterface @ 0x14019A5C0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE86C (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FFA80 (FlpAddLocalPortWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x14010004C (FlpTryToEnqueuePmRemoveOid.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r14
  unsigned int v6; // ebx
  int active; // eax
  int v8; // ebp
  __int16 v9; // r9
  unsigned int v10; // eax
  int *v11; // r14
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  size_t v17; // [rsp+30h] [rbp-38h]
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h]

  v19 = 0LL;
  v4 = *(_QWORD *)(a3 + 40);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( a2 == -50265846 )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL);
      v8 = active;
      if ( active < 0 && (byte_1402338AD & 2) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_ACTIVE_REF_FAILURE,
          (__int64)&MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 1096),
          5,
          active);
      v9 = *(_WORD *)(v4 + 36);
      *(_DWORD *)(v4 + 208) = 0;
      LODWORD(v17) = 34;
      v10 = FlpAddLocalPortWolPattern(
              a1,
              *(unsigned int *)(v4 + 40),
              0,
              v9,
              *(_DWORD *)(v4 + 200),
              L"LocalPortPattern",
              v17,
              3,
              (int *)(v4 + 208));
LABEL_14:
      v6 = v10;
      if ( v8 >= 0 )
      {
        v14 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL);
        if ( v14 < 0 && (byte_1402338AD & 2) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_ACTIVE_REF_FAILURE,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(a1 + 1096),
            5,
            v14);
      }
      goto LABEL_20;
    }
    v11 = (int *)(v4 + 208);
    if ( (unsigned int)(*v11 - 1) > 0xFFFFFFFD )
    {
      v6 = 0;
    }
    else
    {
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
      v12 = *(_DWORD *)(a1 + 196);
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
      if ( (v12 & 0xC) != 4 )
      {
        v13 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 1088), 10LL, 5LL);
        v8 = v13;
        if ( v13 < 0 && (byte_1402338AD & 2) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_ACTIVE_REF_FAILURE,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 1096),
            5,
            v13);
        v10 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v11, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 1024));
        goto LABEL_14;
      }
      v15 = FlpTryToEnqueuePmRemoveOid(a1, -50265845, *v11, 2);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 1024));
      v6 = v15;
    }
LABEL_20:
    FlpDereferenceWolProviderInterface(a1);
    return v6;
  }
  return (unsigned int)-1073741738;
}
