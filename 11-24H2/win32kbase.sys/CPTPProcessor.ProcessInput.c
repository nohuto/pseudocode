/*
 * XREFs of ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?EngineInput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@_N@Z
 *     ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 *     ?OnInput@PTPEngineTraceProducer@@QEAAJPEAUPTPInput@@PEAUtagTPAAPSTATE@@@Z
 *     ?ProcessInput@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?QueryInertiaStatus@CInertiaManager@@QEBA_NXZ
 *     ?UpdateEnvironment@CPTPProcessor@@AEAAXW4EnvironmentUpdateOptions@@PEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CPTPProcessor::ProcessInput(
        CPTPProcessor *this,
        void *a2,
        unsigned int *a3,
        unsigned int a4,
        int a5,
        int a6,
        bool *a7)
{
  bool *v7; // r12
  __int64 v9; // rdi
  unsigned int *v10; // r13
  unsigned int *v11; // r14
  __int64 v12; // rdx
  unsigned __int64 v13; // r12
  unsigned int *v14; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  struct CPointerInputFrame *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  struct CPointerInputFrame *v22; // rsi
  char v23; // di
  char v24; // si
  __int64 UserSessionState; // rax
  unsigned int v26; // r15d
  __int64 v27; // rbp
  char v28; // di
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  _QWORD *v36; // rdi
  LARGE_INTEGER v37; // rax
  __int64 *v38; // r9
  LARGE_INTEGER v39; // r10
  __int64 v40; // rdx
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  bool v54; // zf
  int v55; // eax
  unsigned int v56; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v58; // r10
  __int64 v59; // r9
  _OWORD *v60; // rdx
  _OWORD *v61; // r8
  __int64 v62; // rdx
  _OWORD *v63; // rcx
  _OWORD *v64; // rax
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int64 v73; // rax
  __int64 v74; // [rsp+40h] [rbp-58h]

  v7 = a7;
  *((_BYTE *)this + 2568) = 0;
  *((_BYTE *)this + 40) = 0;
  v9 = a4;
  *a7 = 0;
  v10 = a3;
  v74 = HMValidateHandleNoSecure((int)a2, 19);
  v11 = v10;
  v12 = (unsigned int)v9;
  if ( v10 + 60 <= (unsigned int *)((char *)v10 + v9) )
  {
    v13 = (unsigned __int64)v10 + v9;
    while ( 1 )
    {
      v14 = v11;
      v11 = (unsigned int *)((char *)v11 + *v11);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *((LARGE_INTEGER *)this + 330) = PerformanceCounter;
      *((_QWORD *)v14 + 8) = *(_QWORD *)(v74 + 2296);
      *((LARGE_INTEGER *)v14 + 9) = PerformanceCounter;
      InputTraceLogging::TelemetryDebug::Pointer::ProcessInput(
        (const struct TELEMETRY_POINTER_FRAME_TIMES *)(v14 + 12),
        v16,
        v17);
      v18 = CTouchProcessor::CommitRimCompleteFrame((PERESOURCE *)this, (struct RIMCOMPLETEFRAME *)v14, 1, 0);
      v22 = v18;
      if ( v18 )
      {
        break;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(UserSessionState + 56728),
          2u,
          4u,
          0xAu,
          &WPP_12334eef7d703c5a7404ccd1eac06618_Traceguids);
      }
LABEL_55:
      if ( (unsigned __int64)(v11 + 60) > v13 )
      {
        v12 = a4;
        v10 = a3;
        v7 = a7;
        goto LABEL_57;
      }
    }
    v26 = v14[49];
    InputTraceLogging::PTP::EngineInput(v18, v26 != 0, v20, v21);
    v27 = *(_QWORD *)(v74 + 480);
    v28 = 0;
    v32 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 21056);
    if ( *((_DWORD *)this + 143) != (*(_DWORD *)(v32 + 1988) != 0) )
    {
      v28 = 1;
      v32 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 21056);
      *((_DWORD *)this + 143) = *(_DWORD *)(v32 + 1988) != 0;
    }
    v35 = *(_DWORD *)(v27 + 268)
       && (!*(_QWORD *)(W32GetUserSessionState(v32, v31) + 20080)
        || *(char *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v34, v33) + 20080) + 464LL) + 808LL) >= 0);
    if ( v35 == *((_DWORD *)this + 141) )
    {
      if ( !v28 )
      {
LABEL_22:
        v36 = (_QWORD *)((char *)this + 728);
        *((_QWORD *)this + 66) = a2;
        *((_DWORD *)this + 136) = a5;
        *((_DWORD *)this + 137) = a6;
        *((_QWORD *)this + 67) = v22;
        memset((char *)this + 728, 0, 0x398uLL);
        *((_QWORD *)this + 91) = *(_QWORD *)(*((_QWORD *)v22 + 30) + 248LL);
        v37 = KeQueryPerformanceCounter(0LL);
        v38 = (__int64 *)*((_QWORD *)this + 322);
        v39 = v37;
        v40 = *v38;
        if ( *v38 != *((_QWORD *)this + 323) )
        {
          *((_QWORD *)this + 323) = v40;
          if ( v40 )
          {
            v41 = v40 + *v36 - v37.QuadPart;
            v42 = *v36 - 1LL;
            v43 = v41;
            if ( v41 >= v42 )
            {
              v43 = *v36 - 1LL;
            }
            if ( v43 <= *((_QWORD *)this + 206) + 1LL )
            {
              v42 = *((_QWORD *)this + 206) + 1LL;
            }
            else if ( v41 < v42 )
            {
              v42 = v41;
            }
            *((_QWORD *)this + 325) = v42;
          }
          else
          {
            *((_QWORD *)this + 325) = 0LL;
          }
        }
        v44 = v38[1];
        if ( v44 != *((_QWORD *)this + 324) )
        {
          *((_QWORD *)this + 324) = v44;
          if ( v44 )
          {
            v45 = v44 + *v36 - v39.QuadPart;
            v46 = *v36 - 1LL;
            v44 = *((_QWORD *)this + 206) + 1LL;
            v47 = v45;
            if ( v45 >= v46 )
            {
              v47 = *v36 - 1LL;
            }
            if ( v47 <= v44 )
            {
              v46 = *((_QWORD *)this + 206) + 1LL;
            }
            else if ( v45 < v46 )
            {
              v46 = v45;
            }
            *((_QWORD *)this + 326) = v46;
          }
          else
          {
            *((_QWORD *)this + 326) = 0LL;
          }
        }
        *((_QWORD *)this + 92) = *((_QWORD *)this + 325);
        *((_QWORD *)this + 93) = *((_QWORD *)this + 326);
        v48 = *(unsigned int *)(*((_QWORD *)v22 + 30) + 232LL);
        *((_DWORD *)this + 188) = v48;
        v50 = *(_QWORD *)(W32GetUserSessionState(v48, v44) + 20368);
        *(_QWORD *)((char *)this + 756) = v50;
        *((_DWORD *)this + 191) = v26 != 0;
        if ( (*((_DWORD *)this + 97) & 1) != 0
          || (v51 = W32GetUserSessionState(v50, v49),
              v54 = !CInertiaManager::QueryInertiaStatus((CInertiaManager *)(v51 + 17976), v52, v53),
              v55 = 0,
              !v54) )
        {
          v55 = 1;
        }
        *((_DWORD *)this + 192) = v55;
        v56 = 0;
        *((_DWORD *)this + 195) = -__CFSHR__(*((_DWORD *)this + 97), 2);
        *((_DWORD *)this + 193) = *((_DWORD *)v22 + 10);
        *((_DWORD *)this + 194) = *((_DWORD *)v22 + 12);
        if ( *((_DWORD *)v22 + 12) )
        {
          do
          {
            IsEnabledDeviceUsageNoInline = Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline();
            v58 = 480LL * v56;
            v59 = 144LL * v56;
            v60 = (_OWORD *)((char *)this + v59 + 784);
            v61 = (_OWORD *)(*((_QWORD *)v22 + 30) + v58 + 168);
            *v60 = *v61;
            v60[1] = v61[1];
            v60[2] = v61[2];
            v60[3] = v61[3];
            v60[4] = v61[4];
            v60[5] = v61[5];
            if ( IsEnabledDeviceUsageNoInline )
            {
              v60[6] = v61[6];
              v60[7] = v61[7];
              v60[8] = v61[8];
            }
            ++v56;
            *(_DWORD *)((char *)this + v59 + 788) = *(unsigned __int16 *)(*((_QWORD *)v22 + 30) + v58 + 160);
          }
          while ( v56 != *((_DWORD *)v22 + 12) );
        }
        PTPEngineTraceProducer::OnInput(
          *((PTPEngineTraceProducer **)this + 69),
          (CPTPProcessor *)((char *)this + 728),
          *((struct tagTPAAPSTATE **)this + 322));
        v62 = 7LL;
        v63 = (_OWORD *)((char *)this + 1648);
        v64 = (_OWORD *)((char *)this + 728);
        do
        {
          v65 = v64[1];
          *v63 = *v64;
          v66 = v64[2];
          v63[1] = v65;
          v67 = v64[3];
          v63[2] = v66;
          v68 = v64[4];
          v63[3] = v67;
          v69 = v64[5];
          v63[4] = v68;
          v70 = v64[6];
          v63[5] = v69;
          v71 = v64[7];
          v64 += 8;
          v63[6] = v70;
          v63 += 8;
          *(v63 - 1) = v71;
          --v62;
        }
        while ( v62 );
        v72 = *v64;
        v73 = *((_QWORD *)v64 + 2);
        *v63 = v72;
        *((_QWORD *)v63 + 2) = v73;
        if ( *((_QWORD *)this + 67) )
        {
          CTouchProcessor::FreeFrame((PERESOURCE *)this, (char *)v22, 1);
          *((_QWORD *)this + 67) = 0LL;
        }
        goto LABEL_55;
      }
    }
    else
    {
      *((_DWORD *)this + 141) = v35;
    }
    CPTPProcessor::UpdateEnvironment((__int64)this, 0, (struct tagHID_POINTER_DEVICE_INFO *)v27);
    goto LABEL_22;
  }
LABEL_57:
  if ( v11 != (unsigned int *)((char *)v10 + v12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 204);
  }
  *v7 = *((_BYTE *)this + 40);
}
