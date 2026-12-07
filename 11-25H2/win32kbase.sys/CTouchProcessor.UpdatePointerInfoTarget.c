/*
 * XREFs of ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?SetQFrameNonCoalescable@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UpdateHistoryWithTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionDoPointerDPITransforms
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PointerPromotionOnPointerInputRetrieval
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::UpdatePointerInfoTarget(
        PERESOURCE *a1,
        __int64 a2,
        const struct tagINPUTDEST *a3,
        int a4,
        unsigned int a5,
        _DWORD *a6,
        __int64 a7)
{
  _DWORD *v7; // r15
  unsigned int v11; // edi
  char v12; // si
  char v13; // dl
  char v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r14
  CTouchProcessor *v19; // rcx
  struct CPointerInfoNode *v20; // rbx
  int v21; // r12d
  __int64 v22; // rcx
  int v23; // eax
  int v24; // ecx
  __int64 v25; // rdx
  CTouchProcessor *v26; // rcx
  __int64 v27; // r8
  _QWORD *v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rbx
  unsigned __int16 v39; // r15
  unsigned int v40; // r14d
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  int (*v45)(void); // rax
  __int64 v46; // r9
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  char v53; // dl
  char v54; // r8
  char v56; // dl
  char v57; // dl
  HWND WindowHandle; // r15
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // r8
  const struct CPointerInputFrame *v63; // [rsp+60h] [rbp-A0h]
  _QWORD v66[4]; // [rsp+80h] [rbp-80h] BYREF
  char v67; // [rsp+A0h] [rbp-60h]
  PERESOURCE *v68; // [rsp+A8h] [rbp-58h]
  __int128 v69; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v70; // [rsp+C0h] [rbp-40h]
  __int128 v71; // [rsp+D0h] [rbp-30h]
  __int128 v72; // [rsp+E0h] [rbp-20h]
  __int128 v73; // [rsp+F0h] [rbp-10h]
  _OWORD v74[3]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v75[14]; // [rsp+130h] [rbp+30h] BYREF
  char v76; // [rsp+1A0h] [rbp+A0h]

  v7 = (_DWORD *)a7;
  v11 = 0;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x68u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v67 = 0;
  v68 = a1 + 4;
  v15 = a2;
  if ( a2 == -1 )
  {
    v15 = 0LL;
  }
  v66[0] = v15;
  ExEnterCriticalRegionAndAcquireResourceExclusive(a1[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v66, v16, v17);
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 36) & 0x80u) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10599);
    }
    v63 = (const struct CPointerInputFrame *)CTouchProcessor::ReferenceFrame((__int64)a1, *(_DWORD *)(a2 + 28));
    v18 = (__int64)v63;
    if ( !v63 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v56 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v56 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( v56 || v12 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v56,
          v12,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Au,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      goto LABEL_58;
    }
    CInputDest::CInputDest((CInputDest *)&v69, a3);
    v20 = CTouchProcessor::LookupNode(v19, v63, *(_DWORD *)(a2 + 32));
    if ( (*((_DWORD *)PtiCurrent() + 344) & 0x2000LL) != 0
      || (v21 = 0, (*((_QWORD *)PtiCurrent() + 172) & 0x2000000000LL) != 0) )
    {
      v21 = 1;
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid(v20) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11966);
    }
    *((_DWORD *)v20 + 1) &= ~0x100u;
    v22 = 0LL;
    if ( (v69 & 4) != 0 )
    {
      if ( HIDWORD(v74[0]) == 1 || HIDWORD(v74[0]) == 2 )
      {
        if ( *(_QWORD *)&v74[0] )
        {
          v22 = **(_QWORD **)&v74[0];
        }
        else
        {
          v22 = 0LL;
        }
      }
    }
    else if ( (v69 & 2) != 0 )
    {
      v22 = *((_QWORD *)&v70 + 1);
    }
    *((_QWORD *)v20 + 24) = v22;
    if ( *((_DWORD *)v20 + 121) )
    {
      WindowHandle = CInputDest::GetWindowHandle((CInputDest *)&v69);
      if ( CInputDest::GetWindowHandle((struct CPointerInfoNode *)((char *)v20 + 392)) != WindowHandle )
      {
        memset(v75, 0, sizeof(v75));
        v76 = 0;
        CInputDest::SetupFromInputDestAndWindow(v75, (__int64)v20 + 392, WindowHandle, 1);
        CInputDest::operator=((__int64)v20 + 392, (__int64)v75, v59);
        CInputDest::~CInputDest((CInputDest *)v75, v60, v61);
      }
      v7 = (_DWORD *)a7;
      v18 = (__int64)v63;
    }
    *((_DWORD *)v20 + 36) = a4;
    v23 = *(_DWORD *)v20 | 0x100;
    *(_DWORD *)v20 = v23;
    if ( v21 )
    {
      v24 = 0x40000;
    }
    else
    {
      v23 &= ~0x200u;
      v24 = 0x20000;
      *(_DWORD *)v20 = v23;
    }
    if ( (v23 & v24) == 0 )
    {
      *(_DWORD *)v20 = v24 | v23;
    }
    if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v20) > 1 )
    {
      CTouchProcessor::UpdateHistoryWithTarget(
        (CTouchProcessor *)a1,
        (const struct CPointerInputFrame *)v18,
        v20,
        (const struct CInputDest *)&v69,
        a4,
        0LL,
        1,
        v21,
        0);
    }
    if ( !v21 )
    {
      CTouchProcessor::SetQFrameNonCoalescable(v26, (const struct CPointerInputFrame *)v18, v20);
    }
    if ( HIDWORD(v74[0]) )
    {
      HMAssignmentUnlock((__int64 *)v74, v25, v27);
    }
    v28 = (_QWORD *)(*(_QWORD *)(v18 + 240) + 520LL * *(unsigned int *)(a2 + 32));
    v29 = *(_QWORD *)((char *)v28 + 148);
    v30 = v28[25];
    v31 = (int)v30 + (__int64)(int)v29;
    if ( (unsigned __int64)(v31 + 0x80000000LL) <= 0xFFFFFFFF )
    {
      v32 = SHIDWORD(v29) + (__int64)SHIDWORD(v30);
      *a6 = v31;
      if ( (unsigned __int64)(v32 + 0x80000000LL) <= 0xFFFFFFFF )
      {
        a6[1] = v32;
LABEL_36:
        v33 = *(_QWORD *)((char *)v28 + 148);
        v34 = v28[27];
        v35 = (int)v34 + (__int64)(int)v33;
        if ( (unsigned __int64)(v35 + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v36 = SHIDWORD(v33) + (__int64)SHIDWORD(v34);
          *v7 = v35;
          if ( (unsigned __int64)(v36 + 0x80000000LL) <= 0xFFFFFFFF )
          {
            v37 = 0;
          }
          else
          {
            v37 = -2147024362;
            LODWORD(v36) = -1;
          }
          v7[1] = v36;
          if ( v37 >= 0 )
          {
            goto LABEL_47;
          }
        }
        else
        {
          *v7 = -1;
        }
        *(_QWORD *)v7 = v28[27];
LABEL_47:
        CTouchProcessor::UnreferenceFrame(a1, v18);
        v38 = *(_QWORD *)v7;
        v39 = *(_WORD *)(a2 + 16);
        v40 = *(_DWORD *)(a2 + 28);
        v45 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v42, v41, v43, v44) + 48) + 6296LL);
        if ( v45 && v45() >= 0 )
        {
          PointerPromotionOnPointerInputRetrieval(v39, v40, v38, a5);
        }
        v47 = *((_OWORD *)a3 + 1);
        v69 = *(_OWORD *)a3;
        v48 = *((_OWORD *)a3 + 2);
        v70 = v47;
        v49 = *((_OWORD *)a3 + 3);
        v71 = v48;
        v50 = *((_OWORD *)a3 + 4);
        v72 = v49;
        v51 = *((_OWORD *)a3 + 5);
        v73 = v50;
        v52 = *((_OWORD *)a3 + 6);
        v74[0] = v51;
        v74[1] = v52;
        ApiSetEditionDoPointerDPITransforms(&v69, (__int64)a6, a7, v46);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v53 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v54 = 0;
        }
        if ( v53 || v54 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0x6Bu,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
        v11 = 1;
LABEL_58:
        CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v66);
        ExReleaseResourceAndLeaveCriticalRegion(*v68);
        return v11;
      }
      a6[1] = -1;
    }
    else
    {
      *a6 = -1;
    }
    *(_QWORD *)a6 = v28[25];
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v57 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v57 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v57,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x69u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v66);
  ExReleaseResourceAndLeaveCriticalRegion(*v68);
  return 0LL;
}
