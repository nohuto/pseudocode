/*
 * XREFs of ?TryRepinAllDirectFlipAllocations@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?TryRepinAllDirectFlipAllocations@ADAPTER_RENDER@@QEAAXXZ
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?VidMmIsAllocationPinned@VIDMM_EXPORT@@QEAA_NPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::TryRepinAllDirectFlipAllocations(DXGDEVICE *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  unsigned int v4; // r12d
  unsigned int v5; // ebx
  PULONG_PTR v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // edx
  bool v10; // zf
  unsigned __int64 *v11; // rcx
  __int64 v12; // rsi
  bool v13; // bp
  int v14; // eax
  _BYTE v15[8]; // [rsp+50h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-40h]
  int v17; // [rsp+60h] [rbp-38h]

  v2 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v2 + 184)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7439;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      7439LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v3 = *((_QWORD *)this + 237);
  if ( !v3 )
  {
    return;
  }
  v4 = 0;
  if ( !*(_DWORD *)(*(_QWORD *)(v3 + 3168) + 96LL) )
  {
    return;
  }
  do
  {
    v5 = 0;
    while ( 1 )
    {
      PushLock = (PULONG_PTR)((char *)this + 368);
      v17 = 0;
      if ( this != (DXGDEVICE *)-368LL && *((struct _KTHREAD **)this + 47) == KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1512;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1512LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v6 = PushLock;
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx(v6, 0) )
      {
        DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v6, v7, v8);
        ExAcquirePushLockExclusiveEx(v6, 0);
      }
      v6[1] = (unsigned __int64)KeGetCurrentThread();
      v17 = 2;
      v9 = *((_DWORD *)this + v4 + 362);
      v10 = v5 == v9;
      if ( v5 < v9 )
      {
        while ( !*(_QWORD *)(*((_QWORD *)this + v4 + 165) + 8LL * v5) )
        {
          v10 = ++v5 == v9;
          if ( v5 >= v9 )
          {
            goto LABEL_13;
          }
        }
        goto LABEL_18;
      }
LABEL_13:
      if ( v10 )
      {
        break;
      }
LABEL_18:
      v12 = *(_QWORD *)(*((_QWORD *)this + v4 + 165) + 8LL * v5);
      if ( !v12 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9650;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pAllocation", 9650LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( v5 != ((*(_DWORD *)(v12 + 72) >> 1) & 0x3FF) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9651;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"*Iterator == pAllocation->m_DirectFlipIndex",
          9651LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !*((_DWORD *)this + v4 + 378) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9652;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"0 != m_DirectFlipAllocationCount[VidPnSourceId]",
          9652LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v13 = *((_DWORD *)this + v4 + 362) == v5 + 1;
      if ( !*(_QWORD *)(v12 + 40) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9667;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NULL != pAllocation->m_pOwningResource",
          9667LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)v12);
      DxgkReferenceDxgResource(*(_EX_RUNDOWN_REF **)(v12 + 40));
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
      ++v5;
      if ( v12 )
      {
        if ( !(unsigned __int8)VIDMM_EXPORT::VidMmIsAllocationPinned(
                                 *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                                 *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                                 *(struct VIDMM_MULTI_ALLOC **)(v12 + 24)) )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                                                          + 200LL))(
                  *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                  *(_QWORD *)(v12 + 24),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( v14 < 0 )
          {
            WdLogSingleEntry3(3LL, *(_QWORD *)(v12 + 24), *(_QWORD *)(v12 + 48), v14);
            WdLogGlobalForLineNumber = 7472;
          }
        }
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v12 + 40) + 72LL));
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v12 + 88));
      }
      if ( v13 )
      {
        goto LABEL_15;
      }
    }
    v11 = PushLock;
    v17 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
LABEL_15:
    ++v4;
  }
  while ( v4 < *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 237) + 3168LL) + 96LL) );
}
