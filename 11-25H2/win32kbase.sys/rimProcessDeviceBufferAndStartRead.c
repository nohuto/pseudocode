/*
 * XREFs of rimProcessDeviceBufferAndStartRead
 * Callers:
 *     rimCompleteReads
 *     rimFindPausedDeviceAndCompleteRead
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDEInjectDeviceInput
 *     RIMInjectInput
 *     rimInputApc
 *     RIMQueueKeyboardInput
 *     RIMQueueMouseInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?PauseDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?ProcessDeviceBuffer@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?ResumeDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     _tlgKeywordOn
 *     EtwTracePointerDeviceReadStart
 *     EtwTracePointerDeviceReadStop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputTypeString
 *     RIMHandleTTMDeviceInput
 *     RIMIsInputSuppressed
 *     rimIsPointerInputAllowed
 *     rimObsDeliverToExclusiveObservers
 *     rimObsDeliverToNonExclusiveObservers
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 *     rimProcessInjectedDeviceBuffers
 *     rimProcessKeyboardInput
 *     rimProcessMouseInput
 *     rimSignalReadComplete
 *     RIMStartDeviceSpecificRead
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimProcessDeviceBufferAndStartRead(struct RawInputManagerObject *a1, struct RIMDEV *a2, char a3)
{
  char v5; // r13
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r15d
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v10; // r11d
  _DWORD *v11; // rbx
  LARGE_INTEGER v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  int v17; // r12d
  int v18; // eax
  __int64 v19; // r8
  _BYTE *v20; // rdx
  char *v21; // rbx
  int v22; // ecx
  __int64 v23; // rdx
  int v25; // r9d
  __int64 v26; // r11
  __int64 v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rdx
  int v30; // eax
  _QWORD *v31; // rbx
  int v32; // ecx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  char v37; // bl
  char v38; // r14
  __int64 UserSessionState; // rax
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // r8
  char v46; // r14
  char v47; // r13
  int v48; // ebx
  __int64 v49; // rax
  char v50; // bl
  char v51; // r14
  __int64 v52; // rax
  _QWORD *v53; // rdi
  _QWORD *v54; // rax
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // [rsp+40h] [rbp-40h]
  __int64 v58; // [rsp+50h] [rbp-30h] BYREF
  __int64 v59; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v60; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v61; // [rsp+68h] [rbp-18h] BYREF
  void *v62[2]; // [rsp+70h] [rbp-10h] BYREF
  int v63; // [rsp+C8h] [rbp+48h] BYREF
  char v64; // [rsp+D0h] [rbp+50h]
  unsigned int v65; // [rsp+D8h] [rbp+58h]

  v64 = a3;
  v5 = 0;
  if ( (unsigned int)RIMIsInputSuppressed((__int64)a2)
    || (*((_DWORD *)a2 + 46) & 0x40) != 0
    || !*(_BYTE *)W32GetUserGdiSessionState() )
  {
LABEL_4:
    v65 = 0;
    goto LABEL_6;
  }
  v65 = RIMHandleTTMDeviceInput((__int64)a2);
  v8 = v65;
  if ( (v65 & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v37 = 0;
    }
    v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
        v8);
    }
    goto LABEL_4;
  }
LABEL_6:
  ++*((_DWORD *)a2 + 583);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v10 = *((_DWORD *)a2 + 583);
  v11 = (_DWORD *)((char *)a2 + 2344);
  v12 = PerformanceCounter;
  if ( v10 == 100 * (v10 / 0x64) && !*v11
    || *v11
    && PerformanceCounter.QuadPart - *((_QWORD *)a2 + 292) >= (signed __int64)(600000 * gliQpcFreq.QuadPart / 0x3E8uLL)
    && !(v10 % 0x64) )
  {
    if ( (unsigned int)dword_1402ADEC8 > 5 && tlgKeywordOn((__int64)&dword_1402ADEC8, 0x400000000000LL) )
    {
      v58 = v26;
      v63 = v25 == 0;
      if ( *((char *)a2 + 184) < 0 && (v27 = *((_QWORD *)a2 + 60)) != 0 )
      {
        v28 = *(_DWORD *)(v27 + 784);
      }
      else
      {
        v28 = -1;
      }
      v40 = *((_DWORD *)a2 + 12);
      v59 = v28;
      v60 = RimDeviceTypeToRimInputTypeString((__int64)a2, v40);
      v61 = (const WCHAR *)*((_QWORD *)a2 + 25);
      v62[0] = "rimProcessDeviceBufferAndStartRead";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v41,
        byte_140289FC6,
        v42,
        v43,
        v62,
        &v61,
        &v60,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v63);
    }
    if ( !*v11 )
    {
      *((_DWORD *)a2 + 586) = 1;
    }
    *((LARGE_INTEGER *)a2 + 292) = v12;
  }
  InputTraceLogging::RIM::ProcessDeviceBuffer(a2);
  v15 = *((_DWORD *)a2 + 42);
  v16 = 2LL;
  v17 = -__CFSHR__(v15, 7);
  if ( *((_DWORD *)a2 + 12) >= 2u )
  {
    if ( *((_DWORD *)a2 + 12) != 2 )
    {
      return v65;
    }
    if ( (v15 & 0x10000) == 0 && (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
    {
      if ( !(unsigned int)rimObsDeliverToExclusiveObservers(a2, 2LL, v14) )
      {
        rimObsDeliverToNonExclusiveObservers(a2, v29, v19);
        if ( (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
        {
          if ( (unsigned int)rimIsPointerInputAllowed((__int64)a2, v34, v19) )
          {
            EtwTracePointerDeviceReadStart(v35);
            RIMProcessAnyPointerDeviceInput(a1, (__int64)a2);
            EtwTracePointerDeviceReadStop(v36);
          }
        }
      }
      v30 = *((_DWORD *)a2 + 42);
      if ( (v30 & 0x2000) == 0 && !v17 )
      {
        if ( (v30 & 0x200) != 0 )
        {
          v63 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1435);
        }
        goto LABEL_36;
      }
      return v65;
    }
  }
  else if ( (v15 & 0x2000) != 0 || __CFSHR__(*((_DWORD *)a2 + 42), 7) )
  {
    v5 = 1;
    RIMTransferInjectionDeviceDataFifoToDataBuffer(v13, (__int64)a2);
  }
  v18 = rimObsDeliverToExclusiveObservers(a2, v16, v14);
  v19 = 0LL;
  if ( !v18 )
  {
    v20 = (char *)a1 + 776;
    if ( *((_BYTE *)a1 + 776) )
    {
      v21 = (char *)a1 + 776;
      if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
      {
        goto LABEL_14;
      }
      v31 = (_QWORD *)((char *)a1 + 784);
      if ( (_QWORD *)*v31 == v31 )
      {
        v21 = (char *)a1 + 776;
LABEL_14:
        *v20 = 0;
        if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
        {
          InputTraceLogging::RIM::ResumeDevice(a2);
          v20 = v21;
        }
        *((_DWORD *)a2 + 42) &= ~0x200u;
        v22 = *((_DWORD *)a2 + 12);
        if ( v22 )
        {
          v32 = v22 - 1;
          if ( v32 )
          {
            if ( v32 == 1 )
            {
              rimProcessHidInput(a1, (__m128i *)a2);
            }
            else
            {
              *v20 = 1;
              InputTraceLogging::RIM::DropInput((__int64)a2, 9);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v46 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v46 = 0;
              }
              v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v48 = *((_DWORD *)a2 + 12);
                v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v44, v45);
                LODWORD(v57) = v48;
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v46,
                  v47,
                  *(void **)(v49 + 20520),
                  3u,
                  1u,
                  0x16u,
                  (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
                  v57);
              }
            }
          }
          else
          {
            rimProcessKeyboardInput((__int64)a1, (__m128i *)a2);
          }
        }
        else
        {
          rimProcessMouseInput((__int64)a1, (__m128i *)a2);
        }
        rimSignalReadComplete(a1, a2, (struct _IO_STATUS_BLOCK *)a2 + 15);
        if ( *((_DWORD *)a2 + 12) <= 1u )
        {
          v33 = *((_DWORD *)a2 + 42);
          if ( (v33 & 0x2000) != 0 || (v33 & 0x40) != 0 )
          {
            rimProcessInjectedDeviceBuffers((__int64)a1, (__int64)a2);
          }
        }
        if ( *((_BYTE *)a1 + 776) && !_bittest((const signed __int32 *)a2 + 42, 0xDu) && !v17 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v50 = 0;
          }
          v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v23, v19);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v50,
              v51,
              *(void **)(v52 + 20520),
              2u,
              1u,
              0x17u,
              (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
              a1,
              a2);
          }
          goto LABEL_36;
        }
        return v65;
      }
    }
    else
    {
      v31 = (_QWORD *)((char *)a1 + 784);
    }
    if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
    {
      if ( v64 )
      {
        if ( !v5 )
        {
          InputTraceLogging::RIM::DropInput((__int64)a2, 6);
          if ( !_bittest((const signed __int32 *)a2 + 42, 0xDu)
            && *((_DWORD *)a2 + 12) <= 1u
            && (unsigned int)dword_1402ADFA8 > 5
            && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x400000000000LL) )
          {
            LOBYTE(v63) = *((_BYTE *)a2 + 48);
            v62[0] = (void *)0x1000000;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
              (__int64)&dword_1402ADFA8,
              byte_14028A07A,
              v55,
              v56,
              (__int64)v62,
              (__int64)&v63);
          }
        }
      }
      if ( *((struct RIMDEV **)a2 + 11) == (struct RIMDEV *)((char *)a2 + 88) )
      {
        v63 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1395);
      }
    }
    else
    {
      InputTraceLogging::RIM::PauseDevice(a2);
      *((_DWORD *)a2 + 42) |= 0x200u;
      v53 = (_QWORD *)((char *)a2 + 88);
      if ( (_QWORD *)*v53 != v53 )
      {
        v63 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1372);
      }
      v54 = (_QWORD *)v31[1];
      if ( (_QWORD *)*v54 != v31 )
      {
        __fastfail(3u);
      }
      *v53 = v31;
      v53[1] = v54;
      *v54 = v53;
      v31[1] = v53;
    }
    return v65;
  }
  if ( !_bittest((const signed __int32 *)a2 + 42, 0xDu) && !v17 )
  {
LABEL_36:
    RIMStartDeviceSpecificRead((__int64)a1, (__int64)a2, v19);
  }
  return v65;
}
