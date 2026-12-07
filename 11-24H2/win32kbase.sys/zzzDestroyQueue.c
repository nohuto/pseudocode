/*
 * XREFs of zzzDestroyQueue
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveThreadFromQSharingLists@tagTHREADINFO@@QEAA_NPEAUtagQ@@@Z
 *     ?UnlockFocusWnd@tagQ@@QEAAPEAUtagWND@@XZ
 *     _guard_dispatch_icall
 *     ApiSetEditionSystemGenerateMove
 *     ApiSetEditionUpdateRawMouseMode
 *     ClearDelegationCapture
 *     FreeMessageList
 *     FreeQueue
 *     HMAssignmentUnlock
 *     IsClearDelegationCaptureSupported
 *     IsFreeMessageListSupported
 *     LockQCursor
 *     RecalculateQueueInfo
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     xxxWindowEvent
 */

void __fastcall zzzDestroyQueue(tagQ *this, tagTHREADINFO *a2)
{
  int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  char v8; // r14
  char v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r14
  int (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // ecx
  int (*v28)(void); // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r9
  void (__fastcall *v33)(tagQ *); // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 i; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  void (*v60)(void); // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // [rsp+20h] [rbp-68h]

  v4 = 0;
  if ( a2 )
  {
    tagTHREADINFO::RemoveThreadFromQSharingLists(a2, this);
  }
  if ( tagQ::IsAnyThreadAttached(this) )
  {
    if ( *((tagTHREADINFO **)this + 11) == a2 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v8 = 0;
      }
      v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        PtiCurrent();
        UserSessionState = W32GetUserSessionState(v11, v10);
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 56728),
          v67,
          0x13u,
          0x16u,
          (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids);
      }
      *((_QWORD *)this + 11) = 0LL;
    }
    if ( a2 && (*((tagTHREADINFO **)this + 15) == a2 || *((tagTHREADINFO **)this + 14) == a2) )
    {
      v13 = *((_QWORD *)this + 71);
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      while ( v13 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 536), 0, 0) & 1) == 0 )
        {
          v14 = v13;
          if ( (*(_DWORD *)(*((_QWORD *)a2 + 61) + 8LL) & 6) != 0
            && (*(_DWORD *)(*(_QWORD *)(v13 + 488) + 16LL) & 6) != 0 )
          {
            v15 = v13;
          }
          if ( (*(_DWORD *)(*((_QWORD *)a2 + 61) + 8LL) & 1) != 0
            && (*(_DWORD *)(*(_QWORD *)(v13 + 488) + 16LL) & 1) != 0 )
          {
            v16 = v13;
          }
          if ( (*(_DWORD *)(*((_QWORD *)a2 + 61) + 16LL) & 0x400) != 0
            && (*(_DWORD *)(*(_QWORD *)(v13 + 488) + 16LL) & 0x400) != 0 )
          {
            v16 = v13;
          }
        }
        v13 = *(_QWORD *)(v13 + 1776);
      }
      v17 = v14;
      if ( v15 )
      {
        v17 = v15;
      }
      if ( v16 )
      {
        v14 = v16;
      }
      v18 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(0LL, v16, v15, v7) + 48) + 1312LL);
      if ( v18 && v18() >= 0 )
      {
        if ( v17 )
        {
          SetWakeBit(v17, *(_DWORD *)(*((_QWORD *)a2 + 61) + 8LL) & 6);
        }
        if ( v14 )
        {
          SetWakeBit(v14, *(_DWORD *)(*((_QWORD *)a2 + 61) + 8LL) & 1);
          SetWakeBit(v14, *(_DWORD *)(*((_QWORD *)a2 + 61) + 8LL) & 0x400);
        }
      }
      if ( *((tagTHREADINFO **)this + 15) == a2 )
      {
        *((_QWORD *)this + 15) = v14;
      }
      if ( *((tagTHREADINFO **)this + 14) == a2 )
      {
        *((_QWORD *)this + 14) = v17;
        ApiSetEditionUpdateRawMouseMode((__int64)this, v19, v20, v21);
      }
    }
    RecalculateQueueInfo();
  }
  else
  {
    if ( *(tagQ **)(W32GetUserSessionState(v6, v5) + 20064) == this && *((_QWORD *)this + 17) )
    {
      v26 = W32GetUserSessionState(v23, v22);
      v27 = 51;
      if ( !*(_DWORD *)(v26 + 58088) )
      {
        v27 = 49;
      }
      xxxWindowEvent(2147483651LL, *((_QWORD *)this + 17), 0LL, 6LL, v27);
    }
    v28 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v23, v22, v24, v25) + 48) + 1344LL);
    if ( v28 )
    {
      if ( v28() >= 0 )
      {
        v33 = *(void (__fastcall **)(tagQ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, v29, v30, v32) + 48) + 1352LL);
        if ( v33 )
        {
          v33(this);
        }
      }
    }
    tagQ::UnlockFocusWnd(this, v29, v30);
    for ( i = *((_QWORD *)this + 71); i; i = *(_QWORD *)(i + 1776) )
    {
      *(_QWORD *)(*(_QWORD *)(i + 488) + 40LL) = 0LL;
    }
    HMAssignmentUnlock((__int64 *)this + 18, v34, v35);
    HMAssignmentUnlock((__int64 *)this + 19, v37, v38);
    if ( (int)IsClearDelegationCaptureSupported(v40, v39, v41, v42) >= 0 )
    {
      ClearDelegationCapture((__int64)this, v43, v44, v45);
    }
    HMAssignmentUnlock((__int64 *)this + 51, v43, v44);
    LockQCursor((__int64)this, 0LL, v46, v47);
    if ( (int)IsFreeMessageListSupported(v49, v48, v50, v51) >= 0 )
    {
      FreeMessageList((__int64)this + 40, v52, v54, v55);
    }
    if ( *(tagQ **)(W32GetUserSessionState(v53, v52) + 20064) == this )
    {
      v57 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v57, v56, v58, v59) + 48);
      v60 = *(void (**)(void))(v57 + 1376);
      if ( v60 )
      {
        v60();
      }
    }
    if ( *(tagQ **)(W32GetUserSessionState(v57, v56) + 20072) == this )
    {
      *(_QWORD *)(W32GetUserSessionState(v62, v61) + 20072) = 0LL;
    }
    if ( *(tagQ **)(W32GetUserSessionState(v62, v61) + 20360) == this )
    {
      v4 = 1;
      *(_QWORD *)(W32GetUserSessionState(v64, v63) + 20360) = 0LL;
    }
    if ( *((_DWORD *)this + 126) )
    {
      *((_DWORD *)this + 125) |= 0x4000000u;
    }
    else
    {
      FreeQueue((char *)this, v63);
    }
    if ( v4 )
    {
      ApiSetEditionSystemGenerateMove(2LL, v63, v65, v66);
    }
  }
}
