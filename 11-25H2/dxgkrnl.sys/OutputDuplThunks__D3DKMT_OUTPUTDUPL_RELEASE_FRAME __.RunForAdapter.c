/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 * Callers:
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<_D3DKMT_OUTPUTDUPL_RELEASE_FRAME *>::RunForAdapter(
        struct DXGADAPTER *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, __int64))
{
  __int64 v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  int IsRemoteSessionUsingXddmMonitors; // r13d
  struct DXGADAPTER *v10; // rbx
  DXGADAPTER *v11; // r14
  int PairingAdapters; // eax
  __int64 v13; // rsi
  char v14; // si
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rdi
  int v16; // ebx
  __int64 result; // rax
  DXGADAPTER *v18; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v23)(struct OUTPUTDUPL_MGR *, __int64); // [rsp+78h] [rbp-88h]
  _BYTE v24[8]; // [rsp+80h] [rbp-80h] BYREF
  struct DXGADAPTER *v25; // [rsp+88h] [rbp-78h]
  char v26; // [rsp+90h] [rbp-70h]
  _BYTE v27[144]; // [rsp+A0h] [rbp-60h] BYREF

  v23 = a5;
  v22 = a4;
  v6 = a3;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)this, a2);
  v18 = 0LL;
  v21 = -1LL;
  v10 = 0LL;
  v19 = 0LL;
  v11 = 0LL;
  v20 = -1LL;
  if ( !this || IsRemoteSessionUsingXddmMonitors )
  {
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
    if ( RemoteOutputDuplMgr )
    {
      goto LABEL_13;
    }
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
  else
  {
    PairingAdapters = DxgkpGetPairingAdapters(this, v6, &v18, &v21, &v19, &v20, 0);
    v13 = PairingAdapters;
    if ( PairingAdapters >= 0 )
    {
      v11 = v18;
      v14 = 1;
      v10 = v19;
      if ( !v18 || !v19 )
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
      RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)v10 + 396) + 120LL);
      if ( v10 )
      {
LABEL_7:
        v25 = v10;
        v26 = 0;
        if ( v14 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, v10, 0LL);
        if ( this && !IsRemoteSessionUsingXddmMonitors )
        {
          DXGADAPTER::ReleaseReference(v11);
          DXGADAPTER::ReleaseReference(v10);
          v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v27, 0LL);
          if ( v16 < 0 )
          {
LABEL_12:
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
            return (unsigned int)v16;
          }
          v18 = 0LL;
          v19 = 0LL;
        }
        if ( (unsigned int)v6 >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
        {
          WdLogSingleEntry1(2LL, v6);
          WdLogGlobalForLineNumber = 127;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v6, 0LL, 0LL, 0LL, 0LL);
          v16 = -1071774972;
        }
        else
        {
          v16 = v23(RemoteOutputDuplMgr, v22);
        }
        goto LABEL_12;
      }
LABEL_13:
      v14 = 0;
      goto LABEL_7;
    }
    WdLogSingleEntry3(2LL, (__int64)this, v6, PairingAdapters);
    WdLogGlobalForLineNumber = 3195;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      (__int64)this,
      v6,
      v13,
      0LL,
      0LL);
    WdLogSingleEntry2(3LL, (__int64)this, v13);
    result = (unsigned int)v13;
    WdLogGlobalForLineNumber = 76;
  }
  return result;
}
