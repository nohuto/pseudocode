/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 * Callers:
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_b9a5656a752cedcbf1444dc35c6078d9_@@CA@PEAVOUTPUTDUPL_MGR@@P82@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z1@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall OutputDuplThunks<_DXGKARG_SETPOINTERPOSITION const *>::RunForAdapter(
        DXGADAPTER *this,
        __int64 a2,
        unsigned int a3,
        const struct _DXGKARG_SETPOINTERPOSITION *a4)
{
  __int64 v4; // rbx
  DXGADAPTER *v5; // rsi
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  DXGADAPTER *v9; // r14
  DXGADAPTER *v10; // r15
  __int64 v11; // rax
  char v12; // bl
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rdi
  __int64 v14; // r14
  __int64 v15; // rdi
  char v16; // al
  DXGADAPTER *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned __int64 *v20; // rcx
  __int64 v22; // rbx
  struct DXGGLOBAL *Global; // rax
  int IndirectDisplayPairedAdapter; // eax
  DXGADAPTER *v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  DXGADAPTER *v29; // [rsp+78h] [rbp-88h]
  char v30; // [rsp+80h] [rbp-80h]
  const struct _DXGKARG_SETPOINTERPOSITION *v31; // [rsp+88h] [rbp-78h]
  _BYTE v32[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v33[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v34[16]; // [rsp+A8h] [rbp-58h] BYREF
  DXGADAPTER *v35; // [rsp+B8h] [rbp-48h]
  _BYTE v36[16]; // [rsp+E8h] [rbp-18h] BYREF
  DXGADAPTER *v37; // [rsp+F8h] [rbp-8h]
  char v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]

  v4 = a3;
  v5 = this;
  v26 = a3;
  v31 = a4;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)this, a2);
  v9 = 0LL;
  v27 = IsRemoteSessionUsingXddmMonitors;
  v10 = 0LL;
  if ( !v5 || IsRemoteSessionUsingXddmMonitors )
  {
    v12 = 0;
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v8, v7) )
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
      LODWORD(v14) = -1073741275;
      return (unsigned int)v14;
    }
    goto LABEL_57;
  }
  v25[0] = 0LL;
  v11 = *((_QWORD *)v5 + 396);
  if ( v11 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(v11 + 96) )
    {
      LODWORD(v14) = -1073741811;
      WdLogSingleEntry2(2LL, v4, -1073741811LL);
      WdLogGlobalForLineNumber = 8834;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        v4,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 3);
      v12 = 0;
      if ( *((_QWORD *)v5 + 397) )
      {
        v25[0] = v5;
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 3);
        v25[1] = (DXGADAPTER *)-1LL;
LABEL_7:
        v9 = v25[0];
        v10 = v5;
        v25[0] = 0LL;
        if ( !v9 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3200;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(!o_ppRenderAdapter || *o_ppRenderAdapter != NULL) && (!o_ppDisplayAdapter || *o_ppDisplayAdapter != NULL)",
            3200LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)v5 + 396) + 120LL);
        goto LABEL_17;
      }
      if ( (*((_DWORD *)v5 + 111) & 0x100) != 0 )
      {
        IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(v5, 0, v25);
        v14 = IndirectDisplayPairedAdapter;
        if ( IndirectDisplayPairedAdapter >= 0 )
        {
          goto LABEL_7;
        }
        WdLogSingleEntry2(2LL, (__int64)v5, IndirectDisplayPairedAdapter);
        WdLogGlobalForLineNumber = 8876;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
          (__int64)v5,
          v14,
          0LL,
          0LL,
          0LL);
        if ( v25[0] )
        {
          DXGADAPTER::ReleaseReference(v25[0]);
        }
        v25[0] = 0LL;
      }
      else
      {
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v32);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v32);
        Global = DXGGLOBAL::GetGlobal();
        DXGADAPTER_REFERENCE::Assign(v25, *((struct DXGADAPTER **)Global + 125));
        if ( v25[0] )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v32);
          goto LABEL_7;
        }
        LODWORD(v14) = -1073741637;
        WdLogSingleEntry2(2LL, (__int64)v5, -1073741637LL);
        WdLogGlobalForLineNumber = 8890;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
          (__int64)v5,
          -1073741637LL,
          0LL,
          0LL,
          0LL);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v32);
        if ( v25[0] )
        {
          DXGADAPTER::ReleaseReference(v25[0]);
        }
        v25[0] = 0LL;
      }
      DXGADAPTER::ReleaseReference(v5);
    }
  }
  else
  {
    LODWORD(v14) = -1073741637;
    WdLogSingleEntry2(4LL, (__int64)v5, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
  }
  v15 = v26;
  WdLogSingleEntry3(2LL, (__int64)v5, v26, (int)v14);
  WdLogGlobalForLineNumber = 3195;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
    (__int64)v5,
    v15,
    (int)v14,
    0LL,
    0LL);
  v12 = 0;
  RemoteOutputDuplMgr = 0LL;
  if ( (int)v14 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v5, (int)v14);
    WdLogGlobalForLineNumber = 76;
    return (unsigned int)v14;
  }
  v9 = 0LL;
LABEL_17:
  if ( !v10 )
  {
LABEL_57:
    v16 = 0;
    goto LABEL_19;
  }
  v16 = 1;
LABEL_19:
  v29 = v10;
  v30 = 0;
  if ( v16 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v10 + 3);
    v28 = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 17, 0);
    _InterlockedIncrement((volatile signed __int32 *)v10 + 38);
    v12 = 1;
    v30 = 1;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v33, v10, 0LL);
  if ( v5 )
  {
    v5 = 0LL;
    if ( !v27 )
    {
      DXGADAPTER::ReleaseReference(v9);
      DXGADAPTER::ReleaseReference(v10);
      if ( v38 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v36, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7699;
      }
      v17 = v37;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v37 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v37 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, 72);
          }
          KeWaitForSingleObject((char *)v37 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v37, 0LL);
        v17 = v37;
      }
      v39 = 0LL;
      v38 = 1;
      if ( *((_DWORD *)v17 + 50) != 1 )
      {
        goto LABEL_43;
      }
      if ( v35 != v37 )
      {
        COREACCESS::AcquireShared((COREACCESS *)v34, 0LL);
        if ( *((_DWORD *)v35 + 50) != 1 )
        {
          COREACCESS::Release((COREACCESS *)v34);
LABEL_43:
          COREACCESS::Release((COREACCESS *)v36);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v28);
          LODWORD(v14) = -1073741130;
          return (unsigned int)v14;
        }
      }
      v12 = v30;
      v33[1] = 1;
    }
  }
  if ( v26 >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
  {
    v22 = v26;
    WdLogSingleEntry1(2LL, v26);
    WdLogGlobalForLineNumber = 127;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid source ID 0x%I64x",
      v22,
      (__int64)v5,
      (__int64)v5,
      (__int64)v5,
      (__int64)v5);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v28);
    LODWORD(v14) = -1071774972;
  }
  else
  {
    LODWORD(v14) = _lambda_b9a5656a752cedcbf1444dc35c6078d9_::_lambda_invoker_cdecl_(
                     RemoteOutputDuplMgr,
                     OUTPUTDUPL_MGR::ProcessPointerPositionChange,
                     v31);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
    if ( v12 )
    {
      v20 = (unsigned __int64 *)((char *)v29 + 136);
      _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
      ExReleasePushLockSharedEx(v20, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v29);
    }
  }
  return (unsigned int)v14;
}
