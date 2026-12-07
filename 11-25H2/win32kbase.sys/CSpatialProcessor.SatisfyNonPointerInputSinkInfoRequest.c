/*
 * XREFs of ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 * Callers:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callees:
 *     ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CSpatialProcessor::SatisfyNonPointerInputSinkInfoRequest(
        const struct _InputHitTestResult *a1,
        __int64 a2,
        __int64 a3)
{
  void *v4; // rcx
  char v5; // di
  char v6; // bl
  __int64 v7; // rax
  char v8; // di
  __int64 v9; // rdx
  __int64 v10; // r8
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 *v16; // r12
  __int64 v17; // rbx
  int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r15
  char v22; // bp
  char v23; // r14
  __int64 v24; // rax
  char v25; // bp
  __int64 v26; // rbx
  __int64 UserSessionState; // rax
  __int64 v28; // [rsp+80h] [rbp+8h] BYREF
  PVOID Object; // [rsp+88h] [rbp+10h] BYREF

  v4 = (void *)*((_QWORD *)a1 + 1);
  if ( v4 )
  {
    Object = 0LL;
    v8 = 1;
    if ( (int)CompositionInputObject::ResolveHandle(v4, 1u, 1, (struct CompositionInputObject **)&Object) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = *((_QWORD *)a1 + 1);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v25,
          *(void **)(UserSessionState + 56728),
          3u,
          2u,
          0x16u,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
          v26);
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      LOBYTE(v28) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = *((_QWORD *)a1 + 1);
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v28,
          *(void **)(v14 + 56728),
          4u,
          2u,
          0x14u,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
          v13);
      }
      v15 = W32GetUserSessionState(v11, v9, v10);
      v16 = (unsigned __int64 *)Object;
      v17 = v15 + 20136;
      v18 = *(_DWORD *)(v15 + 20136);
      if ( (v18 & 1) != 0 )
      {
        *(_QWORD *)(v15 + 20156) = *((_QWORD *)Object + 2);
      }
      if ( (v18 & 4) != 0 )
      {
        *(_OWORD *)(v15 + 20176) = *((_OWORD *)a1 + 1);
        *(_OWORD *)(v15 + 20192) = *((_OWORD *)a1 + 2);
        *(_OWORD *)(v15 + 20208) = *((_OWORD *)a1 + 3);
        *(_OWORD *)(v15 + 20224) = *((_OWORD *)a1 + 4);
      }
      if ( (v18 & 8) != 0 )
      {
        *(_DWORD *)(v15 + 20240) = *((_DWORD *)a1 + 22);
      }
      if ( (v18 & 2) != 0 && *(_DWORD *)(v15 + 20148) == 6 )
      {
        v28 = 0LL;
        CompositionInputObject::GetWindowForInputType(v16, 5, &v28);
        v21 = v28;
        if ( v28 )
        {
          *(_QWORD *)(v17 + 32) = v28;
          v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(v24 + 56728),
              4u,
              2u,
              0x15u,
              (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
              v21);
          }
        }
      }
      ObfDereferenceObject(v16);
      *(_DWORD *)(v17 + 16) = 1;
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(v7 + 56728),
        3u,
        2u,
        0x17u,
        (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids);
    }
  }
}
