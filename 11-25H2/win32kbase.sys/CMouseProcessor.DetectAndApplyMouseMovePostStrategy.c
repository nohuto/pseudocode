/*
 * XREFs of ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?MarkMoveOnQueue@Mouse@InputTraceLogging@@SAXPEBUtagQ@@_K@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     ?SetPendingMouseMoveData@QHelper@@YAXAEBVCInputDest@@AEAU_PendingMouseMove@@@Z
 *     ?SetPtiMouse@QHelper@@YAXAEBVCInputDest@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     ApiSetEditionMouseMoveShellResilience
 *     ApiSetEditionUpdateRawMouseMode
 *     ApiSetEditionWakeThreadForInput
 *     EtwTraceWakePump
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2QuadWord
 *     INPUTDEST_FROM_PWND
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::DetectAndApplyMouseMovePostStrategy(
        CMouseProcessor *this,
        const struct CInputDest *a2,
        const struct tagLOGICALPOINT *a3,
        const struct CMouseProcessor::CMoveEvent *a4,
        struct _mouseCursorEvent *a5)
{
  __int64 v8; // r14
  char v9; // cl
  char v10; // r15
  struct tagQ *Queue; // rbx
  __int64 *v12; // r9
  __int64 *v13; // rdx
  CMouseProcessor *v14; // rcx
  const struct UIPrivilegeIsolation::SourceSecurityIdentity *v15; // r9
  struct tagWND *UserWindow; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  const struct CInputDest *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 *v26; // rbx
  CInputDest *v27; // rcx
  __int64 v28; // r8
  __int64 PtiFromInputDest; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // xmm0_8
  __int64 *v33; // rax
  __int64 v34; // xmm1_8
  __int128 v35; // xmm0
  __int64 v36; // xmm1_8
  __int64 v37; // rax
  struct _PendingMouseMove *v38; // r8
  int *v39; // rax
  __int64 v40; // rax
  __int128 v41; // xmm0
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rcx
  _OWORD *v50; // rax
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 *v57; // [rsp+40h] [rbp-C0h]
  char v58; // [rsp+48h] [rbp-B8h]
  struct _mouseCursorEvent *v59; // [rsp+50h] [rbp-B0h]
  __int64 v60; // [rsp+58h] [rbp-A8h]
  struct tagQ *v61; // [rsp+60h] [rbp-A0h]
  _OWORD v62[6]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v63; // [rsp+D0h] [rbp-30h]
  __int64 v64; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v65; // [rsp+E8h] [rbp-18h]
  _DWORD v66[28]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v67; // [rsp+168h] [rbp+68h] BYREF
  __int64 v68; // [rsp+178h] [rbp+78h]

  if ( !*(_DWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6254);
  }
  v8 = *((_QWORD *)a4 + 1);
  v9 = 4;
  if ( *(_DWORD *)(v8 + 192) != 1 )
  {
    v9 = 0;
  }
  v10 = v9 | 1;
  if ( (*(_BYTE *)(v8 + 128) & 4) == 0 )
  {
    v10 = v9;
  }
  Queue = (struct tagQ *)CInputDest::GetQueue(a2, 2);
  v61 = Queue;
  if ( !Queue )
  {
    if ( !*(_QWORD *)(v8 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6277);
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)&v67);
      v12 = (__int64 *)*((_QWORD *)a4 + 1);
      CMouseProcessor::PostMouseMoveToInputDest(
        (__int64)(v12 + 15),
        a2,
        v8,
        (unsigned __int16 *)a3,
        v12[11],
        v12[12],
        v12[5],
        v12 + 15,
        (__int64)&v67,
        v10,
        (__int64)a5,
        v12[14]);
      return;
    }
    goto LABEL_12;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)&v67);
    v15 = (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)&v67;
  }
  else
  {
    v15 = 0LL;
  }
  CMouseProcessor::CoalesceInputSourceMouseMoves(v14, Queue, (struct tagINPUT_MESSAGE_SOURCE *)(v8 + 120), v15);
  UserWindow = CInputDest::GetUserWindow(a2);
  ApiSetEditionMouseMoveShellResilience((__int64)UserWindow, v17, v18, v19);
  QHelper::SetPtiMouse(a2, v20);
  ApiSetEditionUpdateRawMouseMode((__int64)Queue, v21, v22, v23);
  InputTraceLogging::Mouse::MarkMoveOnQueue(Queue, *(_QWORD *)(*((_QWORD *)a4 + 1) + 96LL), v24, v25);
  v26 = (__int64 *)CInputDest::GetUserWindow(a2);
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest(v27, 0LL, v28);
  EtwTraceWakePump(PtiFromInputDest, v26, 0);
  if ( CInputDest::IsCompositionInput(a2) )
  {
    v10 |= 2u;
    goto LABEL_18;
  }
  if ( (v10 & 1) != 0 )
  {
LABEL_18:
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
LABEL_12:
      v13 = (__int64 *)*((_QWORD *)a4 + 1);
      v60 = v13[14];
      v59 = a5;
      v58 = v10;
      v57 = 0LL;
LABEL_34:
      CMouseProcessor::PostMouseMoveToInputDest(
        (__int64)(v13 + 15),
        a2,
        v8,
        (unsigned __int16 *)a3,
        v13[11],
        v13[12],
        v13[5],
        v13 + 15,
        (__int64)v57,
        v58,
        (__int64)v59,
        v60);
      return;
    }
LABEL_19:
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)&v67);
    v13 = (__int64 *)*((_QWORD *)a4 + 1);
    v60 = v13[14];
    v59 = a5;
    v58 = v10;
    v57 = &v67;
    goto LABEL_34;
  }
  memset(v62, 0, sizeof(v62));
  v30 = *((_QWORD *)a4 + 1);
  v10 = 0;
  *(_QWORD *)&v63 = 0LL;
  DWORD2(v62[0]) = *((_DWORD *)a3 + 2);
  v62[1] = *(_OWORD *)(v30 + 88);
  v31 = *(_QWORD *)(v30 + 40);
  *((_QWORD *)&v62[4] + 1) = 0xFFFFFFFFLL;
  v32 = *(_QWORD *)a3;
  *(_QWORD *)&v62[2] = v31;
  *(_QWORD *)&v62[0] = v32;
  if ( v8 )
  {
    v33 = (__int64 *)&v67;
    v34 = *(_QWORD *)(v8 + 16);
    v67 = *(_OWORD *)v8;
    v68 = v34;
  }
  else
  {
    v64 = 0LL;
    v65 = 0LL;
    v33 = &v64;
  }
  v35 = *(_OWORD *)v33;
  v36 = v33[2];
  v37 = *(_QWORD *)(v30 + 120);
  *(_OWORD *)((char *)&v62[2] + 8) = v35;
  *(_QWORD *)&v62[4] = v37;
  *((_QWORD *)&v62[3] + 1) = v36;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v39 = (int *)CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)&v67);
    v40 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v64, v39);
    v41 = *(_OWORD *)v40;
    DWORD2(v62[5]) = *(_DWORD *)(v40 + 16);
    *(_OWORD *)((char *)&v62[4] + 8) = v41;
  }
  *(_QWORD *)&v63 = *(_QWORD *)(*((_QWORD *)a4 + 1) + 112LL);
  QHelper::SetPendingMouseMoveData(a2, (const struct CInputDest *)v62, v38);
  v42 = CInputDest::GetQueue(a2, 2);
  if ( v42 )
  {
    *(_DWORD *)(v42 + 500) |= 0x20u;
  }
  ApiSetEditionWakeThreadForInput((__int64)a2, v43, v44, v45);
  v49 = *((_QWORD *)v61 + 20);
  if ( v49
    && ((unsigned __int64)GetAppCompatFlags2QuadWord(*(_QWORD *)(v49 + 16), v46, v47, v48) & 0x2000000000000LL) != 0 )
  {
    v50 = INPUTDEST_FROM_PWND(v66, *((_QWORD *)v61 + 20));
    v51 = v50[1];
    v62[0] = *v50;
    v52 = v50[2];
    v62[1] = v51;
    v53 = v50[3];
    v62[2] = v52;
    v54 = v50[4];
    v62[3] = v53;
    v55 = v50[5];
    v62[4] = v54;
    v56 = v50[6];
    v62[5] = v55;
    v63 = v56;
    if ( !CInputDest::operator==((int *)a2, (__int64)v62) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6462);
    }
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = (__int64 *)*((_QWORD *)a4 + 1);
      v60 = v13[14];
      v59 = a5;
      v58 = 0;
      v57 = 0LL;
      goto LABEL_34;
    }
    goto LABEL_19;
  }
}
