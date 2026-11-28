/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801A01DC
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801A00DC (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x1800AC120 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18019F14C (-Release@-$CTSmartObj@PEAVCRetryTimerRegistration@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(PVOID CallbackContext)
{
  __int64 v2; // rax
  signed int Error; // ebx
  char v4; // r14
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  char *v8; // rax
  char *v9; // rbx
  __int128 v10; // xmm0
  __int128 v11; // xmm2
  __int128 v12; // xmm1
  __int64 v13; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v18; // [rsp+58h] [rbp-A8h] BYREF
  char v19; // [rsp+60h] [rbp-A0h]
  __int128 *v20; // [rsp+68h] [rbp-98h]
  char v21; // [rsp+70h] [rbp-90h]
  __m256i v22; // [rsp+80h] [rbp-80h]
  _OWORD v23[12]; // [rsp+A0h] [rbp-60h] BYREF
  __m256i v24; // [rsp+160h] [rbp+60h] BYREF
  __int128 v25; // [rsp+180h] [rbp+80h]
  __int128 v26; // [rsp+190h] [rbp+90h]
  __int128 v27; // [rsp+1A0h] [rbp+A0h]
  __int128 v28; // [rsp+1B0h] [rbp+B0h]
  __int128 v29; // [rsp+1C0h] [rbp+C0h]
  __int128 v30; // [rsp+1D0h] [rbp+D0h]
  __int128 v31; // [rsp+1E0h] [rbp+E0h]
  __int128 v32; // [rsp+1F0h] [rbp+F0h]
  __int128 v33; // [rsp+200h] [rbp+100h]
  __int128 v34; // [rsp+210h] [rbp+110h]
  __int128 v35; // [rsp+220h] [rbp+120h]
  __int128 v36; // [rsp+230h] [rbp+130h]
  WNF_STATE_NAME StateName; // [rsp+240h] [rbp+140h] BYREF
  __int128 v38; // [rsp+250h] [rbp+150h] BYREF
  __int128 v39; // [rsp+260h] [rbp+160h] BYREF
  __int128 v40; // [rsp+270h] [rbp+170h] BYREF
  __int128 v41; // [rsp+280h] [rbp+180h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+290h] [rbp+190h] BYREF
  __int128 v43; // [rsp+2A0h] [rbp+1A0h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)CallbackContext + 28) + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += *((_DWORD *)CallbackContext + 56);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  SystemTime = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0((char *)v23 + 4, 0, 0xBCuLL);
    v22.m256i_i32[0] = 0;
    *(__int64 *)((char *)&v22.m256i_i64[2] + 4) = 0x100000000LL;
    LODWORD(v23[0]) = 0;
    v22.m256i_i32[7] = 1440;
    v4 = 1;
    *(_SYSTEMTIME *)((char *)v22.m256i_i64 + 4) = SystemTime;
    v40 = 0LL;
    v24 = v22;
    v25 = v23[0];
    v26 = v23[1];
    v27 = v23[2];
    v28 = v23[3];
    v29 = v23[4];
    v30 = v23[5];
    v31 = v23[6];
    v32 = v23[7];
    v33 = v23[8];
    v34 = v23[9];
    v35 = v23[10];
    v36 = v23[11];
    Error = TbCreateEvent(0LL, &v24, &v40);
    if ( Error >= 0 )
    {
      v39 = 0LL;
      Error = SebRegisterWellKnownEvent(4LL, &v39, 0LL);
      if ( Error < 0 )
      {
LABEL_20:
        v43 = v40;
        TbDeleteEvent(0LL, &v43);
        return (unsigned int)Error;
      }
      v19 = 1;
      v18 = &v39;
      v38 = 0LL;
      Error = SebCreateDisplayOnEvent(&v38, 0LL);
      if ( Error < 0 )
      {
LABEL_19:
        v43 = v39;
        SebDeleteEvent(&v43, 0LL);
        goto LABEL_20;
      }
      StateName = 0LL;
      v20 = &v38;
      v21 = 1;
      v41 = 0LL;
      v5 = BiPtAssociateActivationProxy(&v41, &StateName, &v40, &v18, 2, 0, 0LL);
      Error = ResultFromWin32FromStatus(v5);
      if ( Error < 0 )
      {
LABEL_18:
        v43 = v38;
        SebDeleteEvent(&v43, 0LL);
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
      Error = ResultFromWin32FromStatus(v6);
      if ( Error < 0 )
        goto LABEL_17;
      wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)CallbackContext + 24);
      if ( !*((_BYTE *)CallbackContext + 200) )
      {
        v8 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
        {
          v10 = v40;
          v11 = v39;
          v12 = v38;
          *(_QWORD *)v8 = SubscriptionHandle;
          *(_OWORD *)(v8 + 8) = v10;
          *(_OWORD *)(v8 + 24) = v12;
          *(_OWORD *)(v8 + 40) = v11;
          *(_OWORD *)(v8 + 56) = v41;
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
          Error = 0;
          v4 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectedSearch_RetryTimerScheduled,
              v13,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v43);
        }
        else
        {
          Error = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
      if ( v4 )
      {
LABEL_17:
        LOBYTE(v7) = 1;
        BiPtDisassociateWorkItem(&v41, v7);
        goto LABEL_18;
      }
    }
  }
  return (unsigned int)Error;
}
