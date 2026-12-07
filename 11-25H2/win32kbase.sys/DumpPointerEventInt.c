/*
 * XREFs of ?DumpPointerEventInt@@YAXPEAUtagPOINTEREVENTINT@@@Z
 * Callers:
 *     ?DbgDumpNode@@YAXKPEAUtagRIMPOINTERINFONODE@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall DumpPointerEventInt(struct tagPOINTEREVENTINT *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rax
  char v7; // di
  char v8; // si
  __int64 v9; // rax
  char v10; // di
  char v11; // si
  __int64 v12; // rax
  char v13; // di
  char v14; // si
  __int64 v15; // rax
  char v16; // di
  char v17; // si
  __int64 v18; // rax
  char v19; // di
  char v20; // si
  __int64 v21; // rax
  char v22; // di
  char v23; // si
  __int64 v24; // rax
  char v25; // di
  char v26; // si
  __int64 v27; // rax
  char v28; // di
  char v29; // si
  __int64 v30; // rax
  char v31; // di
  char v32; // si
  __int64 v33; // rax
  char v34; // di
  char v35; // si
  __int64 v36; // rax
  char v37; // di
  char v38; // si
  __int64 UserSessionState; // rax
  char v40; // di
  char v41; // si
  __int64 v42; // rax
  char v43; // di
  char v44; // si
  __int64 v45; // rax
  char v46; // bl
  char v47; // di
  __int64 v48; // rax

  if ( (*((_DWORD *)a1 + 5) & 1) != 0 )
  {
    v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0xBu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_NEW");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 2) != 0 )
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(v6 + 20520),
        4u,
        1u,
        0xCu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_INRANGE");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 4) != 0 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(v9 + 20520),
        4u,
        1u,
        0xDu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_INCONTACT");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x10) != 0 )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 20520),
        4u,
        1u,
        0xEu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_FIRSTBUTTON");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x20) != 0 )
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 20520),
        4u,
        1u,
        0xFu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_SECONDBUTTON");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x40) != 0 )
  {
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v33 + 20520),
        4u,
        1u,
        0x10u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_THIRDBUTTON");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x2000) != 0 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 20520),
        4u,
        1u,
        0x11u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_PRIMARY");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x4000) != 0 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 20520),
        4u,
        1u,
        0x12u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_CONFIDENCE");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x8000) != 0 )
  {
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 20520),
        4u,
        1u,
        0x13u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_CANCELED");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x10000) != 0 )
  {
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 20520),
        4u,
        1u,
        0x14u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_DOWN");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x20000) != 0 )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 20520),
        4u,
        1u,
        0x15u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_UPDATE");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 20520),
        4u,
        1u,
        0x16u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_UP");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x80000) != 0 )
  {
    v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(v42 + 20520),
        4u,
        1u,
        0x17u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_WHEEL");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x100000) != 0 )
  {
    v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v43,
        v44,
        *(void **)(v45 + 20520),
        4u,
        1u,
        0x18u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_HWHEEL");
    }
  }
  if ( (*((_DWORD *)a1 + 5) & 0x200000) != 0 )
  {
    v46 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(v48 + 20520),
        4u,
        1u,
        0x19u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        "POINTER_FLAG_CAPTURECHANGED");
    }
  }
}
