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
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  int v29; // ecx
  int (*v30)(void); // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r9
  void (__fastcall *v35)(tagQ *); // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 i; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  void (*v62)(void); // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // [rsp+20h] [rbp-68h]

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
          v69,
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
          SetWakeBit(v17, *(_DWORD *)(*((_QWORD *)a2 + 61) + 8LL) & 6, v20, v21);
        }
        if ( v14 )
        {
          SetWakeBit(v14, *(_DWORD *)(*((_QWORD *)a2 + 61) + 8LL) & 1, v20, v21);
          SetWakeBit(v14, *(_DWORD *)(*((_QWORD *)a2 + 61) + 8LL) & 0x400, v22, v23);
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
      v28 = W32GetUserSessionState(v25, v24);
      v29 = 51;
      if ( !*(_DWORD *)(v28 + 58088) )
      {
        v29 = 49;
      }
      xxxWindowEvent(2147483651LL, *((_QWORD *)this + 17), 0LL, 6LL, v29);
    }
    v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v26, v27) + 48) + 1344LL);
    if ( v30 )
    {
      if ( v30() >= 0 )
      {
        v35 = *(void (__fastcall **)(tagQ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v31, v32, v34) + 48) + 1352LL);
        if ( v35 )
        {
          v35(this);
        }
      }
    }
    tagQ::UnlockFocusWnd(this, v31, v32);
    for ( i = *((_QWORD *)this + 71); i; i = *(_QWORD *)(i + 1776) )
    {
      *(_QWORD *)(*(_QWORD *)(i + 488) + 40LL) = 0LL;
    }
    HMAssignmentUnlock((__int64 *)this + 18, v36, v37);
    HMAssignmentUnlock((__int64 *)this + 19, v39, v40);
    if ( (int)IsClearDelegationCaptureSupported(v42, v41, v43, v44) >= 0 )
    {
      ClearDelegationCapture((__int64)this, v45, v46, v47);
    }
    HMAssignmentUnlock((__int64 *)this + 51, v45, v46);
    LockQCursor((__int64)this, 0LL, v48, v49);
    if ( (int)IsFreeMessageListSupported(v51, v50, v52, v53) >= 0 )
    {
      FreeMessageList((__int64)this + 40, v54, v56, v57);
    }
    if ( *(tagQ **)(W32GetUserSessionState(v55, v54) + 20064) == this )
    {
      v59 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v59, v58, v60, v61) + 48);
      v62 = *(void (**)(void))(v59 + 1376);
      if ( v62 )
      {
        v62();
      }
    }
    if ( *(tagQ **)(W32GetUserSessionState(v59, v58) + 20072) == this )
    {
      *(_QWORD *)(W32GetUserSessionState(v64, v63) + 20072) = 0LL;
    }
    if ( *(tagQ **)(W32GetUserSessionState(v64, v63) + 20360) == this )
    {
      v4 = 1;
      *(_QWORD *)(W32GetUserSessionState(v66, v65) + 20360) = 0LL;
    }
    if ( *((_DWORD *)this + 126) )
    {
      *((_DWORD *)this + 125) |= 0x4000000u;
    }
    else
    {
      FreeQueue((char *)this, v65);
    }
    if ( v4 )
    {
      ApiSetEditionSystemGenerateMove(2LL, v65, v67, v68);
    }
  }
}
