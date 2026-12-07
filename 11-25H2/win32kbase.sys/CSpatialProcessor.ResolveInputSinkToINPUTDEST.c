/*
 * XREFs of ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ?GetFromPointerType@@YA?AW4CompositionInputType@@K@Z
 *     ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 *     ?QueryInputQueueForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     __security_check_cookie
 *     _HMPheFromObject
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

bool __fastcall CSpatialProcessor::ResolveInputSinkToINPUTDEST(void *a1, int a2, struct tagINPUTDEST *a3)
{
  struct tagINPUTDEST *v4; // r13
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // si
  __int64 v15; // r8
  char v16; // bl
  char v17; // r14
  __int64 v18; // rax
  char v19; // bl
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // r14
  int v23; // r14d
  int *v24; // rax
  __int64 v25; // r8
  int *v26; // rbx
  char v27; // bl
  char v28; // r13
  int *v29; // r13
  _DWORD *v30; // rdx
  __int64 v31; // rbx
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  char v33; // al
  __int64 v34; // rax
  unsigned int v35; // ebx
  char v36; // r14
  __int64 v37; // rax
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  char v45; // r14
  __int64 v46; // rax
  __int64 v47; // rdx
  WPP_TRACE_CONTROL_BLOCK *v48; // rcx
  bool v49; // al
  void *v50; // r9
  __int64 v51; // rax
  char v52; // r14
  __int64 v53; // rax
  char v54; // r13
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rax
  WPP_TRACE_CONTROL_BLOCK *v59; // rcx
  bool v60; // al
  void *v61; // r9
  __int64 v62; // rax
  char v63; // bl
  __int64 v64; // rax
  char v65; // bl
  __int64 UserSessionState; // rax
  __int64 v67; // [rsp+20h] [rbp-E0h]
  __int64 v68; // [rsp+28h] [rbp-D8h]
  __int64 v69; // [rsp+30h] [rbp-D0h]
  __int64 v70; // [rsp+38h] [rbp-C8h]
  __int64 v71; // [rsp+40h] [rbp-C0h]
  char v72; // [rsp+60h] [rbp-A0h]
  char v73; // [rsp+60h] [rbp-A0h]
  char v74; // [rsp+60h] [rbp-A0h]
  char v75; // [rsp+60h] [rbp-A0h]
  char v76; // [rsp+61h] [rbp-9Fh]
  char v77; // [rsp+61h] [rbp-9Fh]
  char v78; // [rsp+61h] [rbp-9Fh]
  int v79; // [rsp+64h] [rbp-9Ch]
  PVOID Object; // [rsp+68h] [rbp-98h] BYREF
  __int64 v81; // [rsp+70h] [rbp-90h] BYREF
  struct tagINPUTDEST *v82; // [rsp+78h] [rbp-88h]
  _OWORD v83[7]; // [rsp+80h] [rbp-80h] BYREF
  void *v84; // [rsp+F0h] [rbp-10h]
  __int128 v85; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v86; // [rsp+108h] [rbp+8h]
  __int128 v87; // [rsp+118h] [rbp+18h]
  __int64 v88; // [rsp+128h] [rbp+28h]

  v82 = a3;
  v84 = a1;
  v4 = a3;
  memset(v83, 0, sizeof(v83));
  v6 = v83[1];
  *(_OWORD *)v4 = v83[0];
  v7 = v83[2];
  *((_OWORD *)v4 + 1) = v6;
  v8 = v83[3];
  *((_OWORD *)v4 + 2) = v7;
  v9 = v83[4];
  *((_OWORD *)v4 + 3) = v8;
  v10 = v83[5];
  *((_OWORD *)v4 + 4) = v9;
  v11 = v83[6];
  *((_OWORD *)v4 + 5) = v10;
  *((_OWORD *)v4 + 6) = v11;
  v79 = GetFromPointerType(a2, v12, v13);
  if ( v79 )
  {
    v14 = 1;
    Object = 0LL;
    if ( (int)CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v14 = 0;
      }
      v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v15);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v14,
          v65,
          *(void **)(UserSessionState + 56728),
          2u,
          2u,
          0x24u,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
          a1);
      }
      return *(_DWORD *)v4 != 0;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v15);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 56728),
        4u,
        2u,
        0x19u,
        (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
        Object,
        v84);
    }
    memset(v83, 0, sizeof(v83));
    v19 = 0;
    v85 = 0LL;
    v88 = 0LL;
    v86 = 0LL;
    v81 = 0LL;
    v87 = 0LL;
    CompositionInputObject::QueryInputQueueForInputType((unsigned __int64 *)Object, v79, (__int64)&v85);
    if ( (_DWORD)v85 == 2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        v19 = WPP_GLOBAL_Control->Level >= 4u;
      }
      v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v45,
          *(void **)(v46 + 56728),
          4u,
          2u,
          0x1Bu,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids);
      }
      if ( (int)CompositionInputObject::GetWindowForInputType((unsigned __int64 *)Object, v79, &v81) < 0 )
      {
        goto LABEL_12;
      }
      v23 = LODWORD(v83[0]) | 4;
    }
    else
    {
      if ( (_DWORD)v85 != 3 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          v19 = WPP_GLOBAL_Control->Level >= 4u;
        }
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
          LODWORD(v71) = v85;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v19,
            v22,
            *(void **)(v51 + 56728),
            4u,
            2u,
            0x1Cu,
            (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
            v71);
        }
LABEL_12:
        v23 = v83[0];
        goto LABEL_13;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        v19 = WPP_GLOBAL_Control->Level >= 4u;
      }
      v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v52,
          *(void **)(v53 + 56728),
          4u,
          2u,
          0x1Au,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids);
      }
      if ( (int)CompositionInputObject::GetWindowForInputType((unsigned __int64 *)Object, v79, &v81) < 0 )
      {
        goto LABEL_12;
      }
      *(_OWORD *)((char *)&v83[2] + 8) = v86;
      v23 = LODWORD(v83[0]) | 6;
      *((_QWORD *)&v83[1] + 1) = *((_QWORD *)&v85 + 1);
      *((_QWORD *)&v83[4] + 1) = v88;
      *(_OWORD *)((char *)&v83[3] + 8) = v87;
    }
    LODWORD(v83[0]) = v23;
LABEL_13:
    if ( !v23 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v64 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v21);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v63,
          *(void **)(v64 + 56728),
          4u,
          2u,
          0x23u,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids);
      }
      if ( *(_DWORD *)v4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 511);
      }
      goto LABEL_34;
    }
    v24 = (int *)HMValidateHandleNoSecure(v81, 255);
    v26 = v24;
    if ( v24 )
    {
      v47 = (unsigned int)*(unsigned __int8 *)(HMPheFromObject(v24, 0LL, v25) + 24) - 1;
      if ( !(_DWORD)v47 )
      {
        HIDWORD(v83[5]) = 2;
        v29 = v26;
        *(_QWORD *)&v83[5] = v26;
        v48 = WPP_GLOBAL_Control;
        v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v73 = v49;
        v77 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v48) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          v50 = *(void **)(W32GetUserSessionState(v48, v47, 0LL) + 56728);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v73,
            v77,
            v50,
            4u,
            2u,
            0x1Du,
            (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
            v26);
        }
        goto LABEL_20;
      }
      if ( (_DWORD)v47 == 22 )
      {
        HIDWORD(v83[5]) = 1;
        v29 = v26;
        *(_QWORD *)&v83[5] = v26;
        v59 = WPP_GLOBAL_Control;
        v60 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v75 = v60;
        v78 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v60 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v59) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          v61 = *(void **)(W32GetUserSessionState(v59, v47, 0LL) + 56728);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v75,
            v78,
            v61,
            4u,
            2u,
            0x1Eu,
            (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
            v26);
        }
        goto LABEL_20;
      }
      v54 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v74 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        HMPheFromObject(v26, v47, 0LL);
        v58 = W32GetUserSessionState(v56, v55, v57);
        WPP_RECORDER_AND_TRACE_SF_dq(WPP_GLOBAL_Control->Logger, v54, v74, *(void **)(v58 + 56728), v67, v68, v69, v70);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v62 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v25);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v62 + 56728),
          2u,
          2u,
          0x20u,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
          Object);
      }
    }
    v29 = *(int **)&v83[5];
LABEL_20:
    if ( v29 )
    {
      v30 = Object;
      v31 = *((_QWORD *)Object + 2);
      if ( v31 )
      {
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v33 = 0;
        }
        v72 = v33;
        v76 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v32) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          v34 = W32GetUserSessionState(v32, Object, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v72,
            v76,
            *(void **)(v34 + 56728),
            4u,
            2u,
            0x21u,
            (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids);
          v30 = Object;
        }
        *((_QWORD *)&v83[0] + 1) = v31;
        LODWORD(v83[0]) = v23 | 1;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v29 + 2) + 464LL) + 808LL) & 0x800000) != 0 )
      {
        v35 = v83[1] & 0xFFFFFFFE;
      }
      else
      {
        v35 = v83[1] & 0xFFFFFFFE | v30[46] & 1;
      }
      *(_QWORD *)&v83[6] = (unsigned int)v30[44];
      LODWORD(v83[1]) = v35;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, 0LL);
        WPP_RECORDER_AND_TRACE_SF_qqd(
          WPP_GLOBAL_Control->Logger,
          v14,
          v36,
          *(void **)(v37 + 56728),
          4u,
          2u,
          0x22u,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
          v29,
          *(_QWORD *)&v83[6],
          -(v35 & 1));
      }
      v4 = v82;
      v38 = v83[1];
      *(_OWORD *)v82 = v83[0];
      v39 = v83[2];
      *((_OWORD *)v4 + 1) = v38;
      v40 = v83[3];
      *((_OWORD *)v4 + 2) = v39;
      v41 = v83[4];
      *((_OWORD *)v4 + 3) = v40;
      v42 = v83[5];
      *((_OWORD *)v4 + 4) = v41;
      v43 = v83[6];
      *((_OWORD *)v4 + 5) = v42;
      *((_OWORD *)v4 + 6) = v43;
    }
    else
    {
      v4 = v82;
    }
LABEL_34:
    ObfDereferenceObject(Object);
    return *(_DWORD *)v4 != 0;
  }
  return 0;
}
