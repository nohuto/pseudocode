/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 * Callers:
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall OutputDuplThunks<_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA *>::RunForAdapter(
        struct DXGADAPTER *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, __int64))
{
  __int64 v6; // r12
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  struct DXGPROCESS *v10; // rdi
  __int64 v11; // rcx
  struct DXGPROCESS *v12; // rax
  __int64 v13; // rax
  int v14; // r13d
  struct DXGADAPTER *v15; // r14
  __int64 v16; // rax
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // r12
  __int64 v18; // r15
  char v19; // al
  char v20; // di
  unsigned int v21; // ebx
  __int64 result; // rax
  struct DXGGLOBAL *v23; // rax
  __int64 v24; // rbx
  DXGADAPTER *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int IndirectDisplayPairedAdapter; // eax
  DXGADAPTER *v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v34; // [rsp+64h] [rbp-9Ch]
  DXGADAPTER *v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v37)(struct OUTPUTDUPL_MGR *, __int64); // [rsp+78h] [rbp-88h]
  _BYTE v38[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v39[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v40[16]; // [rsp+98h] [rbp-68h] BYREF
  DXGADAPTER *v41; // [rsp+A8h] [rbp-58h]
  _BYTE v42[16]; // [rsp+D8h] [rbp-28h] BYREF
  DXGADAPTER *v43; // [rsp+E8h] [rbp-18h]
  char v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]

  v6 = a3;
  v34 = a3;
  v37 = a5;
  v36 = a4;
  CurrentProcess = PsGetCurrentProcess(this, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess
    || (v11 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7, (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0) )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v12 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v12 )
      {
        goto LABEL_4;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v12 = v10;
  if ( !v10 )
  {
LABEL_6:
    v14 = 0;
    goto LABEL_7;
  }
LABEL_4:
  v13 = *((_QWORD *)v12 + 11);
  if ( !v13 )
  {
    goto LABEL_6;
  }
  v33 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(v13 + 240))(0LL, 0LL, &v33) )
  {
    goto LABEL_6;
  }
  v14 = 1;
  if ( v33 )
  {
    goto LABEL_6;
  }
LABEL_7:
  v35 = 0LL;
  v15 = 0LL;
  if ( !this || v14 )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v11, v9) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 83;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgIsRemoteSessionUsingXddmMonitors()",
        83LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    if ( !RemoteOutputDuplMgr )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 89;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find remote output duplication manager",
        89LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221226021LL;
    }
    goto LABEL_31;
  }
  v16 = *((_QWORD *)this + 396);
  v32[0] = 0LL;
  if ( v16 )
  {
    if ( (unsigned int)v6 >= *(_DWORD *)(v16 + 96) )
    {
      LODWORD(v18) = -1073741811;
      WdLogSingleEntry2(2LL, v6, -1073741811LL);
      WdLogGlobalForLineNumber = 8834;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        v6,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)this + 3);
      if ( *((_QWORD *)this + 397) )
      {
        v32[0] = this;
        _InterlockedIncrement64((volatile signed __int64 *)this + 3);
        v32[1] = (DXGADAPTER *)-1LL;
LABEL_13:
        v15 = this;
        v35 = v32[0];
        v32[0] = 0LL;
        if ( !v35 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3144;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(!o_ppRenderAdapter || *o_ppRenderAdapter != NULL) && (!o_ppDisplayAdapter || *o_ppDisplayAdapter != NULL)",
            3144LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)this + 396) + 120LL);
        goto LABEL_22;
      }
      if ( (*((_DWORD *)this + 111) & 0x100) != 0 )
      {
        IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(this, 0, v32);
        v18 = IndirectDisplayPairedAdapter;
        if ( IndirectDisplayPairedAdapter >= 0 )
        {
          goto LABEL_13;
        }
        WdLogSingleEntry2(2LL, (__int64)this, IndirectDisplayPairedAdapter);
        WdLogGlobalForLineNumber = 8876;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
          (__int64)this,
          v18,
          0LL,
          0LL,
          0LL);
        if ( v32[0] )
        {
          DXGADAPTER::ReleaseReference(v32[0]);
        }
        v32[0] = 0LL;
      }
      else
      {
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v38);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v38);
        v23 = DXGGLOBAL::GetGlobal();
        DXGADAPTER_REFERENCE::Assign(v32, *((struct DXGADAPTER **)v23 + 125));
        if ( v32[0] )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v38);
          goto LABEL_13;
        }
        LODWORD(v18) = -1073741637;
        WdLogSingleEntry2(2LL, (__int64)this, -1073741637LL);
        WdLogGlobalForLineNumber = 8890;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
          (__int64)this,
          -1073741637LL,
          0LL,
          0LL,
          0LL);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v38);
        if ( v32[0] )
        {
          DXGADAPTER::ReleaseReference(v32[0]);
        }
        v32[0] = 0LL;
      }
      DXGADAPTER::ReleaseReference(this);
    }
  }
  else
  {
    LODWORD(v18) = -1073741637;
    WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
  }
  v35 = 0LL;
  WdLogSingleEntry3(2LL, (__int64)this, v6, (int)v18);
  WdLogGlobalForLineNumber = 3139;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
    (__int64)this,
    v6,
    (int)v18,
    0LL,
    0LL);
  RemoteOutputDuplMgr = 0LL;
  if ( (int)v18 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, (int)v18);
    result = (unsigned int)v18;
    WdLogGlobalForLineNumber = 76;
    return result;
  }
LABEL_22:
  if ( v15 )
  {
    v19 = 1;
    goto LABEL_24;
  }
LABEL_31:
  v19 = 0;
LABEL_24:
  v20 = 0;
  if ( v19 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v15 + 3);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v15 + 17, 0);
    _InterlockedIncrement((volatile signed __int32 *)v15 + 38);
    v20 = 1;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v39, v15, 0LL);
  if ( this && !v14 )
  {
    DXGADAPTER::ReleaseReference(v35);
    DXGADAPTER::ReleaseReference(v15);
    if ( v44 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v42, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v25 = v43;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v43 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v43 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventBlockThread, v27, 72);
        }
        KeWaitForSingleObject((char *)v43 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v43, 0LL);
      v25 = v43;
    }
    v45 = 0LL;
    v44 = 1;
    if ( *((_DWORD *)v25 + 50) != 1 )
    {
      goto LABEL_55;
    }
    if ( v41 != v43 )
    {
      COREACCESS::AcquireShared((COREACCESS *)v40, 0LL);
      if ( *((_DWORD *)v41 + 50) != 1 )
      {
        COREACCESS::Release((COREACCESS *)v40);
LABEL_55:
        COREACCESS::Release((COREACCESS *)v42);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v39);
        if ( v20 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v15 + 38);
          ExReleasePushLockSharedEx((PULONG_PTR)v15 + 17, 0);
          KeLeaveCriticalRegion();
          DXGADAPTER::ReleaseReference(v15);
        }
        return 3221226166LL;
      }
    }
    v39[1] = 1;
  }
  if ( v34 >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
  {
    v24 = v34;
    WdLogSingleEntry1(2LL, v34);
    WdLogGlobalForLineNumber = 127;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v24, 0LL, 0LL, 0LL, 0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v39);
    if ( v20 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v15 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v15 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v15);
    }
    return 3223192324LL;
  }
  else
  {
    v21 = v37(RemoteOutputDuplMgr, v36);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v39);
    if ( v20 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v15 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v15 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v15);
    }
    return v21;
  }
}
