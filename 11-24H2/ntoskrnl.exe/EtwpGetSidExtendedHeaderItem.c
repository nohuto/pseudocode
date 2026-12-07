/*
 * XREFs of EtwpGetSidExtendedHeaderItem
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 */

void *__fastcall EtwpGetSidExtendedHeaderItem(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // rbp
  ULONG v4; // edx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  int v7; // r14d
  struct _KTHREAD *v8; // rax
  unsigned __int8 *v9; // rdx
  unsigned int v10; // ebp
  _KPROCESS *v11; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v13; // rtt
  struct _KTHREAD *v15; // r14
  unsigned int v16; // r15d
  _OWORD Src[4]; // [rsp+20h] [rbp-88h] BYREF
  int v18; // [rsp+60h] [rbp-48h]

  CurrentThread = KeGetCurrentThread();
  v18 = 0;
  memset(Src, 0, sizeof(Src));
  Process = CurrentThread->ApcState.Process;
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) == 0 )
  {
    goto LABEL_2;
  }
  v15 = KeGetCurrentThread();
  PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v15);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) == 0 )
  {
    PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v15);
    goto LABEL_2;
  }
  v6 = *(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL;
  ObfReferenceObjectWithTag((PVOID)v6, 'trhS');
  v16 = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
  PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v15);
  if ( !v6 )
  {
LABEL_2:
    v4 = 1953654867;
    v5 = (__int64)Process;
LABEL_3:
    v6 = PsReferencePrimaryTokenWithTag(v5, v4);
    v7 = 1;
    goto LABEL_4;
  }
  v7 = 2;
  if ( v16 < 2 )
  {
    ObfDereferenceObjectWithTag((PVOID)v6, 'tlfD');
    v5 = (__int64)CurrentThread->Process;
    v4 = 1953261124;
    goto LABEL_3;
  }
LABEL_4:
  v8 = KeGetCurrentThread();
  --v8->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 48), 1u);
  v9 = **(unsigned __int8 ***)(v6 + 152);
  v10 = 4 * v9[1] + 8;
  if ( v10 <= 0x44 )
  {
    memmove(Src, v9, v10);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v6 + 48));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v7 == 1 )
  {
    v11 = CurrentThread->Process;
    _m_prefetchw(&v11[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)v11[1].ActiveProcessors;
    while ( (v6 ^ ActiveProcessors) < 0xF )
    {
      v13 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v11[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
      if ( v13 == ActiveProcessors )
      {
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v6 - 48, 0, 1u, 0x74726853u);
        }
        goto LABEL_12;
      }
    }
  }
  ObfDereferenceObjectWithTag((PVOID)v6, 'trhS');
LABEL_12:
  *(_DWORD *)(a1 + 2) = 2;
  *(_WORD *)(a1 + 6) = v10;
  *(_WORD *)a1 = (v10 + 15) & 0xFFF8;
  memmove((void *)(a1 + 8), Src, v10);
  return memset_0((void *)(a1 + v10 + 8), 0, ((v10 + 15) & 0xFFFFFFF8) - (v10 + 8));
}
