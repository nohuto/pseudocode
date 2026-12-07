/*
 * XREFs of ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callers:
 *     ?OnEngineOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?CancelInertiaTimer@CPTPProcessor@@AEAAXXZ
 *     ?CopyPointersIntoFrame@CPTPProcessor@@AEAAXPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?EndInertia@CPTPProcessor@@AEAAXXZ
 *     ?GestureOutput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUPTPEngineOutput@@_N@Z
 *     ?HandlePTPTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?MouseOutput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@_KPEBUPTPEngineOutput@@@Z
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?QueuePTPMouseEvent@CPTPProcessor@@AEAA_NUtagPOINT@@K_K11HPEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SendPTPInertiaEndToContainer@CPTPProcessor@@AEAAXPEBUPTPEngineOutput@@@Z
 *     ?SendShellAction@CPTPProcessor@@AEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 *     __security_check_cookie
 *     ApiSetEditionInternalSetCursorPos
 *     EvaluateEventForCompositionFrameRateBoost
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     InitiatePTPMouseProcessing
 *     IsMouseInterceptEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CPTPProcessor::OnEngineOutput(CPTPProcessor *this, const struct PTPEngineOutput *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  void *v10; // r9
  int v11; // r8d
  char v12; // dl
  __int64 v13; // r8
  char v14; // r14
  unsigned int v15; // edx
  _DWORD *v16; // rcx
  CPTPProcessor *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r8
  struct CPointerInputFrame *GestureCache; // r15
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // r15
  __int64 v31; // r9
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // xmm0_8
  _QWORD *v35; // rcx
  int v36; // ecx
  int v37; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v39; // r9
  int v40; // edx
  ULONG_PTR v41; // rax
  __int64 v42; // r9
  __int128 v43; // xmm0
  char v44; // al
  int v45; // eax
  int v46; // ecx
  unsigned __int64 v47; // [rsp+20h] [rbp-99h]
  int v48; // [rsp+30h] [rbp-89h]
  __int128 v49; // [rsp+58h] [rbp-61h] BYREF
  int v50; // [rsp+68h] [rbp-51h]
  __int64 v51; // [rsp+A0h] [rbp-19h]
  _BYTE v52[24]; // [rsp+A8h] [rbp-11h] BYREF
  _BYTE v53[24]; // [rsp+C0h] [rbp+7h] BYREF

  v6 = HMValidateHandleNoSecure(*((_QWORD *)this + 45), 19);
  if ( v6 )
  {
    v7 = *(unsigned int *)a2;
    if ( !(_DWORD)v7 )
    {
      v45 = *((_DWORD *)this + 55);
      if ( (v45 & 1) != 0 || (v45 & 2) == 0 )
      {
        v46 = *((_DWORD *)a2 + 1);
        if ( v46 )
        {
          v4 = (unsigned int)(v46 - 1);
          if ( (_DWORD)v4 )
          {
            if ( (_DWORD)v4 == 2 )
            {
              CPTPProcessor::EndInertia((CPTPProcessor *)((char *)this - 168), v7);
            }
          }
          else
          {
            CPTPProcessor::CancelInertiaTimer((CPTPProcessor *)((char *)this - 168), v7);
          }
        }
        else
        {
          CPTPProcessor::CacheInertia((CPTPProcessor *)((char *)this - 168));
        }
      }
      else
      {
        CPTPProcessor::SendPTPInertiaEndToContainer((CPTPProcessor *)((char *)this - 168), a2);
      }
      goto LABEL_69;
    }
    v8 = (unsigned int)(v7 - 1);
    if ( !(_DWORD)v8 )
    {
      if ( *((_BYTE *)this + 2401) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 581);
      }
      v29 = *((_QWORD *)this + 46);
      if ( v29 )
      {
        v30 = *(_QWORD *)(v29 + 216);
      }
      else
      {
        v30 = 0LL;
      }
      InputTraceLogging::PTP::MouseOutput((const struct CPointerInputFrame *)v29, v8, a2);
      v32 = *(_QWORD *)(v6 + 480);
      v33 = (_QWORD *)*((_QWORD *)this + 46);
      v34 = *(_QWORD *)(v32 + 960);
      DWORD2(v49) = *(_DWORD *)(v32 + 968);
      HIDWORD(v49) = *((_DWORD *)this + 95);
      *(_QWORD *)&v49 = v34;
      if ( !v33 || *((_DWORD *)this + 94) )
      {
        *((_OWORD *)this + 153) = 0LL;
        v51 = 0LL;
        *((_OWORD *)this + 154) = 0LL;
        *((_OWORD *)this + 155) = 0LL;
        *((_QWORD *)this + 312) = v51;
      }
      else
      {
        *((_QWORD *)this + 308) = v33[10];
        *((_QWORD *)this + 306) = v33[9];
        v35 = *(_QWORD **)(v33[32] + 16LL);
        if ( v35 )
        {
          *((_QWORD *)this + 311) = v35[288];
          *((_QWORD *)this + 312) = v35[290];
          *((_QWORD *)this + 307) = v35[287];
        }
      }
      v36 = *((_DWORD *)a2 + 1);
      if ( v36 == 5 )
      {
        ApiSetEditionInternalSetCursorPos(*((unsigned int *)a2 + 2), *((unsigned int *)a2 + 3), 2LL, v31);
      }
      else
      {
        v37 = 1 << v36;
        IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
        v40 = *((_DWORD *)this + 94);
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( v40 )
          {
            v41 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
                    (UIPrivilegeIsolation::SourceSecurityIdentityStorage *)(v6 + 392),
                    (ULONG_PTR)v52);
          }
          else
          {
            v41 = UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((ULONG_PTR)v53);
          }
          v43 = *(_OWORD *)v41;
          v50 = *(_DWORD *)(v41 + 16);
          v48 = *((_DWORD *)this + 94);
          v49 = v43;
          v44 = CPTPProcessor::QueuePTPMouseEvent(
                  (CPTPProcessor *)((char *)this - 168),
                  *(struct tagPOINT *)((char *)a2 + 8),
                  v37,
                  v42,
                  v47,
                  v30,
                  v48,
                  0LL,
                  (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)&v49);
        }
        else
        {
          v44 = CPTPProcessor::QueuePTPMouseEvent(
                  (CPTPProcessor *)((char *)this - 168),
                  *(struct tagPOINT *)((char *)a2 + 8),
                  v37,
                  v39,
                  v47,
                  v30,
                  v40,
                  (const struct tagUIPI_INFO_INT *)&v49,
                  0LL);
        }
        if ( v44 )
        {
          if ( *((_QWORD *)this + 46) )
          {
            *((_BYTE *)this + 2400) = 1;
          }
          else
          {
            InitiatePTPMouseProcessing(v4, v7);
          }
        }
      }
      goto LABEL_69;
    }
    v7 = (unsigned int)(v8 - 1);
    if ( !(_DWORD)v7 )
    {
      v4 = (unsigned int)(*((_DWORD *)a2 + 1) - 2);
      if ( *((_DWORD *)a2 + 1) == 2 )
      {
        if ( *((_BYTE *)this + 2401) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 674);
        }
        *((_BYTE *)this + 2401) = 0;
        if ( !IsMouseInterceptEnabled(v4, v7) )
        {
          GestureCache = CPTPProcessor::CreateGestureCache(
                           (CPTPProcessor *)((char *)this - 168),
                           v7,
                           (const struct PTPEngineOutput *)((char *)a2 + 20),
                           *((_DWORD *)a2 + 2) != 0);
          if ( GestureCache )
          {
            if ( (*((_DWORD *)this + 89) & 1) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 688);
            }
            *((_DWORD *)this + 89) = 0;
            CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 232), v7, v22);
            *((_BYTE *)this + 2401) = 1;
            LOBYTE(v24) = 1;
            *((_BYTE *)this + 2402) = *((_DWORD *)a2 + 2) != 0;
            InputTraceLogging::PTP::GestureOutput(GestureCache, a2, v24, v25);
            UserSessionState = W32GetUserSessionState(v27, v26);
            CTouchProcessor::ProcessTouchpadInput(
              *(PERESOURCE **)(UserSessionState + 3256),
              GestureCache,
              *((_DWORD *)this + 94),
              *((_DWORD *)this + 95));
          }
        }
      }
      else if ( *((_DWORD *)a2 + 1) == 3 && *((_BYTE *)this + 2401) )
      {
        if ( *((_BYTE *)this + 2402) != (*((_DWORD *)a2 + 2) != 0) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 704);
        }
        InputTraceLogging::PTP::GestureOutput(*((const struct CPointerInputFrame **)this + 46), a2, 0LL, v5);
        v13 = *((unsigned int *)a2 + 4);
        v14 = 1;
        v15 = 0;
        if ( (_DWORD)v13 )
        {
          v16 = (_DWORD *)((char *)a2 + 32);
          while ( (*v16 & 4) == 0 )
          {
            ++v15;
            v16 += 36;
            if ( v15 >= (unsigned int)v13 )
            {
              goto LABEL_29;
            }
          }
          v14 = 0;
        }
LABEL_29:
        v17 = (CPTPProcessor *)(unsigned int)(*((_DWORD *)a2 + 2) << 8);
        *(_DWORD *)(*((_QWORD *)this + 46) + 228LL) = (unsigned int)v17 ^ (*(_DWORD *)(*((_QWORD *)this + 46) + 228LL) ^ (*((_DWORD *)a2 + 2) << 8)) & 0xFFFFFEFF;
        CPTPProcessor::CopyPointersIntoFrame(
          v17,
          *((struct CPointerInputFrame **)this + 46),
          v13,
          (const struct PTPEngineOutput *)((char *)a2 + 20),
          0);
        v20 = W32GetUserSessionState(v19, v18);
        CTouchProcessor::ProcessTouchpadInput(
          *(PERESOURCE **)(v20 + 3256),
          *((struct CPointerInputFrame **)this + 46),
          *((_DWORD *)this + 94),
          *((_DWORD *)this + 95));
        *((_QWORD *)this + 46) = 0LL;
        if ( v14 )
        {
          *((_BYTE *)this + 2401) = 0;
          *((_DWORD *)this + 89) = 0;
          CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 232), v7, v21);
        }
      }
      goto LABEL_69;
    }
    v7 = (unsigned int)(v7 - 1);
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 == 1 && !IsMouseInterceptEnabled(v4, v7) )
      {
        if ( *((_BYTE *)this + 2401) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 751);
        }
        CPTPProcessor::SendShellAction((__int64)this - 168, *((_DWORD *)a2 + 1));
      }
      goto LABEL_69;
    }
    if ( *((_BYTE *)this + 2401) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 735);
    }
    v4 = *((unsigned int *)a2 + 1);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 != 1 )
      {
        goto LABEL_69;
      }
      v9 = W32GetUserSessionState(v4, v7);
      v10 = 0LL;
      v11 = 0;
      v12 = 1;
    }
    else
    {
      v9 = W32GetUserSessionState(v4, v7);
      v10 = (void *)*((_QWORD *)this + 45);
      v12 = 0;
      v11 = *((_DWORD *)a2 + 2);
    }
    CHidInput::HandlePTPTimer(*(CHidInput **)(v9 + 17896), v12, v11, v10);
LABEL_69:
    if ( ((*(_DWORD *)a2 - 2) & 0xFFFFFFFD) == 0 )
    {
      EvaluateEventForCompositionFrameRateBoost(v4, v7);
    }
  }
}
