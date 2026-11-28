/*
 * XREFs of WfpAleSecureSocketAdd @ 0x140161C28
 * Callers:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x140070864 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1400767D0 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAleHandleSendCompletion @ 0x1400C0634 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140118E70 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1401649D0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x140164A90 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x140165040 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x140165140 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x140162010 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleSecureSocketAdd(__int64 a1, __int16 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rax
  char *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  void *v14; // [rsp+20h] [rbp-28h] BYREF

  v14 = 0LL;
  v9 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, &v14);
  v10 = (char *)v14;
  v11 = v9;
  if ( v9 )
    goto LABEL_9;
  memset(v14, 0, 0x48uLL);
  *(_DWORD *)v10 = 1;
  *((_QWORD *)v10 + 3) = a1;
  *((_WORD *)v10 + 16) = a2;
  *((_QWORD *)v10 + 5) = a3;
  *((_QWORD *)v10 + 6) = a4;
  if ( a5 )
  {
    if ( a2 == 2 )
      *((_DWORD *)v10 + 14) = *a5;
    else
      *(_OWORD *)(v10 + 56) = *(_OWORD *)a5;
  }
  else
  {
    *(_OWORD *)(v10 + 56) = 0LL;
  }
  if ( WfpAleReferenceEndpoint(a1, 12) )
  {
    if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
    if ( KeGetCurrentIrql() )
      NetioInsertWorkQueue(&policyUpdateWorkQueue, (char *)v14 + 8);
    else
      WfpAlepPolicyUpdateWorkQueueRoutine((char *)v14 + 8);
    return v11;
  }
  v11 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleSecureSocketAdd", -1073741823);
  if ( v11 )
  {
LABEL_9:
    if ( !v10 )
    {
LABEL_12:
      WfpReportError(v11, (int)"WfpAleSecureSocketAdd");
      return v11;
    }
    PplFreeToLookasideList((__int64)socketQueuePPLookasideList, v10);
  }
  if ( v11 )
    goto LABEL_12;
  return v11;
}
