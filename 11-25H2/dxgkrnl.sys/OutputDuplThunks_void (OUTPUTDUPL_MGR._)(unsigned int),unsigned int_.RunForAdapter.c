/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXI@ZI@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXI@ZIP6AJPEAV3@2I@Z@Z
 * Callers:
 *     DxgkDesktopSwitch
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

__int64 __fastcall OutputDuplThunks<void (OUTPUTDUPL_MGR::*)(unsigned int),unsigned int>::RunForAdapter(
        struct DXGADAPTER *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 (__fastcall *a6)(struct OUTPUTDUPL_MGR *, void (__fastcall *)(OUTPUTDUPL_MGR *this, unsigned int a2), _QWORD))
{
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  int IsRemoteSessionUsingXddmMonitors; // r14d
  struct DXGADAPTER *v11; // rdi
  int OutputDuplManager; // eax
  unsigned int v13; // ebx
  struct OUTPUTDUPL_MGR *v14; // rbx
  char v15; // r8
  int v16; // edi
  __int64 result; // rax
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // [rsp+50h] [rbp-B0h] BYREF
  DXGADAPTER *v19; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v24[144]; // [rsp+90h] [rbp-70h] BYREF

  v7 = a3;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)this, a2);
  v19 = 0LL;
  v20 = 0LL;
  v11 = 0LL;
  v22 = -1LL;
  v21 = -1LL;
  RemoteOutputDuplMgr = 0LL;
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
    v14 = RemoteOutputDuplMgr;
    if ( RemoteOutputDuplMgr )
    {
      goto LABEL_14;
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
    OutputDuplManager = FindOutputDuplManager(this, v7, &v19, &v22, &v20, &v21, &RemoteOutputDuplMgr);
    v13 = OutputDuplManager;
    if ( OutputDuplManager >= 0 )
    {
      v11 = v20;
      v14 = RemoteOutputDuplMgr;
      if ( v20 )
      {
        v15 = 1;
LABEL_6:
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23, v11, v15);
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v24, v11, 0LL);
        if ( this && !IsRemoteSessionUsingXddmMonitors )
        {
          DXGADAPTER::ReleaseReference(v19);
          DXGADAPTER::ReleaseReference(v11);
          v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v24, 0LL);
          if ( v16 < 0 )
          {
LABEL_9:
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
            return (unsigned int)v16;
          }
          v19 = 0LL;
          v20 = 0LL;
        }
        if ( (unsigned int)v7 < *((_DWORD *)v14 + 19) )
        {
          v16 = a6(v14, OUTPUTDUPL_MGR::ProcessDesktopSwitch, a5);
        }
        else
        {
          WdLogSingleEntry1(2LL, v7);
          WdLogGlobalForLineNumber = 127;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v7, 0LL, 0LL, 0LL, 0LL);
          v16 = -1071774972;
        }
        goto LABEL_9;
      }
LABEL_14:
      v15 = 0;
      goto LABEL_6;
    }
    WdLogSingleEntry2(3LL, (__int64)this, OutputDuplManager);
    result = v13;
    WdLogGlobalForLineNumber = 76;
  }
  return result;
}
