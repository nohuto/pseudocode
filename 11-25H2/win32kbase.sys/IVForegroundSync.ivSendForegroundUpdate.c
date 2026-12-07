/*
 * XREFs of ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 * Callers:
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground
 *     IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer
 *     ValidateHbwnd
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall IVForegroundSync::ivSendForegroundUpdate(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // si
  char v8; // bl
  __int64 UserSessionState; // rax
  char v10; // bl
  char v11; // di
  __int64 v12; // rax
  const struct CONTAINER_ID *v13; // rdx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  struct CONTAINER_ID *v17; // r13
  int v18; // ebx
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // si
  bool v21; // al
  int v22; // ebx
  int v23; // edi
  __int64 v24; // rax
  __int64 v25; // rdx
  char v26; // di
  __int64 v27; // rax
  char v28; // si
  char v29; // di
  __int64 v30; // rax
  char v31; // si
  char v32; // di
  __int64 v33; // rax
  __int64 v34; // [rsp+40h] [rbp-68h]
  int v35; // [rsp+50h] [rbp-58h]
  int v36; // [rsp+60h] [rbp-48h]
  char v37; // [rsp+C0h] [rbp+18h]
  char v38; // [rsp+C8h] [rbp+20h]

  v4 = a2;
  if ( !CIVChannel::ContainerConnected(3LL, a2, a3) )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56728),
        4u,
        0xDu,
        0xAu,
        &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids);
    }
    return;
  }
  if ( !a1 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 56728),
        4u,
        0xDu,
        0xBu,
        &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids);
    }
    v13 = 0LL;
    v14 = 1;
LABEL_47:
    IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground(v14, v13);
    return;
  }
  v15 = ValidateHbwnd(a1, v5, v6);
  if ( v15 )
  {
    v17 = *(struct CONTAINER_ID **)(v15 + 136);
    v18 = 3 - (v4 != 0);
    v36 = v18;
    if ( v17 )
    {
      v19 = WPP_GLOBAL_Control;
      v20 = 1;
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v37 = v21;
      v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = *((__int16 *)v17 + 1);
        v23 = *(__int16 *)v17;
        LOBYTE(v19) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        v24 = W32GetUserSessionState(v19, v16);
        v35 = v22;
        v18 = v36;
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v24 + 56728),
          4u,
          0xDu,
          0xCu,
          &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids,
          v36,
          v23,
          v35);
      }
      IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer(v17, v18);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v20 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
        LODWORD(v34) = v18;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v20,
          v26,
          *(void **)(v27 + 56728),
          4u,
          0xDu,
          0xDu,
          &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids,
          v34);
      }
    }
    else
    {
      v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 56728),
          4u,
          0xDu,
          0xEu,
          &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids);
      }
      v17 = 0LL;
    }
    v13 = v17;
    v14 = v18;
    goto LABEL_47;
  }
  v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v33 + 56728),
      4u,
      0xDu,
      0xFu,
      &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids,
      a1);
  }
}
