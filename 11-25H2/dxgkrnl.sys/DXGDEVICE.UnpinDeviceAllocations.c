/*
 * XREFs of ?UnpinDeviceAllocations@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?DisablePinnedHardware@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?UnpinDirectFlipAllocationSynchronous@DXGDEVICE@@QEAAJIPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidSchCreateContext@VIDSCH_EXPORT@@QEAAPEAU_VIDSCH_CONTEXT@@PEAVDXGCONTEXT@@PEAU_VIDSCH_CONTEXT_DATA@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::UnpinDeviceAllocations(struct _KTHREAD **this)
{
  DXGPUSHLOCK *v1; // r12
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KTHREAD *i; // rbx
  struct _KTHREAD *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // esi
  struct _KTHREAD **v9; // r15
  unsigned int v10; // esi
  int v11; // r14d
  struct _KTHREAD *v12; // r13
  __int64 v13; // rdi
  struct _KTHREAD *v14; // [rsp+80h] [rbp+8h] BYREF

  v1 = (DXGPUSHLOCK *)(this + 26);
  if ( this != (struct _KTHREAD **)-208LL && this[27] == KeGetCurrentThread() )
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
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0) )
  {
    DXGPUSHLOCK::LogEvent(v1, v3, v4);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0);
  }
  *((_QWORD *)v1 + 1) = KeGetCurrentThread();
  for ( i = this[6]; i; i = (struct _KTHREAD *)*((_QWORD *)i + 8) )
  {
    v6 = this[2];
    v14 = i;
    v7 = *((_QWORD *)v6 + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v7 + 184)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v7 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 485;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
        485LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*((_DWORD *)i + 18) & 0x800) != 0 )
    {
      VIDMM_EXPORT::VidMmUnpinAllocation(
        *((VIDMM_EXPORT **)this[2] + 95),
        *((struct VIDMM_GLOBAL **)this[2] + 96),
        *((struct VIDMM_MULTI_ALLOC **)i + 3));
      *((_DWORD *)i + 18) &= ~0x800u;
    }
    v8 = *(_DWORD *)(*((_QWORD *)i + 6) + 4LL);
    if ( (v8 & 0x2000) != 0 && *((_QWORD *)i + 3) )
    {
      v9 = &v14;
      v10 = (v8 >> 6) & 0xF;
      v11 = 0;
      do
      {
        v12 = *v9;
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL) + 1272LL))(
               *((_QWORD *)this[2] + 96),
               *((_QWORD *)*v9 + 3)) )
        {
          if ( !*((_QWORD *)v12 + 5) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 7268;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NULL != pCurrentAlloc->m_pOwningResource",
              7268LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)v12);
          DxgkReferenceDxgResource(*((_EX_RUNDOWN_REF **)v12 + 5));
          if ( (int)VIDSCH_EXPORT::VidSchCreateContext(
                      *((VIDSCH_EXPORT **)this[2] + 95),
                      *((struct DXGCONTEXT **)this[2] + 96),
                      v12) < 0 )
          {
            v13 = (int)DXGDEVICE::UnpinDirectFlipAllocationSynchronous(
                         (DXGDEVICE *)this,
                         v10,
                         (struct VIDMM_MULTI_ALLOC **)v12,
                         0LL);
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)v12 + 5) + 72LL));
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)v12 + 11);
            WdLogSingleEntry1(3LL, v13);
            WdLogGlobalForLineNumber = 7295;
            if ( (int)v13 < 0 )
            {
              break;
            }
          }
        }
        ++v11;
        ++v9;
      }
      while ( !v11 );
    }
  }
  *((_QWORD *)v1 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
