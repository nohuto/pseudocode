/*
 * XREFs of NtUserReportInertia
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?AddInertiaInfo@CInertiaManager@@QEAA_NPEAUtagTHREADINFO@@_KPEAVCInputDest@@PEAUtagInputRoutingInfo@@HHHAEBUINERTIA_INFO@@NPEBUtagRECT@@PEBU_D3DMATRIX@@@Z
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?ValidateInertiaInfo@CInertiaManager@@QEBA_NPEAUINERTIA_INFO@@PEBUINERTIA_REGION@@PEAU_D3DMATRIX@@PEAN@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     memset
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_iDqqqq
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserReportInertia(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile void *a4,
        volatile void *a5,
        __int64 a6)
{
  int v7; // r15d
  __int64 UserSessionState; // rdi
  __int64 v9; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  char v15; // r14
  __int64 v16; // rcx
  struct tagTHREADINFO *v17; // r13
  WPP_TRACE_CONTROL_BLOCK *v18; // rdx
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  char v22; // bl
  __int64 v23; // rax
  char v24; // bl
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // bl
  int v28; // r15d
  char v29; // bl
  __int64 v30; // rax
  char v31; // bl
  __int64 v32; // rax
  int v33; // r15d
  int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // r12
  __int64 v37; // rdx
  int v38; // r10d
  volatile void *v39; // rax
  char v40; // bl
  __int64 v41; // rax
  int v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  _UNKNOWN **v46; // rcx
  __int64 v47; // r8
  CInputDest *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rdx
  bool IsCompositionInput; // al
  __int64 v53; // rdx
  __int64 v54; // r15
  char v55; // bl
  __int64 v56; // rax
  __int64 v57; // rdx
  char v58; // bl
  __int64 v59; // rax
  char v60; // r15
  int v61; // ebx
  __int64 v62; // rax
  char v63; // bl
  __int64 v64; // rax
  char v65; // bl
  __int64 v66; // rax
  int v67; // ebx
  D3DVALUE *v68; // rdi
  CInertiaManager *v69; // rcx
  __int64 v70; // rdx
  char v71; // bl
  char v72; // r15
  __int64 v73; // rax
  int v74; // ecx
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r15
  int v78; // r8d
  bool v79; // cf
  struct CInputDest *v80; // r9
  unsigned __int8 v81; // al
  __int64 v82; // rdx
  __int64 v83; // r8
  char v84; // bl
  char v85; // r15
  __int64 v86; // rax
  char v87; // r12
  int LastError; // ebx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  unsigned __int8 v92; // al
  char v93; // bl
  __int64 v94; // rax
  char v95; // bl
  __int64 v96; // rax
  struct tagInputRoutingInfo *v98; // [rsp+20h] [rbp-298h]
  __int64 v99; // [rsp+28h] [rbp-290h]
  __int64 v100; // [rsp+30h] [rbp-288h]
  __int64 v101; // [rsp+38h] [rbp-280h]
  struct INERTIA_INFO *v102; // [rsp+40h] [rbp-278h]
  __int64 Destination; // [rsp+70h] [rbp-248h] BYREF
  int v104; // [rsp+78h] [rbp-240h]
  volatile void *Source; // [rsp+80h] [rbp-238h] BYREF
  int v106; // [rsp+88h] [rbp-230h]
  int v107; // [rsp+8Ch] [rbp-22Ch]
  volatile void *v108; // [rsp+90h] [rbp-228h]
  __int64 v109; // [rsp+98h] [rbp-220h] BYREF
  int v110; // [rsp+A0h] [rbp-218h]
  unsigned __int64 v111; // [rsp+B0h] [rbp-208h]
  __int128 v112; // [rsp+C0h] [rbp-1F8h] BYREF
  __int128 v113; // [rsp+D0h] [rbp-1E8h]
  __int64 v114; // [rsp+E0h] [rbp-1D8h]
  __int128 v115; // [rsp+E8h] [rbp-1D0h] BYREF
  __int128 v116; // [rsp+F8h] [rbp-1C0h]
  __int128 v117; // [rsp+108h] [rbp-1B0h]
  __int128 v118; // [rsp+120h] [rbp-198h] BYREF
  __int128 v119; // [rsp+130h] [rbp-188h]
  __int64 v120; // [rsp+140h] [rbp-178h]
  _DWORD v121[28]; // [rsp+150h] [rbp-168h] BYREF
  char v122; // [rsp+1C0h] [rbp-F8h]
  __int128 v123; // [rsp+1D0h] [rbp-E8h] BYREF
  __int128 v124; // [rsp+1E0h] [rbp-D8h]
  __int128 v125; // [rsp+1F0h] [rbp-C8h]
  _D3DMATRIX v126; // [rsp+200h] [rbp-B8h] BYREF

  v108 = a4;
  v109 = a3;
  v7 = a2;
  v111 = a1;
  Destination = a6;
  Source = a5;
  UserSessionState = W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v9);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v11);
  v14 = *(_QWORD *)CurrentThreadWin32Thread;
  v15 = 1;
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    *(_BYTE *)(v14 + 1796) = 1;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v14;
  if ( v14 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v12, v13);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v17 = PtiCurrent();
  v18 = WPP_GLOBAL_Control;
  v19 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v16 = WPP_GLOBAL_Control->Flags[0];
    if ( (v16 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v19 = 1;
    }
  }
  v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(v16, WPP_GLOBAL_Control);
    HIDWORD(v102) = HIDWORD(v111);
    WPP_RECORDER_AND_TRACE_SF_iDqqqq(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(v21 + 56728),
      (__int64)v98,
      v99,
      v100,
      v101);
  }
  if ( !v111 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v22,
        *(void **)(v23 + 56728),
        2u,
        2u,
        0x5Fu,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
LABEL_169:
    v33 = 0;
    v34 = 87;
    goto LABEL_170;
  }
  if ( (v7 & 0xFFFFFFF0) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      LODWORD(v102) = v7;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v24,
        *(void **)(v25 + 56728),
        2u,
        2u,
        0x60u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v102);
    }
    goto LABEL_169;
  }
  v26 = v7 & 8;
  v106 = v7 & 8;
  LOBYTE(v16) = v7 & 1;
  if ( (v7 & 1) == 0 )
  {
    if ( (v7 & 2) == 0 )
    {
      goto LABEL_162;
    }
    goto LABEL_34;
  }
  if ( (v7 & 2) != 0 )
  {
LABEL_34:
    if ( !(_BYTE)v16 )
    {
      v27 = 0;
      goto LABEL_36;
    }
LABEL_162:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v95 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v96 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
      LODWORD(v102) = v7;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v95,
        *(void **)(v96 + 56728),
        2u,
        2u,
        0x61u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v102);
    }
    goto LABEL_169;
  }
  v27 = 1;
LABEL_36:
  v28 = v7 & 4;
  if ( v28 )
  {
    if ( a3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v29,
          *(void **)(v30 + 56728),
          2u,
          2u,
          0x62u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      goto LABEL_169;
    }
    if ( !(unsigned int)IsCurrentProcessDwm() )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = 0;
      }
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v26);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v31,
          *(void **)(v32 + 56728),
          2u,
          2u,
          0x63u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      v33 = 0;
LABEL_54:
      v34 = 5;
LABEL_170:
      UserSetLastError(v34);
      goto LABEL_171;
    }
  }
  v35 = W32GetUserSessionState(v16, v26);
  v36 = v35;
  if ( !v27 )
  {
    v92 = CInertiaManager::InvalidateInertiaInfo((CInertiaManager *)(v35 + 17976), *((_QWORD *)v17 + 58), v111);
    v33 = v92;
    if ( !v92 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = 0;
      }
      v93 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v94 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v45);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v93,
          *(void **)(v94 + 56728),
          2u,
          2u,
          0x6Eu,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      v33 = 0;
      goto LABEL_54;
    }
    goto LABEL_145;
  }
  memset(v121, 0, sizeof(v121));
  v38 = 0;
  v122 = 0;
  v39 = Source;
  if ( !Source )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_65;
    }
    v41 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v37);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v40,
      *(void **)(v41 + 56728),
      2u,
      2u,
      0x64u,
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
LABEL_64:
    v38 = 0;
LABEL_65:
    v42 = 87;
LABEL_66:
    v33 = v38;
    UserSetLastError(v42);
    CInputDest::~CInputDest((CInputDest *)v121, v43, v44);
    goto LABEL_171;
  }
  if ( v28 )
  {
    v107 = 1;
    v54 = Destination;
    if ( !Destination )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = 0;
      }
      v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v66 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v37);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v65,
        *(void **)(v66 + 56728),
        2u,
        2u,
        0x69u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      goto LABEL_64;
    }
  }
  else
  {
    v107 = 0;
    v48 = (CInputDest *)CInputDest::CInputDest((__m128i *)&v126, v109, 2 - (unsigned int)(v108 != 0LL), 2);
    CInputDest::operator=((CInputDest *)v121, v48);
    CInputDest::~CInputDest((CInputDest *)&v126, v49, v50);
    v38 = 0;
    if ( !v121[0]
      || CInputDest::TestWindowFlag((CInputDest *)v121, 1152)
      || CInputDest::TestWindowFlag((CInputDest *)v121, 896) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = v38;
      }
      v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v64 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v51);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v15,
          v63,
          *(void **)(v64 + 56728),
          2u,
          2u,
          0x65u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
          v109);
        v38 = 0;
      }
      v42 = 1400;
      goto LABEL_66;
    }
    if ( v106 == v38 && v121[23] == 2 )
    {
      IsCompositionInput = CInputDest::IsCompositionInput((CInputDest *)v121);
      v38 = 0;
      v54 = Destination;
      if ( IsCompositionInput && !Destination )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v15 = 0;
        }
        v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_65;
        }
        v56 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v53);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v55,
          *(void **)(v56 + 56728),
          2u,
          2u,
          0x66u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
        goto LABEL_64;
      }
    }
    else
    {
      v54 = Destination;
    }
    if ( v17 != CInputDest::GetThreadInfo((CInputDest *)v121)
      && v17 != CInputDest::GetDelegateThreadInfo((CInputDest *)v121) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = v38;
      }
      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v59 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v57);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v58,
        *(void **)(v59 + 56728),
        2u,
        2u,
        0x67u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      goto LABEL_64;
    }
    if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
       - *((_DWORD *)v17 + 390) > 0x7D0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = v38;
      }
      v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v61 = *((_DWORD *)v17 + 390);
        v62 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, 0xFFFFF78000000320uLL);
        LODWORD(v102) = v61;
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v15,
          v60,
          *(void **)(v62 + 56728),
          2u,
          2u,
          0x68u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
          v102,
          (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v38 = 0;
      }
      v42 = 5;
      goto LABEL_66;
    }
    v39 = Source;
  }
  v67 = (*((_DWORD *)v17 + 344) >> 17) & 1;
  v109 = 0LL;
  v110 = 0;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  v125 = 0LL;
  Destination = 0LL;
  v104 = 0;
  RtlCopyFromUser(&Destination, v39, 0xCuLL);
  v109 = Destination;
  v110 = v104;
  if ( v54 )
  {
    v112 = 0LL;
    v113 = 0LL;
    v114 = 0LL;
    RtlCopyFromUser(&v112, (volatile void *)v54, 0x28uLL);
    v118 = v112;
    v119 = v113;
    v120 = v114;
  }
  if ( v108 )
  {
    v115 = 0LL;
    v116 = 0LL;
    v117 = 0LL;
    RtlCopyFromUser(&v115, v108, 0x30uLL);
    v123 = v115;
    v124 = v116;
    v125 = v117;
  }
  memset(&v126, 0, sizeof(v126));
  Source = 0LL;
  v68 = (D3DVALUE *)((unsigned __int64)&v118 & -(__int64)(v54 != 0));
  if ( !CInertiaManager::ValidateInertiaInfo(v69, (struct INERTIA_INFO *)&v109, v68, &v126, (double *)&Source) )
  {
    v71 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v73 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v70);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v71,
        v72,
        *(void **)(v73 + 56728),
        2u,
        2u,
        0x6Bu,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
    v74 = 87;
LABEL_132:
    v33 = 0;
    UserSetLastError(v74);
    CInputDest::~CInputDest((CInputDest *)v121, v75, v76);
    goto LABEL_145;
  }
  v77 = -v54;
  v78 = 0;
  v79 = v108 != 0LL;
  v108 = (volatile void *)-(__int64)v108;
  v80 = (struct CInputDest *)v121;
  if ( v107 )
  {
    v80 = 0LL;
  }
  LOBYTE(v78) = v106 != 0;
  v81 = CInertiaManager::AddInertiaInfo(
          (CInertiaManager *)(v36 + 17976),
          v17,
          v111,
          v80,
          (struct tagInputRoutingInfo *)((unsigned __int64)&v123 & -(__int64)v79),
          v67,
          v107,
          v78,
          (const struct INERTIA_INFO *)&v109,
          *(double *)&Source,
          (const struct tagRECT *)v68,
          (const struct _D3DMATRIX *)((unsigned __int64)&v126 & -(__int64)(v77 != 0)));
  v33 = v81;
  if ( !v81 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v84 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v84 = 0;
    }
    v85 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v84 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v86 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v82);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v84,
        v85,
        *(void **)(v86 + 56728),
        2u,
        2u,
        0x6Cu,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
    v74 = 5;
    goto LABEL_132;
  }
  CInputDest::~CInputDest((CInputDest *)v121, v82, v83);
LABEL_145:
  if ( !v33 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v46 = &WPP_RECORDER_INITIALIZED;
    v87 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v91 = W32GetUserSessionState(v90, v89);
      LODWORD(v102) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v87,
        *(void **)(v91 + 56728),
        2u,
        2u,
        0x6Fu,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v102);
    }
  }
LABEL_171:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v46, v45, v47);
  return v33;
}
