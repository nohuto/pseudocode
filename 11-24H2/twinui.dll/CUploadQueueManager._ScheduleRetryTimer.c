/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(PVOID CallbackContext)
{
  __int64 v2; // rax
  int DisplayOnEvent; // ebx
  char v4; // r14
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  char *v8; // rax
  char *v9; // rbx
  _EVENT_DATA_DESCRIPTOR v10; // xmm0
  _EVENT_DATA_DESCRIPTOR v11; // xmm2
  _EVENT_DATA_DESCRIPTOR v12; // xmm1
  __int64 v13; // r8
  PVOID CallbackContexta; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+28h] [rbp-D8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR *v20; // [rsp+58h] [rbp-A8h] BYREF
  char v21; // [rsp+60h] [rbp-A0h]
  _EVENT_DATA_DESCRIPTOR *v22; // [rsp+68h] [rbp-98h]
  char v23; // [rsp+70h] [rbp-90h]
  __m256i v24; // [rsp+80h] [rbp-80h]
  _OWORD v25[12]; // [rsp+A0h] [rbp-60h] BYREF
  __m256i v26; // [rsp+160h] [rbp+60h] BYREF
  __int128 v27; // [rsp+180h] [rbp+80h]
  __int128 v28; // [rsp+190h] [rbp+90h]
  __int128 v29; // [rsp+1A0h] [rbp+A0h]
  __int128 v30; // [rsp+1B0h] [rbp+B0h]
  __int128 v31; // [rsp+1C0h] [rbp+C0h]
  __int128 v32; // [rsp+1D0h] [rbp+D0h]
  __int128 v33; // [rsp+1E0h] [rbp+E0h]
  __int128 v34; // [rsp+1F0h] [rbp+F0h]
  __int128 v35; // [rsp+200h] [rbp+100h]
  __int128 v36; // [rsp+210h] [rbp+110h]
  __int128 v37; // [rsp+220h] [rbp+120h]
  __int128 v38; // [rsp+230h] [rbp+130h]
  WNF_STATE_NAME StateName; // [rsp+240h] [rbp+140h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+250h] [rbp+150h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+260h] [rbp+160h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+270h] [rbp+170h] BYREF
  __int128 v43; // [rsp+280h] [rbp+180h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+290h] [rbp+190h] BYREF
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+2A0h] [rbp+1A0h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)CallbackContext + 28) + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += *((_DWORD *)CallbackContext + 56);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  SystemTime = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime)
    || (DisplayOnEvent = ResultFromKnownLastError(), DisplayOnEvent >= 0) )
  {
    memset_0((char *)v25 + 4, 0, 0xBCuLL);
    v24.m256i_i32[0] = 0;
    *(__int64 *)((char *)&v24.m256i_i64[2] + 4) = 0x100000000LL;
    LODWORD(v25[0]) = 0;
    v24.m256i_i32[7] = 1440;
    v4 = 1;
    *(_SYSTEMTIME *)((char *)v24.m256i_i64 + 4) = SystemTime;
    v42 = 0LL;
    v26 = v24;
    v27 = v25[0];
    v28 = v25[1];
    v29 = v25[2];
    v30 = v25[3];
    v31 = v25[4];
    v32 = v25[5];
    v33 = v25[6];
    v34 = v25[7];
    v35 = v25[8];
    v36 = v25[9];
    v37 = v25[10];
    v38 = v25[11];
    DisplayOnEvent = TbCreateEvent(0LL, &v26, &v42);
    if ( DisplayOnEvent >= 0 )
    {
      v41 = 0LL;
      DisplayOnEvent = SebRegisterWellKnownEvent(4LL, (__int64)&v41, 0LL, 0LL);
      if ( DisplayOnEvent < 0 )
      {
LABEL_20:
        v45 = v42;
        TbDeleteEvent(0LL, (__int64)&v45);
        return (unsigned int)DisplayOnEvent;
      }
      v21 = 1;
      v20 = &v41;
      v40 = 0LL;
      DisplayOnEvent = SebCreateDisplayOnEvent((__int64)&v40, 0LL);
      if ( DisplayOnEvent < 0 )
      {
LABEL_19:
        v45 = v41;
        SebDeleteEvent((__int64)&v45, 0LL);
        goto LABEL_20;
      }
      LODWORD(v16) = 0;
      StateName.Value = 0LL;
      v22 = &v40;
      LODWORD(CallbackContexta) = 2;
      v23 = 1;
      v43 = 0LL;
      v5 = BiPtAssociateActivationProxy(
             (__int64)&v43,
             (__int64)&StateName,
             (__int64)&v42,
             (__int64)&v20,
             (__int64)CallbackContexta,
             v16,
             0LL);
      DisplayOnEvent = ResultFromWin32FromStatus(v5);
      if ( DisplayOnEvent < 0 )
      {
LABEL_18:
        v45 = v40;
        SebDeleteEvent((__int64)&v45, 0LL);
        goto LABEL_19;
      }
      SubscriptionHandle = 0LL;
      v6 = RtlSubscribeWnfStateChangeNotification(
             &SubscriptionHandle,
             StateName,
             0,
             CUploadQueueManager::_TimerWnfCallback,
             CallbackContext,
             0LL,
             0,
             1u);
      DisplayOnEvent = ResultFromWin32FromStatus(v6);
      if ( DisplayOnEvent < 0 )
      {
        goto LABEL_17;
      }
      wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)CallbackContext + 24);
      if ( !*((_BYTE *)CallbackContext + 200) )
      {
        v8 = (char *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
        {
          v10 = v42;
          v11 = v41;
          v12 = v40;
          *(_QWORD *)v8 = SubscriptionHandle;
          *(_EVENT_DATA_DESCRIPTOR *)(v8 + 8) = v10;
          *(_EVENT_DATA_DESCRIPTOR *)(v8 + 24) = v12;
          *(_EVENT_DATA_DESCRIPTOR *)(v8 + 40) = v11;
          *(_OWORD *)(v8 + 56) = v43;
        }
        else
        {
          v9 = 0LL;
        }
        CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CRetryTimerRegistration **)CallbackContext + 26);
        *((_QWORD *)CallbackContext + 26) = v9;
        if ( v9 )
        {
          *((_BYTE *)CallbackContext + 200) = 1;
          DisplayOnEvent = 0;
          v4 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectedSearch_RetryTimerScheduled,
              v13,
              1u,
              &v45);
          }
        }
        else
        {
          DisplayOnEvent = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
      if ( v4 )
      {
LABEL_17:
        LOBYTE(v7) = 1;
        BiPtDisassociateWorkItem((__int64)&v43, v7);
        goto LABEL_18;
      }
    }
  }
  return (unsigned int)DisplayOnEvent;
}
