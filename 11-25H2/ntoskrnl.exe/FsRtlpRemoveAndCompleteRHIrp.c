/*
 * XREFs of FsRtlpRemoveAndCompleteRHIrp
 * Callers:
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockCleanup
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpClearOwner
 *     FsRtlpFreeRHOpContext
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockEnqueueRH
 *     FsRtlpOplockSendModernAppTermination
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

char __fastcall FsRtlpRemoveAndCompleteRHIrp(
        _QWORD *P,
        __int64 a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned __int16 a7,
        char a8)
{
  __int64 v8; // r13
  int v9; // r12d
  __int64 v12; // rsi
  __int64 v13; // rdx
  char v14; // r14
  __int64 v15; // rcx
  unsigned int v16; // edx
  int v17; // eax
  char v18; // r15
  int v20; // [rsp+34h] [rbp-C5h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-C1h] BYREF
  int v22; // [rsp+3Ch] [rbp-BDh] BYREF
  unsigned int v23; // [rsp+40h] [rbp-B9h] BYREF
  int v24; // [rsp+44h] [rbp-B5h] BYREF
  int v25; // [rsp+48h] [rbp-B1h] BYREF
  int v26; // [rsp+4Ch] [rbp-ADh] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-A9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28[2]; // [rsp+60h] [rbp-99h] BYREF
  unsigned int *v29; // [rsp+80h] [rbp-79h]
  __int64 v30; // [rsp+88h] [rbp-71h]
  unsigned int *v31; // [rsp+90h] [rbp-69h]
  __int64 v32; // [rsp+98h] [rbp-61h]
  int *v33; // [rsp+A0h] [rbp-59h]
  __int64 v34; // [rsp+A8h] [rbp-51h]
  int *v35; // [rsp+B0h] [rbp-49h]
  __int64 v36; // [rsp+B8h] [rbp-41h]
  int *v37; // [rsp+C0h] [rbp-39h]
  __int64 v38; // [rsp+C8h] [rbp-31h]
  _QWORD *v39; // [rsp+D0h] [rbp-29h]
  __int64 v40; // [rsp+D8h] [rbp-21h]
  int *v41; // [rsp+E0h] [rbp-19h]
  __int64 v42; // [rsp+E8h] [rbp-11h]

  v8 = 0LL;
  v21 = a4;
  v9 = a3;
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v23 = a4;
    v22 = a3;
    v31 = &v23;
    v29 = (unsigned int *)&v22;
    v33 = &v24;
    v25 = a6;
    v35 = &v25;
    v26 = a7;
    v37 = &v26;
    v39 = v27;
    v20 = *(_DWORD *)(a2 + 144);
    v41 = &v20;
    v30 = 4LL;
    v32 = 4LL;
    v24 = a5;
    v34 = 4LL;
    v36 = 4LL;
    v38 = 4LL;
    v27[0] = a2;
    v40 = 8LL;
    v42 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)&byte_140044BBF, 0LL, 0LL, 9u, v28);
  }
  v12 = P[2];
  P[2] = 0LL;
  *(_BYTE *)(v12 + 69) = KeAcquireQueuedSpinLock(7uLL);
  _InterlockedExchange64((volatile __int64 *)(v12 + 104), 0LL);
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v12 + 69));
  FsRtlpOplockDequeueRH((__int64)P, v13);
  v14 = 0;
  if ( *(_BYTE *)(v12 + 68) )
  {
    v9 = -1073741536;
    v18 = 0;
    ObfDereferenceObjectWithTag((PVOID)P[3], 'tlfD');
    if ( P[5] )
    {
      FsRtlpClearOwner(a2, (__int64)P);
    }
    v14 = 1;
  }
  else
  {
    v15 = *(_QWORD *)(v12 + 24);
    *(_QWORD *)(v15 + 16) = 0LL;
    v8 = 24LL;
    v16 = v21;
    v17 = (v21 >> 12) & 7;
    *(_DWORD *)v15 = 1572865;
    *(_DWORD *)(v15 + 4) = 3;
    *(_DWORD *)(v15 + 8) = v17;
    *(_DWORD *)(v15 + 12) = a5;
    if ( (a5 & 2) != 0 )
    {
      *(_DWORD *)(v15 + 16) = a6;
      *(_WORD *)(v15 + 20) = a7;
    }
    if ( (a5 & 1) != 0 )
    {
      *((_DWORD *)P + 12) = P[6] & 0xFF0FFFFF | (v16 != 0 ? 0x100000 : 0x800000);
      FsRtlpOplockEnqueueRH((__int64 *)(a2 + 72), P);
      FsRtlpModifyThreadPriorities(a2, (__int64)P, 1);
      FsRtlpOplockSendModernAppTermination(a2, (__int64)P);
    }
    else
    {
      ObfDereferenceObjectWithTag((PVOID)P[3], 'tlfD');
      if ( P[5] )
      {
        FsRtlpClearOwner(a2, (__int64)P);
      }
      v14 = 1;
    }
    v18 = 1;
  }
  *(_QWORD *)(v12 + 56) = v8;
  if ( v14 )
  {
    if ( a8 )
    {
      P[11] = 0LL;
    }
    FsRtlpFreeRHOpContext((PVOID *)P, a8 == 0);
  }
  *(_DWORD *)(v12 + 48) = v9;
  IofCompleteRequest((PIRP)v12, 1);
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v21 = v9;
    v29 = &v21;
    v30 = 4LL;
    v31 = (unsigned int *)v27;
    v20 = *(_DWORD *)(a2 + 144);
    v27[0] = a2;
    v33 = &v20;
    v32 = 8LL;
    v34 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)word_1400444B2, 0LL, 0LL, 5u, v28);
  }
  return v18;
}
