/*
 * XREFs of ?InjectTouchpadAction@CPTPProcessor@@SAJPEAURawInputManagerDeviceObject@@W4tagTOUCHPAD_ACTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     ?EndInjectedInertia@CPTPProcessor@@AEAAXXZ
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     ?StopInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     ?TransformTPScreenToHimetric@CPTPProcessor@@CA?AUtagPOINT@@PEAUtagHID_POINTER_DEVICE_INFO@@U2@@Z
 *     Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CPTPProcessor::InjectTouchpadAction(__int64 a1, int a2)
{
  __int64 v2; // r14
  __int64 v4; // rbp
  __int64 v5; // rdx
  char v6; // si
  char v7; // bl
  __int64 v8; // rax
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // esi
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct tagPOINT *v23; // rax
  struct tagPOINT v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 UserSessionState; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  struct tagPOINT v34; // rdi
  __int64 v35; // r9
  _OWORD *Inertia; // rax
  __int64 v37; // r9
  __int128 v38; // xmm0
  _OWORD *v39; // rax
  __int128 v40; // xmm0
  __int64 v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rcx
  struct tagPOINT *v44; // rax
  struct tagPOINT v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // [rsp+40h] [rbp-28h] BYREF
  int v52; // [rsp+48h] [rbp-20h]
  int v53; // [rsp+4Ch] [rbp-1Ch]

  v2 = *(_QWORD *)(a1 + 552);
  v4 = 0LL;
  if ( !(unsigned int)Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline()
    || (v4 = *(_QWORD *)(v2 + 1072)) != 0 )
  {
    if ( a2 > 5 )
    {
      v14 = a2 - 6;
      if ( !v14 )
      {
        v13 = 2;
        goto LABEL_42;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        v13 = 5;
        goto LABEL_42;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v13 = 8;
        goto LABEL_42;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( (unsigned int)Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline() )
        {
          UserSessionState = W32GetUserSessionState(v29, v28);
          v33 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 20368);
          v34 = CPTPProcessor::TransformTPScreenToHimetric(
                  (struct tagHID_POINTER_DEVICE_INFO *)v2,
                  (struct tagPOINT)v33);
          Inertia = (_OWORD *)CInertiaManager::QueryInertia(UserSessionState + 17976, v33, 4LL, v35);
          if ( Inertia )
          {
            *(_OWORD *)(v4 + 2688) = *Inertia;
            *(_OWORD *)(v4 + 2704) = Inertia[1];
            *(_OWORD *)(v4 + 2720) = Inertia[2];
            *(_OWORD *)(v4 + 2736) = Inertia[3];
            *(_OWORD *)(v4 + 2752) = Inertia[4];
            *(_OWORD *)(v4 + 2768) = Inertia[5];
            *(_OWORD *)(v4 + 2784) = Inertia[6];
            v38 = Inertia[7];
            v39 = Inertia + 8;
            *(_OWORD *)(v4 + 2800) = v38;
            *(_OWORD *)(v4 + 2816) = *v39;
            *(_OWORD *)(v4 + 2832) = v39[1];
            *(_OWORD *)(v4 + 2848) = v39[2];
            v40 = v39[3];
            *(_QWORD *)(v4 + 2880) = v33;
            *(struct tagPOINT *)(v4 + 2888) = v34;
            *(_OWORD *)(v4 + 2864) = v40;
            *(_DWORD *)(v4 + 2900) = (unsigned __int8)CInertiaManager::StopInertiaAtPoint(
                                                        UserSessionState + 17976,
                                                        v33,
                                                        v34,
                                                        v37) | *(_DWORD *)(v4 + 2900) & 0xFFFFFFFE;
          }
        }
        else
        {
          v41 = W32GetUserSessionState(v29, v28);
          v44 = (struct tagPOINT *)W32GetUserSessionState(v43, v42);
          v45 = CPTPProcessor::TransformTPScreenToHimetric((struct tagHID_POINTER_DEVICE_INFO *)v2, v44[2546]);
          v48 = W32GetUserSessionState(v47, v46);
          CInertiaManager::StopInertiaAtPoint(v41 + 17976, *(_QWORD *)(v48 + 20368), v45, v49);
        }
        return 0LL;
      }
      if ( v17 == 1 )
      {
        if ( (unsigned int)Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline()
          && (*(_DWORD *)(v4 + 2900) & 1) != 0 )
        {
          CPTPProcessor::EndInjectedInertia((CPTPProcessor *)v4);
        }
        else
        {
          v20 = W32GetUserSessionState(v19, v18);
          v23 = (struct tagPOINT *)W32GetUserSessionState(v22, v21);
          v24 = CPTPProcessor::TransformTPScreenToHimetric((struct tagHID_POINTER_DEVICE_INFO *)v2, v23[2546]);
          v27 = W32GetUserSessionState(v26, v25);
          CInertiaManager::EndInertiaAtPoint(v20 + 17976, *(_QWORD *)(v27 + 20368), v24, 4LL);
        }
        return 0LL;
      }
    }
    else
    {
      if ( a2 == 5 )
      {
        v13 = 7;
        goto LABEL_42;
      }
      if ( !a2 )
      {
        v13 = 0;
        goto LABEL_42;
      }
      v10 = a2 - 1;
      if ( !v10 )
      {
        v13 = 3;
        goto LABEL_42;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v13 = 6;
        goto LABEL_42;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v13 = 1;
        goto LABEL_42;
      }
      if ( v12 == 1 )
      {
        v13 = 4;
LABEL_42:
        v50 = *(_QWORD *)(v2 + 800);
        v53 = 0;
        v51 = v50;
        v52 = v13;
        SendMessageTo(21LL, &v51, 16LL);
        return 0LL;
      }
    }
    return 3221225485LL;
  }
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(v8 + 56728),
      2u,
      2u,
      0xBu,
      &WPP_84d4dd2770b23fc0f881d00ad2fdda2d_Traceguids);
  }
  return 3221225860LL;
}
