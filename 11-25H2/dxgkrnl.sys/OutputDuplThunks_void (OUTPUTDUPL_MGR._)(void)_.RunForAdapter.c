/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXXZ@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXXZP6AJPEAV3@2@Z@Z
 * Callers:
 *     ?ProcessLockScreenAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<void (OUTPUTDUPL_MGR::*)(void)>::RunForAdapter(
        struct DXGADAPTER *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, void (__fastcall *)(OUTPUTDUPL_MGR *this)))
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int IsRemoteSessionUsingXddmMonitors; // r14d
  struct DXGADAPTER *v9; // rdi
  int OutputDuplManager; // eax
  unsigned int v11; // ebx
  struct OUTPUTDUPL_MGR *v12; // rbx
  char v13; // r8
  int v14; // edi
  __int64 result; // rax
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // [rsp+50h] [rbp-B0h] BYREF
  DXGADAPTER *v17; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v18; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v22[144]; // [rsp+90h] [rbp-70h] BYREF

  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)this, a2);
  v17 = 0LL;
  v18 = 0LL;
  v9 = 0LL;
  v20 = -1LL;
  v19 = -1LL;
  RemoteOutputDuplMgr = 0LL;
  if ( !this || IsRemoteSessionUsingXddmMonitors )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v7, v6) )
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
    v12 = RemoteOutputDuplMgr;
    if ( RemoteOutputDuplMgr )
    {
      goto LABEL_10;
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
    OutputDuplManager = FindOutputDuplManager(this, 0, &v17, &v20, &v18, &v19, &RemoteOutputDuplMgr);
    v11 = OutputDuplManager;
    if ( OutputDuplManager >= 0 )
    {
      v9 = v18;
      v12 = RemoteOutputDuplMgr;
      if ( v18 )
      {
        v13 = 1;
LABEL_6:
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v21, v9, v13);
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v22, v9, 0LL);
        if ( this && !IsRemoteSessionUsingXddmMonitors )
        {
          DXGADAPTER::ReleaseReference(v17);
          DXGADAPTER::ReleaseReference(v9);
          v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v22, 0LL);
          if ( v14 < 0 )
          {
LABEL_9:
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
            return (unsigned int)v14;
          }
          v17 = 0LL;
          v18 = 0LL;
        }
        if ( *((_DWORD *)v12 + 19) )
        {
          v14 = a5(v12, OUTPUTDUPL_MGR::ProcessLockScreenActive);
        }
        else
        {
          WdLogSingleEntry1(2LL, 0LL);
          WdLogGlobalForLineNumber = 127;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid source ID 0x%I64x",
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v14 = -1071774972;
        }
        goto LABEL_9;
      }
LABEL_10:
      v13 = 0;
      goto LABEL_6;
    }
    WdLogSingleEntry2(3LL, (__int64)this, OutputDuplManager);
    result = v11;
    WdLogGlobalForLineNumber = 76;
  }
  return result;
}
