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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  void *v11; // r9
  int v12; // r8d
  char v13; // dl
  __int64 v14; // r8
  char v15; // r14
  unsigned int v16; // edx
  _DWORD *v17; // rcx
  CPTPProcessor *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r8
  struct CPointerInputFrame *GestureCache; // r15
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 UserSessionState; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // r15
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

  v7 = HMValidateHandleNoSecure(*((_QWORD *)this + 45), 19);
  if ( v7 )
  {
    v8 = *(unsigned int *)a2;
    if ( !(_DWORD)v8 )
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
              CPTPProcessor::EndInertia((CPTPProcessor *)((char *)this - 168), v8);
            }
          }
          else
          {
            CPTPProcessor::CancelInertiaTimer((CPTPProcessor *)((char *)this - 168), v8);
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
    v9 = (unsigned int)(v8 - 1);
    if ( !(_DWORD)v9 )
    {
      if ( *((_BYTE *)this + 2401) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 533);
      }
      v30 = *((_QWORD *)this + 46);
      if ( v30 )
      {
        v31 = *(_QWORD *)(v30 + 216);
      }
      else
      {
        v31 = 0LL;
      }
      InputTraceLogging::PTP::MouseOutput((const struct CPointerInputFrame *)v30, v9, a2);
      v32 = *(_QWORD *)(v7 + 480);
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
        ApiSetEditionInternalSetCursorPos(*((_DWORD *)a2 + 2), *((_DWORD *)a2 + 3));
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
                    (unsigned int *)(v7 + 392),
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
                  v31,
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
                  v31,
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
            InitiatePTPMouseProcessing(v4, v8);
          }
        }
      }
      goto LABEL_69;
    }
    v8 = (unsigned int)(v9 - 1);
    if ( !(_DWORD)v8 )
    {
      v4 = (unsigned int)(*((_DWORD *)a2 + 1) - 2);
      if ( *((_DWORD *)a2 + 1) == 2 )
      {
        if ( *((_BYTE *)this + 2401) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 626);
        }
        *((_BYTE *)this + 2401) = 0;
        if ( !IsMouseInterceptEnabled(v4, v8, v5) )
        {
          GestureCache = CPTPProcessor::CreateGestureCache(
                           (CPTPProcessor *)((char *)this - 168),
                           v8,
                           (const struct PTPEngineOutput *)((char *)a2 + 20),
                           *((_DWORD *)a2 + 2) != 0);
          if ( GestureCache )
          {
            if ( (*((_DWORD *)this + 89) & 1) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 640);
            }
            *((_DWORD *)this + 89) = 0;
            CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 232), v8, v23);
            *((_BYTE *)this + 2401) = 1;
            LOBYTE(v25) = 1;
            *((_BYTE *)this + 2402) = *((_DWORD *)a2 + 2) != 0;
            InputTraceLogging::PTP::GestureOutput(GestureCache, a2, v25, v26);
            UserSessionState = W32GetUserSessionState(v28, v27);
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
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 656);
        }
        InputTraceLogging::PTP::GestureOutput(*((const struct CPointerInputFrame **)this + 46), a2, 0LL, v6);
        v14 = *((unsigned int *)a2 + 4);
        v15 = 1;
        v16 = 0;
        if ( (_DWORD)v14 )
        {
          v17 = (_DWORD *)((char *)a2 + 32);
          while ( (*v17 & 4) == 0 )
          {
            ++v16;
            v17 += 36;
            if ( v16 >= (unsigned int)v14 )
            {
              goto LABEL_29;
            }
          }
          v15 = 0;
        }
LABEL_29:
        v18 = (CPTPProcessor *)(unsigned int)(*((_DWORD *)a2 + 2) << 8);
        *(_DWORD *)(*((_QWORD *)this + 46) + 228LL) = (unsigned int)v18 ^ (*(_DWORD *)(*((_QWORD *)this + 46) + 228LL) ^ (*((_DWORD *)a2 + 2) << 8)) & 0xFFFFFEFF;
        CPTPProcessor::CopyPointersIntoFrame(
          v18,
          *((struct CPointerInputFrame **)this + 46),
          v14,
          (const struct PTPEngineOutput *)((char *)a2 + 20),
          0);
        v21 = W32GetUserSessionState(v20, v19);
        CTouchProcessor::ProcessTouchpadInput(
          *(PERESOURCE **)(v21 + 3256),
          *((struct CPointerInputFrame **)this + 46),
          *((_DWORD *)this + 94),
          *((_DWORD *)this + 95));
        *((_QWORD *)this + 46) = 0LL;
        if ( v15 )
        {
          *((_BYTE *)this + 2401) = 0;
          *((_DWORD *)this + 89) = 0;
          CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 232), v8, v22);
        }
      }
      goto LABEL_69;
    }
    v8 = (unsigned int)(v8 - 1);
    if ( (_DWORD)v8 )
    {
      if ( (_DWORD)v8 == 1 && !IsMouseInterceptEnabled(v4, v8, v5) )
      {
        if ( *((_BYTE *)this + 2401) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 703);
        }
        CPTPProcessor::SendShellAction((__int64)this - 168, *((_DWORD *)a2 + 1));
      }
      goto LABEL_69;
    }
    if ( *((_BYTE *)this + 2401) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 687);
    }
    v4 = *((unsigned int *)a2 + 1);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 != 1 )
      {
        goto LABEL_69;
      }
      v10 = W32GetUserSessionState(v4, v8);
      v11 = 0LL;
      v12 = 0;
      v13 = 1;
    }
    else
    {
      v10 = W32GetUserSessionState(v4, v8);
      v11 = (void *)*((_QWORD *)this + 45);
      v13 = 0;
      v12 = *((_DWORD *)a2 + 2);
    }
    CHidInput::HandlePTPTimer(*(CHidInput **)(v10 + 17896), v13, v12, v11);
LABEL_69:
    if ( ((*(_DWORD *)a2 - 2) & 0xFFFFFFFD) == 0 )
    {
      EvaluateEventForCompositionFrameRateBoost(v4, v8);
    }
  }
}
