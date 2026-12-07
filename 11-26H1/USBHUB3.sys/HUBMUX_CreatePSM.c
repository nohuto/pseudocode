/*
 * XREFs of HUBMUX_CreatePSM
 * Callers:
 *     HUBMUX_CreateChildPSMs
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qqd
 */

unsigned __int64 __fastcall HUBMUX_CreatePSM(__int64 a1, unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // rax
  unsigned __int64 v6; // rdi
  int v7; // r9d
  void **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  void *v12; // rcx
  USHORT v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  PEX_TIMER Timer; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  int MessageGuid; // [rsp+20h] [rbp-99h]
  unsigned __int64 v22; // [rsp+40h] [rbp-79h] BYREF
  __int128 v23; // [rsp+48h] [rbp-71h] BYREF
  __int64 (__fastcall *v24)(); // [rsp+58h] [rbp-61h]
  __int64 v25; // [rsp+60h] [rbp-59h]
  __int128 v26; // [rsp+68h] [rbp-51h]
  void *v27; // [rsp+78h] [rbp-41h]
  __int128 v28; // [rsp+80h] [rbp-39h] BYREF
  __int128 v29; // [rsp+90h] [rbp-29h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+A8h] [rbp-11h] BYREF

  v22 = 0LL;
  LODWORD(v30) = 0;
  *((_QWORD *)&v26 + 1) = 0LL;
  *(_QWORD *)&v23 = 56LL;
  v27 = off_14006C108;
  *(_QWORD *)&v26 = *(_QWORD *)(a1 + 16);
  *((_QWORD *)&v23 + 1) = HUBMISC_EvtPsmCleanup;
  v24 = HUBMISC_EvtPsmDestroy;
  v28 = 0LL;
  v25 = 0x100000002LL;
  v29 = 0LL;
  memset(&CreateParams, 0, sizeof(CreateParams));
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, unsigned __int64 *))(WdfFunctions_01015 + 1656))(
         WdfDriverGlobals,
         &v23,
         &v22);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2536), 2u, 4u, 0xAu, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids, v4);
    }
    v22 = 0LL;
    goto LABEL_24;
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v5,
    "PSM Tag",
    141LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hsmmux.c");
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v22,
         off_14006C108);
  memset((void *)(v6 + 8), 0, 0x5D0uLL);
  *(_QWORD *)v6 = a1;
  *(_OWORD *)(v6 + 200) = *(_OWORD *)a2;
  *(_OWORD *)(v6 + 216) = *((_OWORD *)a2 + 1);
  *(_QWORD *)(v6 + 232) = *((_QWORD *)a2 + 4);
  v7 = *(_DWORD *)(a1 + 96);
  MessageGuid = *a2;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.LogIdentifierAppendValue = v6;
  CreateParams.LogIdentifierAppendValueSet = 1;
  CreateParams.TotalBufferSize = 1024;
  CreateParams.ErrorPartitionSize = 512;
  RtlStringCchPrintfA(CreateParams.LogIdentifier, 0x10uLL, "hub%d port%d", v7, MessageGuid);
  v8 = (void **)(v6 + 1432);
  if ( imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(v6 + 1432)) < 0 )
  {
    *v8 = *(void **)(a1 + 2536);
  }
  v9 = *(_QWORD *)(a1 + 16);
  v27 = 0LL;
  v24 = 0LL;
  v25 = 0x100000001LL;
  v26 = v22;
  v23 = 0LL;
  LODWORD(v23) = 56;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, v9);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, unsigned __int64))(WdfFunctions_01015 + 1976))(
          WdfDriverGlobals,
          &v23,
          v10,
          v6 + 16);
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_24;
    }
    v12 = *v8;
    v13 = 11;
    goto LABEL_10;
  }
  *(_QWORD *)(v6 + 32) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2280))(
                           WdfDriverGlobals,
                           *(_QWORD *)(v6 + 16));
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 1112));
  v14 = *(_QWORD *)v6;
  *(_DWORD *)(v6 + 1152) = 0;
  *(_DWORD *)(v6 + 1224) = 0;
  *(_QWORD *)(v6 + 1232) = v6;
  *(_QWORD *)(v6 + 1240) = HUBSM_AddPsm20Event;
  v15 = *(_QWORD *)(v14 + 248);
  *(_QWORD *)(v6 + 1272) = v14;
  *(_QWORD *)(v6 + 1304) = v15;
  Timer = ExAllocateTimer(HUBMISC_PsmEventTimer, (PVOID)v6, 4u);
  *(_QWORD *)(v6 + 1312) = Timer;
  if ( Timer )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x80000) != 0 )
    {
      v27 = 0LL;
      v29 = 0LL;
      LODWORD(v29) = 0;
      DWORD2(v29) = 0;
      BYTE4(v29) = 1;
      v24 = 0LL;
      v25 = 0x100000001LL;
      v26 = v22;
      v30 = 0LL;
      *((_QWORD *)&v28 + 1) = HUBMISC_PsmResetCompletePollingTimer;
      v23 = 0LL;
      LODWORD(v23) = 56;
      *(_QWORD *)&v28 = 40LL;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, unsigned __int64))(WdfFunctions_01015 + 2544))(
              WdfDriverGlobals,
              &v28,
              &v23,
              v6 + 240);
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_24:
          if ( v22 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
            return 0LL;
          }
          return v22;
        }
        v12 = *(void **)(v6 + 1432);
        v13 = 13;
LABEL_10:
        WPP_RECORDER_SF_d(v12, 2u, 4u, v13, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids, v11);
        goto LABEL_24;
      }
    }
    v18 = *(_QWORD *)v6;
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 248))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)v6 + 16LL));
    v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v18 + 504))(*(_QWORD *)(v18 + 248), v19, 1LL);
    *(_QWORD *)(v6 + 1264) = v20;
    if ( !v20 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v6 + 1432), 2u, 4u, 0xEu, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids);
      }
      goto LABEL_24;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v22;
    }
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, 0xCu, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqd(
      *(PVOID *)(a1 + 2536),
      4u,
      3u,
      0xFu,
      &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids,
      a1,
      v6,
      *a2);
  }
  return v22;
}
