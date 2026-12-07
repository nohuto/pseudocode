/*
 * XREFs of ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 * Callers:
 *     DxgkFinalizePathsModality
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     __security_check_cookie
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall CCD_TOPOLOGY::FinalizeTopology(CCD_TOPOLOGY *this)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int CurrentProcessSessionId; // eax
  _KPROCESS *v9; // rbx
  struct DXGPROCESS *Current; // r14
  int v12; // eax
  unsigned int v13; // ebx
  bool v14; // di
  unsigned int i; // ebx
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-48h] BYREF
  char v20; // [rsp+58h] [rbp-18h]

  v20 = 0;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v5, v4, v6, v7, v18, ApcState.ApcListHead[0].Flink);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 3761;
LABEL_7:
    if ( v20 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3221225485LL;
  }
  v9 = (_KPROCESS *)*((_QWORD *)SessionData + 2348);
  if ( (_KPROCESS *)PsGetCurrentProcess(v5, v4) != v9 )
  {
    KeStackAttachProcess(v9, &ApcState);
    v20 = 1;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3778;
    goto LABEL_7;
  }
  v12 = DxgkAcquireSessionModeChangeLock(1);
  v13 = v12;
  v14 = v12 >= 0;
  LOBYTE(v18) = v12 >= 0;
  if ( v12 >= 0 )
  {
    for ( i = 0; i < *(_DWORD *)(*((_QWORD *)this + 8) + 40LL); ++i )
    {
      v16 = CCD_TOPOLOGY::FinalizeTopologyOnAdapter(this, Current, i);
      v17 = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry2(2LL, i, v16);
        WdLogGlobalForLineNumber = 3810;
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v18);
        CPROCESSATTACHHELPER::Detach(&ApcState);
        return v17;
      }
    }
    if ( v14 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v20 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 3798;
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v18);
    CPROCESSATTACHHELPER::Detach(&ApcState);
    return v13;
  }
}
