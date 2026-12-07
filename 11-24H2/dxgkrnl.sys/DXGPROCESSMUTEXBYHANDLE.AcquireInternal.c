/*
 * XREFs of ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 * Callers:
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkGetProcessDeviceRemovalSupport
 *     DxgkGetProcessSchedulingPriorityBand
 *     DxgkGetProcessSchedulingPriorityClass
 *     DxgkQueryProcessOfferInfo
 *     DxgkQueryStatisticsInternal
 *     DxgkQueryVideoMemoryInfo
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkReleaseProcessVidPnSourceOwners
 *     DxgkSetProcessSchedulingPriorityBand
 *     DxgkSetProcessSchedulingPriorityClass
 *     DxgkTrimProcessCommitment
 *     DxgpAcquireExclusiveEngineAccessImpl
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGPROCESSMUTEXBYHANDLE::AcquireInternal(DXGPROCESSMUTEXBYHANDLE *this, char a2)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  ACCESS_MASK v10; // edi
  void *v11; // rbx
  NTSTATUS v12; // eax
  _KPROCESS *v13; // rdi
  __int64 v14; // rsi
  __int64 ProcessDxgProcess; // rsi
  int ProcessSessionId; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  bool v20; // zf
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r9d
  __int64 v24; // rbx
  __int64 v26; // rbx
  __int64 CurrentProcess; // rax
  void *v28; // rbx
  __int64 v29; // [rsp+50h] [rbp-10h] BYREF
  char v30; // [rsp+58h] [rbp-8h]
  PVOID Object; // [rsp+A0h] [rbp+40h] BYREF
  LUID PrivilegeValue; // [rsp+B0h] [rbp+50h]

  Global = DXGGLOBAL::GetGlobal();
  v30 = 0;
  v5 = (__int64)Global + 368;
  v29 = (__int64)Global + 368;
  if ( Global == (struct DXGGLOBAL *)-368LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v5 = v29;
  }
  if ( *(struct _KTHREAD **)(v5 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = v29;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v6 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v6 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 519;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v6 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v9 = *(_DWORD *)(v6 + 36);
        if ( v9 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v7, &EventBlockThread, v8, v9);
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 16), 1uLL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 8), 0);
    }
    if ( *(_QWORD *)(v6 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 545;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v6 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 546;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v6 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v6 + 32) = 1;
  }
  v10 = *((_DWORD *)this + 6);
  v11 = (void *)*((_QWORD *)this + 1);
  v30 = 1;
  if ( *((struct _KTHREAD **)DXGGLOBAL::GetGlobal() + 49) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3170;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGGLOBAL::GetGlobal()->IsProcessCalloutMutexOwner()",
      3170LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_WORD *)((char *)this + 29) = 0;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(v11, v10, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v13 = (_KPROCESS *)Object;
  v14 = v12;
  if ( v12 < 0 )
  {
    if ( (*((_DWORD *)DXGGLOBAL::GetGlobal() + 412) & 1) != 0 )
    {
      WdLogSingleEntry5(0LL, 275LL, 33LL, v14, 0LL, 0LL);
      WdLogGlobalForLineNumber = 3197;
    }
    WdLogSingleEntry1(3LL, (__int64)v11);
    WdLogGlobalForLineNumber = 3200;
  }
  else
  {
    if ( !Object )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3204;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pEProcess", 3204LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (unsigned __int8)PsGetProcessExitProcessCalled((__int64)v13) )
    {
      LODWORD(v14) = -1073741558;
      WdLogSingleEntry3(4LL, (__int64)v13, (__int64)v11, -1073741558LL);
      WdLogGlobalForLineNumber = 3209;
    }
    else
    {
      ProcessDxgProcess = PsGetProcessDxgProcess((__int64)v13);
      if ( ProcessDxgProcess )
      {
        ProcessSessionId = PsGetProcessSessionId((__int64)v13);
        if ( ProcessSessionId != (unsigned int)PsGetCurrentProcessSessionId() )
        {
          if ( a2 )
          {
            CurrentProcess = PsGetCurrentProcess(v18, v17);
            WdLogSingleEntry2(3LL, CurrentProcess, (__int64)v13);
            WdLogGlobalForLineNumber = 3248;
          }
          else
          {
            PrivilegeValue = (LUID)14LL;
            *((_BYTE *)this + 30) = SeSinglePrivilegeCheck((LUID)14LL, 1) != 0;
            KeStackAttachProcess(v13, (PRKAPC_STATE)((char *)this + 32));
            *((_BYTE *)this + 29) = 1;
          }
        }
        if ( *(_KPROCESS **)(ProcessDxgProcess + 56) != v13 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3264;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDxgProcess->GetEProcess() == pEProcess",
            3264LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        _InterlockedAdd64((volatile signed __int64 *)(ProcessDxgProcess + 32), 1uLL);
        if ( *(__int64 *)(ProcessDxgProcess + 32) <= 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1162;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ReferenceCount > 0", 1162LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( !v30 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v29, 0LL, 0LL);
          WdLogGlobalForLineNumber = 694;
        }
        v19 = v29;
        v30 = 0;
        if ( *(struct _KTHREAD **)(v29 + 24) != KeGetCurrentThread() )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, v29, 0LL, 0LL);
          WdLogGlobalForLineNumber = 568;
        }
        if ( *(int *)(v19 + 32) <= 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 571;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
        }
        v20 = (*(_DWORD *)(v19 + 32))-- == 1;
        if ( v20 )
        {
          *(_QWORD *)(v19 + 24) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v19 + 8), 0);
        }
        KeLeaveCriticalRegion();
        if ( *(struct _KTHREAD **)(ProcessDxgProcess + 128) == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3340;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"!pProcess->IsMutexOwner()",
            3340LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( *((_BYTE *)this + 28) )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)this, 0LL, 0LL);
          WdLogGlobalForLineNumber = 3345;
        }
        KeEnterCriticalRegion();
        if ( *(struct _KTHREAD **)(ProcessDxgProcess + 128) == KeGetCurrentThread() )
        {
          if ( *(int *)(ProcessDxgProcess + 136) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 519;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_OwnerAcquireCount > 0",
              519LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          ++*(_DWORD *)(ProcessDxgProcess + 136);
        }
        else
        {
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(ProcessDxgProcess + 112), 0) )
          {
            if ( bTracingEnabled )
            {
              v23 = *(_DWORD *)(ProcessDxgProcess + 140);
              if ( v23 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, v23);
              }
            }
            _InterlockedAdd64((volatile signed __int64 *)(ProcessDxgProcess + 120), 1uLL);
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(ProcessDxgProcess + 112), 0);
          }
          if ( *(_QWORD *)(ProcessDxgProcess + 128) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 545;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NULL == m_OwningThread",
              545LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *(_DWORD *)(ProcessDxgProcess + 136) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 546;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"0 == m_OwnerAcquireCount",
              546LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_QWORD *)(ProcessDxgProcess + 128) = KeGetCurrentThread();
          *(_DWORD *)(ProcessDxgProcess + 136) = 1;
        }
        if ( *(_DWORD *)(ProcessDxgProcess + 40) == 1 )
        {
          *((_QWORD *)this + 2) = ProcessDxgProcess;
          *((_BYTE *)this + 28) = 1;
          if ( v30 )
          {
            v24 = v29;
            v30 = 0;
            if ( *(struct _KTHREAD **)(v29 + 24) != KeGetCurrentThread() )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, v29, 0LL, 0LL);
              WdLogGlobalForLineNumber = 568;
            }
            if ( *(int *)(v24 + 32) <= 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 571;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_OwnerAcquireCount > 0",
                571LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v20 = (*(_DWORD *)(v24 + 32))-- == 1;
            if ( v20 )
            {
              *(_QWORD *)(v24 + 24) = 0LL;
              ExReleasePushLockExclusiveEx((PULONG_PTR)(v24 + 8), 0);
            }
            KeLeaveCriticalRegion();
          }
          return 0LL;
        }
        else
        {
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(ProcessDxgProcess + 104));
          v28 = *(void **)(ProcessDxgProcess + 56);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v29);
          DXGPROCESS::ReleaseReference((DXGPROCESS *)ProcessDxgProcess);
          if ( *((_BYTE *)this + 29) )
          {
            KeUnstackDetachProcess((PRKAPC_STATE)((char *)this + 32));
            *((_BYTE *)this + 29) = 0;
          }
          ObfDereferenceObject(v28);
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v29);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v29);
          return 3221226166LL;
        }
      }
      WdLogSingleEntry1(4LL, (__int64)v13);
      WdLogGlobalForLineNumber = 3221;
      LODWORD(v14) = -1073741811;
    }
    ObfDereferenceObject(v13);
  }
  if ( v30 )
  {
    v26 = v29;
    v30 = 0;
    if ( *(struct _KTHREAD **)(v29 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v29, 0LL, 0LL);
      WdLogGlobalForLineNumber = 568;
    }
    if ( *(int *)(v26 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 571;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
    }
    v20 = (*(_DWORD *)(v26 + 32))-- == 1;
    if ( v20 )
    {
      *(_QWORD *)(v26 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v26 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v14;
}
