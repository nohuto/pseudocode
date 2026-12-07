/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 * Callers:
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<_D3DKMT_OUTPUTDUPL_METADATA *>::RunForAdapter(
        struct DXGADAPTER *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, __int64))
{
  __int64 v6; // rbx
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGADAPTER *v10; // r14
  __int64 v11; // rax
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rdi
  __int64 v13; // r15
  __int64 v14; // rdi
  char v15; // al
  char v16; // r15
  int v17; // r8d
  unsigned int v18; // ebx
  __int64 result; // rax
  struct DXGGLOBAL *Global; // rax
  int v21; // esi
  __int64 v22; // rbx
  int IndirectDisplayPairedAdapter; // eax
  DXGADAPTER *v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-A0h]
  DXGADAPTER *v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v29)(struct OUTPUTDUPL_MGR *, __int64); // [rsp+80h] [rbp-80h]
  _BYTE v30[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v31[144]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = a3;
  v25 = a3;
  v29 = a5;
  v28 = a4;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)this, a2);
  v26 = 0LL;
  v10 = 0LL;
  v27 = IsRemoteSessionUsingXddmMonitors;
  if ( !this || IsRemoteSessionUsingXddmMonitors )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v9, v8) )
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
    goto LABEL_25;
  }
  v24[0] = 0LL;
  v11 = *((_QWORD *)this + 396);
  if ( v11 )
  {
    if ( (unsigned int)v6 >= *(_DWORD *)(v11 + 96) )
    {
      LODWORD(v13) = -1073741811;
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
        v24[0] = this;
        _InterlockedIncrement64((volatile signed __int64 *)this + 3);
        v24[1] = (DXGADAPTER *)-1LL;
LABEL_7:
        v10 = this;
        v26 = v24[0];
        v24[0] = 0LL;
        if ( !v26 )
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
        goto LABEL_16;
      }
      if ( (*((_DWORD *)this + 111) & 0x100) != 0 )
      {
        IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(this, 0, v24);
        v13 = IndirectDisplayPairedAdapter;
        if ( IndirectDisplayPairedAdapter >= 0 )
        {
          goto LABEL_7;
        }
        WdLogSingleEntry2(2LL, (__int64)this, IndirectDisplayPairedAdapter);
        WdLogGlobalForLineNumber = 8876;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
          (__int64)this,
          v13,
          0LL,
          0LL,
          0LL);
        if ( v24[0] )
        {
          DXGADAPTER::ReleaseReference(v24[0]);
        }
        v24[0] = 0LL;
      }
      else
      {
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v30);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
        Global = DXGGLOBAL::GetGlobal();
        DXGADAPTER_REFERENCE::Assign(v24, *((struct DXGADAPTER **)Global + 125));
        if ( v24[0] )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
          goto LABEL_7;
        }
        LODWORD(v13) = -1073741637;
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
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
        if ( v24[0] )
        {
          DXGADAPTER::ReleaseReference(v24[0]);
        }
        v24[0] = 0LL;
      }
      DXGADAPTER::ReleaseReference(this);
    }
  }
  else
  {
    LODWORD(v13) = -1073741637;
    WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
  }
  v14 = v25;
  WdLogSingleEntry3(2LL, (__int64)this, v25, (int)v13);
  WdLogGlobalForLineNumber = 3139;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
    (__int64)this,
    v14,
    (int)v13,
    0LL,
    0LL);
  RemoteOutputDuplMgr = 0LL;
  if ( (int)v13 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, (int)v13);
    result = (unsigned int)v13;
    WdLogGlobalForLineNumber = 76;
    return result;
  }
LABEL_16:
  if ( !v10 )
  {
LABEL_25:
    v15 = 0;
    goto LABEL_18;
  }
  v15 = 1;
LABEL_18:
  v16 = 0;
  if ( v15 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v10 + 3);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 17, 0);
    _InterlockedIncrement((volatile signed __int32 *)v10 + 38);
    v16 = 1;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v31, v10, 0LL);
  if ( this
    && v27 == v17
    && (DXGADAPTER::ReleaseReference(v26),
        DXGADAPTER::ReleaseReference(v10),
        v21 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v31, 0LL),
        v21 < 0) )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v10 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v10 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v10);
    }
    return (unsigned int)v21;
  }
  else if ( v25 >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
  {
    v22 = v25;
    WdLogSingleEntry1(2LL, v25);
    WdLogGlobalForLineNumber = 127;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v22, 0LL, 0LL, 0LL, 0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v10 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v10 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v10);
    }
    return 3223192324LL;
  }
  else
  {
    v18 = v29(RemoteOutputDuplMgr, v28);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v10 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v10 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v10);
    }
    return v18;
  }
}
