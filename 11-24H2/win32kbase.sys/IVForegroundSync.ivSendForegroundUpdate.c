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
  __int64 v17; // r8
  struct CONTAINER_ID *v18; // r13
  int v19; // ebx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // si
  bool v22; // al
  int v23; // ebx
  int v24; // edi
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // di
  __int64 v29; // rax
  char v30; // si
  char v31; // di
  __int64 v32; // rax
  char v33; // si
  char v34; // di
  __int64 v35; // rax
  __int64 v36; // [rsp+40h] [rbp-68h]
  int v37; // [rsp+50h] [rbp-58h]
  int v38; // [rsp+60h] [rbp-48h]
  char v39; // [rsp+C0h] [rbp+18h]
  char v40; // [rsp+C8h] [rbp+20h]

  v4 = a2;
  if ( !CIVChannel::ContainerConnected(3LL, a2, a3) )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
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
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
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
    v18 = *(struct CONTAINER_ID **)(v15 + 136);
    v19 = 3 - (v4 != 0);
    v38 = v19;
    if ( v18 )
    {
      v20 = WPP_GLOBAL_Control;
      v21 = 1;
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v39 = v22;
      v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = *((__int16 *)v18 + 1);
        v24 = *(__int16 *)v18;
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        v25 = W32GetUserSessionState(v20, v16, v17);
        v37 = v23;
        v19 = v38;
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v25 + 56728),
          4u,
          0xDu,
          0xCu,
          &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids,
          v38,
          v24,
          v37);
      }
      IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer(v18, v19);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v21 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
        LODWORD(v36) = v19;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v21,
          v28,
          *(void **)(v29 + 56728),
          4u,
          0xDu,
          0xDu,
          &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids,
          v36);
      }
    }
    else
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 56728),
          4u,
          0xDu,
          0xEu,
          &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids);
      }
      v18 = 0LL;
    }
    v13 = v18;
    v14 = v19;
    goto LABEL_47;
  }
  v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v33,
      v34,
      *(void **)(v35 + 56728),
      4u,
      0xDu,
      0xFu,
      &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids,
      a1);
  }
}
