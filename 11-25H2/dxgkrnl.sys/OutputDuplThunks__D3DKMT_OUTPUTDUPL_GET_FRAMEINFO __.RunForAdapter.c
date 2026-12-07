/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 * Callers:
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO *>::RunForAdapter(
        struct DXGADAPTER *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, __int64))
{
  __int64 v6; // r15
  struct DXGADAPTER *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int IsRemoteSessionUsingXddmMonitors; // r14d
  struct DXGADAPTER *v11; // rdi
  int OutputDuplManager; // eax
  unsigned int v13; // ebx
  struct OUTPUTDUPL_MGR *v14; // rbx
  char v15; // al
  int v16; // edi
  __int64 result; // rax
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // [rsp+50h] [rbp-B0h] BYREF
  DXGADAPTER *v19; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[8]; // [rsp+78h] [rbp-88h] BYREF
  struct DXGADAPTER *v24; // [rsp+80h] [rbp-80h]
  char v25; // [rsp+88h] [rbp-78h]
  _BYTE v26[144]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  v7 = this;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)this, a2);
  v19 = 0LL;
  v20 = 0LL;
  v11 = 0LL;
  v22 = -1LL;
  v21 = -1LL;
  RemoteOutputDuplMgr = 0LL;
  if ( !v7 || IsRemoteSessionUsingXddmMonitors )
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
    v14 = RemoteOutputDuplMgr;
    if ( RemoteOutputDuplMgr )
    {
      goto LABEL_12;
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
    OutputDuplManager = FindOutputDuplManager(v7, v6, &v19, &v22, &v20, &v21, &RemoteOutputDuplMgr);
    v13 = OutputDuplManager;
    if ( OutputDuplManager >= 0 )
    {
      v11 = v20;
      v14 = RemoteOutputDuplMgr;
      if ( v20 )
      {
        v15 = 1;
        goto LABEL_6;
      }
LABEL_12:
      v15 = 0;
LABEL_6:
      v24 = v11;
      v25 = 0;
      if ( v15 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v26, v11, 0LL);
      if ( v7 )
      {
        v7 = 0LL;
        if ( !IsRemoteSessionUsingXddmMonitors )
        {
          DXGADAPTER::ReleaseReference(v19);
          DXGADAPTER::ReleaseReference(v11);
          v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v26, 0LL);
          if ( v16 < 0 )
          {
LABEL_11:
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
            return (unsigned int)v16;
          }
          v19 = 0LL;
          v20 = 0LL;
        }
      }
      if ( (unsigned int)v6 < *((_DWORD *)v14 + 19) )
      {
        v16 = a5(v14, a4);
      }
      else
      {
        WdLogSingleEntry1(2LL, v6);
        WdLogGlobalForLineNumber = 127;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid source ID 0x%I64x",
          v6,
          (__int64)v7,
          (__int64)v7,
          (__int64)v7,
          (__int64)v7);
        v16 = -1071774972;
      }
      goto LABEL_11;
    }
    WdLogSingleEntry2(3LL, (__int64)v7, OutputDuplManager);
    result = v13;
    WdLogGlobalForLineNumber = 76;
  }
  return result;
}
