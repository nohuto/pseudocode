/*
 * XREFs of AlpcpCreateSecurityContext
 * Callers:
 *     AlpcCreateSecurityContext
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttributeInternal
 *     NtAlpcCreateSecurityContext
 * Callees:
 *     AlpcAddHandleTableEntry
 *     AlpcpDereferenceBlobEx
 *     AlpcpEndInitialization
 *     AlpcpInsertResourcePort
 *     AlpcpReferenceBlob
 *     AlpcpReleasePagedPoolQuota
 *     AlpcpStartInitialization
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IoThreadToProcess
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsChargeProcessPagedPoolQuota
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     SepCreateClientSecurityEx
 *     SepReconcileTrustSidWithProcessProtection
 */

__int64 __fastcall AlpcpCreateSecurityContext(
        signed __int64 *SiloContext,
        PETHREAD Thread,
        char a3,
        __int64 a4,
        __int64 **a5)
{
  PEPROCESS v7; // rbx
  char *Pool2; // rax
  __int64 *v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rtt
  int v12; // esi
  struct _KTHREAD *CurrentThread; // rax
  char v14; // r12
  _KPROCESS *Process; // r13
  PSID *v16; // rsi
  int v17; // r14d
  int ClientSecurity; // r14d
  volatile signed __int64 *v19; // rbx
  __int64 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rax
  char v24; // r12
  unsigned __int8 v25; // [rsp+68h] [rbp-11h] BYREF
  char v26[3]; // [rsp+69h] [rbp-10h] BYREF
  int v27; // [rsp+6Ch] [rbp-Dh]
  PSID SourceSid; // [rsp+70h] [rbp-9h] BYREF
  _KPROCESS *v29; // [rsp+78h] [rbp-1h]
  struct _KTHREAD *v30; // [rsp+80h] [rbp+7h]
  __int64 *v31; // [rsp+88h] [rbp+Fh] BYREF

  v7 = IoThreadToProcess(Thread);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xA0uLL, 'eSlA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_WORD *)Pool2 + 8) = 768;
  v9 = (__int64 *)(Pool2 + 48);
  *(_DWORD *)(Pool2 + 18) = 0;
  *((_WORD *)Pool2 + 11) = 0;
  *((_QWORD *)Pool2 + 5) = 0LL;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  Pool2[16] &= ~2u;
  *((_QWORD *)Pool2 + 3) = 1LL;
  if ( Pool2 == (char *)-48LL )
  {
    return 3221225626LL;
  }
  memset_0(Pool2 + 48, 0, 0x70uLL);
  v9[1] = -1LL;
  _m_prefetchw(&v7[3].ProcessLock);
  while ( 1 )
  {
    v10 = *(_QWORD *)&v7[3].ProcessLock;
    if ( v10 < 0xA0 )
    {
      break;
    }
    v11 = *(_QWORD *)&v7[3].ProcessLock;
    if ( v11 == _InterlockedCompareExchange64((volatile signed __int64 *)&v7[3].ProcessLock, v10 - 160, v10) )
    {
      goto LABEL_8;
    }
  }
  v12 = PsChargeProcessPagedPoolQuota((__int64)v7, 0xA0uLL);
  if ( v12 >= 0 )
  {
LABEL_8:
    CurrentThread = KeGetCurrentThread();
    v14 = 0;
    v27 = 0;
    v25 = 0;
    v26[0] = 0;
    SourceSid = 0LL;
    if ( Thread == CurrentThread )
    {
      Process = CurrentThread->ApcState.Process;
    }
    else
    {
      Process = Thread->Process;
    }
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
    {
      goto LABEL_11;
    }
    v29 = Thread->Process;
    v30 = KeGetCurrentThread();
    PspLockThreadSecurityShared((__int64)Thread, (__int64)v30);
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v16 = (PSID *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v16, 'cCeS');
      v24 = *((_BYTE *)&Thread[1].MiscFlags + 4);
      v27 = *((_DWORD *)&Thread[1].0 + 1) & 3;
      v14 = (v24 & 4) != 0;
      v25 = BYTE2(v29[3].ActiveGroupsMask.Masks[1]);
    }
    else
    {
      v16 = 0LL;
    }
    PspUnlockThreadSecurityShared((__int64)Thread, (__int64)v30);
    if ( v16 )
    {
      v17 = 2;
    }
    else
    {
LABEL_11:
      v16 = (PSID *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
      v25 = BYTE2(Process[3].ActiveGroupsMask.Masks[1]);
      v17 = 1;
      v14 = 0;
    }
    SepReconcileTrustSidWithProcessProtection(v16[138], &v25, v26, &SourceSid);
    ClientSecurity = SepCreateClientSecurityEx(
                       (__int64)v16,
                       a4,
                       0,
                       v17,
                       v14,
                       v27,
                       0,
                       0LL,
                       v26[0],
                       (unsigned __int8 *)SourceSid,
                       (__int64)(v9 + 4));
    if ( ClientSecurity >= 0 && *(_BYTE *)(a4 + 8) || (ObfDereferenceObjectWithTag(v16, 'cCeS'), ClientSecurity >= 0) )
    {
      ObfReferenceObjectWithTag(v7, 'cplA');
      v9[2] = (__int64)v7;
      if ( !a3 )
      {
LABEL_25:
        *a5 = v9;
        return 0LL;
      }
      v19 = SiloContext + 44;
      v20 = KeAbPreAcquire((__int64)(SiloContext + 44), 0LL, 0LL);
      if ( _InterlockedCompareExchange64(SiloContext + 44, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(SiloContext + 44, 0, v20, (__int64)(SiloContext + 44));
      }
      if ( v20 )
      {
        *((_BYTE *)v20 + 10) = 1;
      }
      if ( (SiloContext[52] & 0x20) == 0 )
      {
        AlpcpStartInitialization((__int64)v9);
        AlpcpReferenceBlob((ULONG_PTR)v9);
        v21 = SiloContext[2] + 40;
        v31 = v9;
        *v9 = v21;
        v22 = AlpcAddHandleTableEntry(v21, &v31);
        v9[1] = v22;
        if ( v22 != -1 )
        {
          PsReferenceSiloContext(SiloContext);
          v9[3] = (__int64)SiloContext;
          AlpcpInsertResourcePort((__int64)SiloContext, (__int64)v9);
          if ( _InterlockedCompareExchange64(v19, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(SiloContext + 44);
          }
          KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
          AlpcpEndInitialization((__int64)v9);
          goto LABEL_25;
        }
        if ( _InterlockedCompareExchange64(v19, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(SiloContext + 44);
        }
        KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
        *v9 = 0LL;
        AlpcpEndInitialization((__int64)v9);
        AlpcpDereferenceBlobEx((ULONG_PTR)v9, 2);
        return 3221225626LL;
      }
      if ( _InterlockedCompareExchange64(v19, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(SiloContext + 44);
      }
      KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
      v12 = -1073741670;
    }
    else
    {
      AlpcpReleasePagedPoolQuota((ULONG_PTR)v7, 0xA0uLL);
      v12 = ClientSecurity;
    }
  }
  AlpcpDereferenceBlobEx((ULONG_PTR)v9, 1);
  return (unsigned int)v12;
}
