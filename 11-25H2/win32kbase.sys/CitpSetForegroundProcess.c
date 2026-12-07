/*
 * XREFs of ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpProcessForegroundChange@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@0@Z
 *     CitDisplayPowerChange
 *     CitProcessCallout
 *     CitSessionConnectChange
 * Callees:
 *     ?CalculateDeltaFrom@CIT_USER_ACTIVITY_STAT@@QEBA?AU1@AEBU1@@Z
 *     ?CalculateUpToTime@CIT_USER_ACTIVE_TRACKER@@QEAAXI@Z
 *     ?CitpAllowForegroundProcess@@YAHPEBU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpBitmapUpdateForTimeRange@@YAXPEAU_CIT_BITMAP@@IIII@Z
 *     ?CitpGetForegroundWindowInfo@@YAHPEAU_CIT_WINDOW_INFO@@PEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     ?CitpInputTimesAddTo@@YAXPEAU_CIT_INPUT_TIMES@@PEBU1@@Z
 *     ?CitpInteractionSummariesCheckPeriodAndFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpProcessEnsureProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpProgDataNotifyUseUpdate@@YAXPEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROG_DATA@@@Z
 *     __security_check_cookie
 */

void __fastcall CitpSetForegroundProcess(
        struct _CIT_IMPACT_CONTEXT *a1,
        __int64 a2,
        struct tagPROCESSINFO *a3,
        struct tagWND *a4)
{
  unsigned __int64 v4; // r15
  unsigned int v5; // r12d
  __int64 v7; // r13
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdi
  struct _CIT_PROCESS ***v12; // rcx
  unsigned int v13; // esi
  bool v14; // zf
  struct _CIT_INTERACTION_SUMMARY *v15; // rax
  unsigned int v16; // ecx
  int v17; // ebx
  struct _CIT_INTERACTION_SUMMARY *v18; // rdi
  int v19; // r8d
  int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int v24; // edx
  unsigned int v25; // ecx
  bool v26; // cf
  int v27; // eax
  unsigned int v28; // edx
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // ecx
  int v34; // eax
  struct tagPROCESSINFO *v35; // rdx
  __int64 v36; // r9
  int v37; // eax
  int v38; // eax
  int v39; // eax
  struct _CIT_PROG_DATA *v40; // rax
  struct _CIT_PROG_DATA *v41; // rsi
  unsigned int v42; // ecx
  int v43; // r8d
  __int64 v44; // rdx
  unsigned int v45; // ecx
  int v46; // r8d
  unsigned int v47; // eax
  __int64 v48; // rcx
  __int64 UserSessionState; // rax
  struct _CIT_PROCESS ***v50; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v51[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v52; // [rsp+40h] [rbp-38h] BYREF
  __int64 v53; // [rsp+48h] [rbp-30h] BYREF
  struct tagWND *v54; // [rsp+50h] [rbp-28h]
  __int64 v55; // [rsp+58h] [rbp-20h] BYREF
  int v56; // [rsp+60h] [rbp-18h]

  v4 = (unsigned __int64)a3;
  v54 = a4;
  v5 = a2;
  if ( *((struct tagPROCESSINFO **)a1 + 15) != a3 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20088);
    CIT_USER_ACTIVE_TRACKER::CalculateUpToTime((struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 204), v5);
    v8 = *(_QWORD *)((char *)a1 + 220);
    v52 = v8;
    CIT_USER_ACTIVE_TRACKER::CalculateUpToTime((struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 228), v5);
    v10 = *((_QWORD *)a1 + 15);
    v11 = *(_QWORD *)((char *)a1 + 244);
    v53 = v11;
    if ( v10
      && dword_1402ADFA8
      && (qword_1402ADFB8 & 0x800000000800LL) != 0
      && (qword_1402ADFC0 & 0x800000000800LL) == qword_1402ADFC0 )
    {
      v12 = *(struct _CIT_PROCESS ****)(v10 + 920);
      v13 = v5 - *((_DWORD *)a1 + 34);
      v14 = *(_BYTE *)(v7 + 25) == 0;
      v51[0] = v13;
      v50 = v12;
      if ( !v14 )
      {
        v40 = CitpProcessEnsureProgData(v12[1], v10, 0x800000000800LL);
        v41 = v40;
        if ( v40 )
        {
          v42 = *((_DWORD *)v40 + 20);
          v43 = -1;
          v44 = v42 + 1;
          v26 = (unsigned int)v44 < v42;
          v45 = v51[0];
          if ( !v26 )
          {
            v43 = v44;
          }
          *((_DWORD *)v40 + 20) = v43;
          v46 = -1;
          v47 = *((_DWORD *)v40 + 21);
          v48 = v47 + v45;
          if ( (unsigned int)v48 >= v47 )
          {
            v46 = v48;
          }
          *((_DWORD *)v41 + 21) = v46;
          UserSessionState = W32GetUserSessionState(v48, v44);
          CitpProgDataNotifyUseUpdate(
            *(struct _CIT_IMPACT_CONTEXT **)(*(_QWORD *)(UserSessionState + 20088) + 32LL),
            v41);
        }
        v12 = v50;
        v13 = v51[0];
      }
      if ( (*(_DWORD *)(v7 + 12) & 1) != 0 )
      {
        v15 = CitpInteractionSummaryEnsure(a1, v12, 2LL);
        if ( v15 )
        {
          v16 = *((_DWORD *)v15 + 33);
          v17 = -1;
          v18 = v15;
          v19 = -1;
          if ( v16 + 1 >= v16 )
          {
            v19 = v16 + 1;
          }
          v20 = -1;
          *((_DWORD *)v15 + 33) = v19;
          v21 = *((_DWORD *)v15 + 34);
          if ( v21 + v13 >= v21 )
          {
            v20 = v21 + v13;
          }
          *((_DWORD *)v18 + 34) = v20;
          CIT_USER_ACTIVITY_STAT::CalculateDeltaFrom(
            (unsigned int *)&v52,
            (unsigned int *)&v50,
            (unsigned int *)a1 + 46);
          CIT_USER_ACTIVITY_STAT::CalculateDeltaFrom((unsigned int *)&v53, v51, (unsigned int *)a1 + 48);
          v22 = *((_DWORD *)v18 + 35);
          v23 = -1;
          if ( v22 + (HIDWORD(v50) & 0x7FFFFFFF) >= v22 )
          {
            v23 = v22 + (HIDWORD(v50) & 0x7FFFFFFF);
          }
          v24 = *((_DWORD *)v18 + 36);
          v25 = v24 + (_DWORD)v50;
          *((_DWORD *)v18 + 35) = v23;
          v26 = v25 < v24;
          v27 = -1;
          v28 = v51[1];
          if ( !v26 )
          {
            v27 = v25;
          }
          *((_DWORD *)v18 + 36) = v27;
          v29 = -1;
          v30 = *((_DWORD *)v18 + 37);
          v31 = v30 + (v28 & 0x7FFFFFFF);
          if ( v31 >= v30 )
          {
            v29 = v31;
          }
          v32 = *((_DWORD *)v18 + 38);
          v33 = v32 + v51[0];
          *((_DWORD *)v18 + 37) = v29;
          if ( v33 >= v32 )
          {
            v17 = v33;
          }
          *((_DWORD *)v18 + 38) = v17;
          CitpInputTimesAddTo(
            (struct _CIT_INTERACTION_SUMMARY *)((char *)v18 + 32),
            (struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 140));
          v34 = *(_DWORD *)((char *)a1 + 178);
          v35 = (struct tagPROCESSINFO *)*((_QWORD *)a1 + 15);
          v55 = *(_QWORD *)((char *)a1 + 170);
          v56 = v34;
          CitpGetForegroundWindowInfo((struct _CIT_WINDOW_INFO *)&v55, v35, 0LL, v36);
          v37 = v56;
          *(_QWORD *)((char *)v18 + 62) = v55;
          *(_DWORD *)((char *)v18 + 70) = v37;
          CitpBitmapUpdateForTimeRange(
            (struct _CIT_INTERACTION_SUMMARY *)((char *)v18 + 160),
            *((_DWORD *)a1 + 34),
            v5,
            *((_DWORD *)a1 + 72),
            *(_DWORD *)(v7 + 20));
          v8 = v52;
          v11 = v53;
        }
        CitpInteractionSummariesCheckPeriodAndFlush(a1, v5);
      }
    }
    if ( v4 )
    {
      LOBYTE(v39) = CitpAllowForegroundProcess(a1);
      if ( v39 )
      {
        v4 &= -(__int64)(CitpProcessEnsureContext((struct tagPROCESSINFO *)v4) != 0LL);
      }
      else
      {
        v4 = 0LL;
      }
    }
    *((_QWORD *)a1 + 15) = v4;
    *((_DWORD *)a1 + 34) = v5;
    *((_QWORD *)a1 + 23) = v8;
    *((_QWORD *)a1 + 24) = v11;
    *(_OWORD *)((char *)a1 + 140) = 0LL;
    *(_QWORD *)((char *)a1 + 156) = 0LL;
    *((_DWORD *)a1 + 41) = 0;
    *((_WORD *)a1 + 84) = 0;
    *(_QWORD *)((char *)a1 + 170) = 0LL;
    *(_DWORD *)((char *)a1 + 178) = 0;
    if ( v4
      && dword_1402ADFA8
      && (qword_1402ADFB8 & 0x800000000800LL) != 0
      && (qword_1402ADFC0 & 0x800000000800LL) == qword_1402ADFC0 )
    {
      if ( (*(_DWORD *)(v7 + 12) & 1) != 0
        && *((struct _CIT_IMPACT_CONTEXT **)a1 + 33) == (struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 264) )
      {
        *((_DWORD *)a1 + 72) = v5;
        *((_QWORD *)a1 + 35) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      v55 = 0LL;
      v56 = 0;
      CitpGetForegroundWindowInfo((struct _CIT_WINDOW_INFO *)&v55, (struct tagPROCESSINFO *)v4, v54, v9);
      v38 = v56;
      *(_QWORD *)((char *)a1 + 170) = v55;
      *(_DWORD *)((char *)a1 + 178) = v38;
    }
  }
}
