/*
 * XREFs of rimInputApc
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?InputApc@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBU_IO_STATUS_BLOCK@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _tlgKeywordOn
 *     EtwTraceCompleteInputDeviceRead
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApplyPTPConfigRemedyWorker
 *     RimDeviceTypeToRimInputTypeString
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMStartDeviceSpecificRead
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

void __fastcall rimInputApc(char *ApcContext, const struct _IO_STATUS_BLOCK *IoStatusBlock, ULONG Reserved)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  NTSTATUS Status; // esi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdi
  void **v11; // rbx
  char v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // cl
  char v19; // r15
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // r15
  __int64 UserSessionState; // rax
  int v27; // edx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // si
  char v32; // r14
  __int64 v33; // rax
  const WCHAR *v34; // [rsp+60h] [rbp-10h] BYREF
  const WCHAR *v35; // [rsp+68h] [rbp-8h] BYREF
  int v36; // [rsp+B0h] [rbp+40h] BYREF
  int v37; // [rsp+B8h] [rbp+48h]
  void **v38; // [rsp+C8h] [rbp+58h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v38, "InputApc", 0LL);
  if ( ApcContext + 240 != (char *)IoStatusBlock )
  {
    v36 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1464);
  }
  LOBYTE(v5) = ApcContext[48];
  *(struct _IO_STATUS_BLOCK *)(ApcContext + 136) = *IoStatusBlock;
  Status = IoStatusBlock->Status;
  EtwTraceCompleteInputDeviceRead(v5, IoStatusBlock->Status, v6);
  InputTraceLogging::RIM::InputApc((const struct RIMDEV *)ApcContext, IoStatusBlock);
  v10 = *((_QWORD *)ApcContext + 40);
  if ( !*(_BYTE *)(v10 + 81) && !*(_BYTE *)(v10 + 80) )
  {
    if ( ApcContext + 240 != (char *)IoStatusBlock )
    {
      v36 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1479);
    }
    v12 = 1;
    if ( Status < 0 || *((_DWORD *)ApcContext + 12) == 2 && (*((_DWORD *)ApcContext + 46) & 0x80u) != 0 )
    {
      v37 = 1;
      if ( *(_QWORD *)(v10 + 832) && !*(_BYTE *)(v10 + 776) )
      {
        v36 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1496);
      }
      RIMLockExclusive((PULONG_PTR)(v10 + 104));
    }
    else
    {
      v37 = 0;
    }
    if ( *((_QWORD *)ApcContext + 26) )
    {
      RIMLockExclusive((PULONG_PTR)(v10 + 760));
      v15 = *((_DWORD *)ApcContext + 42) & 0xFFFFFF7F;
      *((_DWORD *)ApcContext + 42) = v15;
      if ( !*(_BYTE *)(v10 + 81) && !*(_BYTE *)(v10 + 80) )
      {
        if ( Status < 0 )
        {
          if ( (v15 & 8) == 0 && Status != STATUS_CANCELLED )
          {
            v18 = ApcContext[189];
            ApcContext[189] = v18 + 1;
            if ( (unsigned __int8)v18 >= 5u )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                v12 = 0;
              }
              v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
                WPP_RECORDER_AND_TRACE_SF_qqd(
                  WPP_GLOBAL_Control->Logger,
                  v12,
                  v25,
                  *(void **)(UserSessionState + 20520),
                  2u,
                  1u,
                  0x19u,
                  (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
                  v10,
                  ApcContext,
                  Status);
              }
              if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
              {
                v27 = *((_DWORD *)ApcContext + 12);
                v35 = (const WCHAR *)*((_QWORD *)ApcContext + 25);
                v36 = Status;
                v34 = RimDeviceTypeToRimInputTypeString((__int64)ApcContext, v27);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                  v28,
                  byte_140288DA6,
                  v29,
                  v30,
                  &v34,
                  &v35,
                  (__int64)&v36);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                v12 = 0;
              }
              v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
                WPP_RECORDER_AND_TRACE_SF_qqd(
                  WPP_GLOBAL_Control->Logger,
                  v12,
                  v19,
                  *(void **)(v20 + 20520),
                  2u,
                  1u,
                  0x18u,
                  (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
                  v10,
                  ApcContext,
                  Status);
              }
              if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
              {
                v21 = *((_DWORD *)ApcContext + 12);
                v34 = (const WCHAR *)*((_QWORD *)ApcContext + 25);
                v36 = Status;
                v35 = RimDeviceTypeToRimInputTypeString((__int64)ApcContext, v21);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                  v22,
                  byte_140288DFF,
                  v23,
                  v24,
                  &v35,
                  &v34,
                  (__int64)&v36);
              }
              RIMStartDeviceSpecificRead(v10, (__int64)ApcContext, v14);
            }
          }
        }
        else
        {
          ApcContext[189] = 0;
          *((LARGE_INTEGER *)ApcContext + 286) = KeQueryPerformanceCounter(0LL);
          *((_QWORD *)ApcContext + 289) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v10, (struct RIMDEV *)ApcContext, 1);
        }
      }
      RIMUnlockExclusive((unsigned __int64 *)(v10 + 760));
    }
    else if ( Status >= 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v31 = 0;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 20520),
          2u,
          1u,
          0x1Au,
          (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
          v10,
          ApcContext);
      }
    }
    if ( v37 )
    {
      RIMUnlockExclusive((unsigned __int64 *)(v10 + 104));
    }
    if ( IoStatusBlock->Status != STATUS_CANCELLED
      && !*((_DWORD *)ApcContext + 12)
      && (*((_DWORD *)ApcContext + 42) & 0x8000000) != 0 )
    {
      RIMApplyPTPConfigRemedyWorker(v10, (__int64)ApcContext, v9);
    }
  }
  ObfDereferenceObject(*((PVOID *)ApcContext + 4));
  v11 = v38;
  if ( v38 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v11[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v38, v16, v17);
  }
}
