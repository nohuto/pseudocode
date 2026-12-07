/*
 * XREFs of DxgkGetPresentStats
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetPresentStats(__int64 a1, __int64 a2, unsigned int a3, DXGADAPTER *a4)
{
  DXGADAPTER *v4; // r14
  __int64 v6; // r15
  unsigned int v7; // r12d
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rdi
  struct DXGPROCESS *v11; // rbx
  struct _KTHREAD **v12; // rcx
  volatile signed __int32 *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // esi
  __int64 v17; // rbx
  int v18; // edx
  __int64 v19; // rbx
  DXGADAPTER *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  unsigned int v24; // edi
  __int64 v26; // rbx
  __int64 v27; // r14
  __int64 v28; // rbx
  int v29; // edx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct _KTHREAD **v33; // [rsp+50h] [rbp-B0h] BYREF
  char v34; // [rsp+58h] [rbp-A8h]
  DXGADAPTER *v35[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v36[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v37[16]; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v38; // [rsp+88h] [rbp-78h]
  _BYTE v39[16]; // [rsp+B8h] [rbp-48h] BYREF
  DXGADAPTER *v40; // [rsp+C8h] [rbp-38h]
  char v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]

  v4 = a4;
  v35[0] = a4;
  v6 = (unsigned int)a1;
  v7 = a2;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v11 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v11 )
      {
        goto LABEL_4;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v11 = v10;
  if ( !v10 )
  {
    v24 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 641;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v24;
  }
LABEL_4:
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v11 + 11) + 232LL))() )
  {
    v24 = -1073741790;
    WdLogSingleEntry2(3LL, (__int64)v11, -1073741790LL);
    WdLogGlobalForLineNumber = 653;
    return v24;
  }
  v12 = (struct _KTHREAD **)((char *)v11 + 104);
  v34 = 0;
  v33 = (struct _KTHREAD **)((char *)v11 + 104);
  if ( v11 == (struct DXGPROCESS *)-104LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v12 = v33;
  }
  if ( v12[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v33);
  v13 = (volatile signed __int32 *)((char *)v11 + 248);
  if ( v11 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v11 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v11 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v11 + 248), v14, v15);
    ExAcquirePushLockSharedEx((PULONG_PTR)v11 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v11 + 66);
  v16 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( (*((_DWORD *)v11 + 102) & 0x100) != 0 )
  {
    v26 = *((_QWORD *)v11 + 74);
    v27 = v26 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v26 + 248));
    if ( v16 < *(_DWORD *)(v26 + 296) )
    {
      v28 = *(_QWORD *)(v26 + 280);
      if ( (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v28 + 16LL * v16 + 8) & 0x60)
        && (*(_DWORD *)(v28 + 16LL * v16 + 8) & 0x2000) == 0 )
      {
        v29 = *(_DWORD *)(v28 + 16LL * v16 + 8) & 0x1F;
        if ( v29 )
        {
          if ( v29 == 1 )
          {
            v19 = *(_QWORD *)(v28 + 16LL * v16);
LABEL_51:
            _InterlockedDecrement((volatile signed __int32 *)(v27 + 16));
            ExReleasePushLockSharedEx((PULONG_PTR)v27, 0);
            KeLeaveCriticalRegion();
            v4 = v35[0];
            goto LABEL_21;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = 0LL;
    goto LABEL_51;
  }
  if ( v16 < *((_DWORD *)v11 + 74) )
  {
    v17 = *((_QWORD *)v11 + 35);
    if ( (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v17 + 16LL * v16 + 8) & 0x60)
      && (*(_DWORD *)(v17 + 16LL * v16 + 8) & 0x2000) == 0 )
    {
      v18 = *(_DWORD *)(v17 + 16LL * v16 + 8) & 0x1F;
      if ( v18 )
      {
        if ( v18 == 1 )
        {
          v19 = *(_QWORD *)(v17 + 16LL * v16);
          goto LABEL_21;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v19 = 0LL;
LABEL_21:
  v35[0] = (DXGADAPTER *)v19;
  if ( v19 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v19 + 24));
    v35[1] = (DXGADAPTER *)-1LL;
  }
  _InterlockedDecrement(v13 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v13, 0);
  KeLeaveCriticalRegion();
  if ( !v19 )
  {
    v24 = -1073741811;
    WdLogSingleEntry2(2LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 674;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hAdapter (0x%I64x) specified, returning 0x%I64x",
      v6,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_34;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v36, (struct DXGADAPTER *const)v19, 0LL);
  if ( v41 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v39, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7699;
  }
  v20 = v40;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v40 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v40 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, 72);
      }
      KeWaitForSingleObject((char *)v40 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v40, 0LL);
    v20 = v40;
  }
  v42 = 0LL;
  v41 = 1;
  if ( *((_DWORD *)v20 + 50) != 1 )
  {
    goto LABEL_42;
  }
  if ( v38 != v40 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v37, 0LL);
    if ( *((_DWORD *)v38 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v37);
LABEL_42:
      COREACCESS::Release((COREACCESS *)v39);
      v24 = -1073741130;
      WdLogSingleEntry2(2LL, v19, -1073741130LL);
      WdLogGlobalForLineNumber = 686;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire shared access for DXGADAPTER 0x%I64x, returning 0x%I64x",
        v19,
        -1073741130LL,
        0LL,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v35);
      goto LABEL_34;
    }
  }
  v36[1] = 1;
  if ( *(_BYTE *)(v19 + 3065) || (v23 = *(_QWORD *)(v19 + 3176)) == 0 )
  {
    v24 = -1073741811;
    WdLogSingleEntry2(2LL, v19, -1073741811LL);
    WdLogGlobalForLineNumber = 695;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER 0x%I64x is not an active render adapter, returning 0x%I64x",
      v19,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
LABEL_34:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v33);
    return v24;
  }
  v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DXGADAPTER *))(*(_QWORD *)(*(_QWORD *)(v23 + 736) + 8LL)
                                                                        + 504LL))(
          *(_QWORD *)(v23 + 744),
          v7,
          a3,
          v4);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
  if ( v34 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v33);
  }
  return v24;
}
