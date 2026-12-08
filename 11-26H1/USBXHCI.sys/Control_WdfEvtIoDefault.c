/*
 * XREFs of Control_WdfEvtIoDefault
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Control_MapTransfer
 *     Control_Transfer_CompleteCancelable
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReportFatalError
 *     McTemplateK0uqqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_DDqDq
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Control_WdfEvtIoDefault(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // r14
  __int16 v5; // ax
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  _IRP *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // al
  __int64 v14; // rdx
  int v15; // eax
  KIRQL v16; // dl
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rbx
  __int64 CurrentProcessorNumber; // rdi
  __int64 v21; // rax
  KIRQL v22; // cl
  __int64 v23; // rcx
  ULONG_PTR v24; // rax
  ULONG_PTR v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-88h]
  int BugCheckParameter4a; // [rsp+20h] [rbp-88h]
  __int64 v31; // [rsp+28h] [rbp-80h]
  __int64 v32; // [rsp+30h] [rbp-78h]
  char v33[8]; // [rsp+38h] [rbp-70h]
  __int128 v34; // [rsp+50h] [rbp-58h] BYREF
  __int128 v35; // [rsp+60h] [rbp-48h]
  __int64 v36; // [rsp+70h] [rbp-38h]

  v36 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070270);
  v4 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v4 = Controller_RaiseAndTrackIrql(*(_QWORD *)(v3 + 40));
  }
  v34 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x33 )
    {
      v5 = -1;
    }
    else
    {
      v5 = *(_WORD *)(WdfStructures + 408);
    }
  }
  else
  {
    v5 = 40;
  }
  LOWORD(v34) = v5;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v34);
  v6 = *((_QWORD *)&v34 + 1);
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a2,
                   off_14006FF00);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)&v33[4] = HIDWORD(a2);
    WPP_RECORDER_SF_DDqDq(
      *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 143LL),
      v8,
      v9,
      BugCheckParameter4,
      *(_BYTE *)(*(_QWORD *)(v3 + 48) + 143LL));
  }
  memset(v7, 0, 0xF8uLL);
  v7[1] = v7;
  *v7 = v7;
  *((_DWORD *)v7 + 16) = 0;
  v7[9] = 0LL;
  v7[10] = 0LL;
  v7[11] = 0LL;
  v7[12] = 0LL;
  *((_BYTE *)v7 + 16) = 1;
  v7[3] = a2;
  v7[6] = v6;
  v7[7] = v3;
  *((_DWORD *)v7 + 26) = *(_DWORD *)(v6 + 36);
  *(_QWORD *)((char *)v7 + 108) = 0LL;
  *((_DWORD *)v7 + 29) = 0;
  v7[15] = 259LL;
  v7[17] = *(_QWORD *)(v3 + 176);
  *((_DWORD *)v7 + 36) = *(_DWORD *)(v3 + 192);
  v7[19] = *(_QWORD *)(v3 + 176);
  *((_DWORD *)v7 + 40) = *(_DWORD *)(v3 + 192);
  *((_DWORD *)v7 + 50) = 0;
  *(_DWORD *)(v6 + 36) = 0;
  if ( *(_BYTE *)(v3 + 288) )
  {
    v7[28] = 0LL;
    *((_DWORD *)v7 + 52) = 1;
    v7[12] = v7 + 26;
    *((_DWORD *)v7 + 58) = 0;
  }
  *(_OWORD *)(v7 + 21) = 0LL;
  *(_OWORD *)(v7 + 23) = 0LL;
  if ( (unk_140070E71 & 2) != 0 )
  {
    v10 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2280))(
                    WdfDriverGlobals,
                    a2);
    if ( IoGetActivityIdIrp(v10, (LPGUID)v7 + 2) < 0 )
    {
      EtwActivityIdControl(3u, (LPGUID)v7 + 2);
    }
    if ( (unk_140070E71 & 2) != 0 )
    {
      v12 = *(_QWORD *)(v3 + 56);
      LODWORD(v32) = *((_DWORD *)v7 + 26);
      LODWORD(v31) = 0;
      LODWORD(BugCheckParameter4) = *(_DWORD *)(v12 + 160);
      McTemplateK0uqqq_EtwWriteTransfer(
        v12,
        v11,
        (const GUID *)v7 + 2,
        *(_BYTE *)(*(_QWORD *)(v3 + 48) + 143LL),
        BugCheckParameter4,
        v31,
        v32);
    }
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
  *(_QWORD *)(v3 + 360) = v7;
  *(_BYTE *)(v3 + 104) = v13;
  v14 = v7[3];
  v7[16] = 0LL;
  *((_DWORD *)v7 + 28) = 1;
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void (__fastcall *)(__int64)))(WdfFunctions_01033 + 3144))(
          WdfDriverGlobals,
          v14,
          Control_WdfEvtRequestCancel);
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(_QWORD *)(v3 + 56);
      *(_DWORD *)v33 = v15;
      LODWORD(v32) = *(_DWORD *)(v23 + 160);
      LODWORD(v31) = *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v23 + 88),
        3u,
        0xEu,
        0x27u,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        v31,
        v32,
        *(_QWORD *)v33);
    }
    *((_DWORD *)v7 + 28) = 3;
    Control_Transfer_CompleteCancelable(v3);
    v16 = *(_BYTE *)(v3 + 104);
    goto LABEL_34;
  }
  v16 = *(_BYTE *)(v3 + 104);
  if ( *(_DWORD *)(v3 + 108) != 2 )
  {
LABEL_34:
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v16);
    goto LABEL_17;
  }
  *(_DWORD *)(v3 + 108) = 3;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v16);
  Control_MapTransfer(v3, v17, v18);
LABEL_17:
  if ( v4 && KeGetCurrentIrql() == 2 )
  {
    v19 = *(_QWORD **)(v3 + 40);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( KeGetCurrentIrql() == 2 )
    {
      if ( (unsigned int)CurrentProcessorNumber >= *((_DWORD *)v19 + 360) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v31) = CurrentProcessorNumber;
          WPP_RECORDER_SF_d(
            (PVOID)v19[9],
            2u,
            4u,
            0x16Fu,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            v31);
        }
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(
                WdfDriverGlobals,
                *v19);
        KeBugCheckEx(0x144u, 4uLL, v24, 2uLL, 1uLL);
      }
      v21 = v19[179];
      if ( !*(_BYTE *)(v21 + 2 * CurrentProcessorNumber) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v31) = CurrentProcessorNumber;
          WPP_RECORDER_SF_d(
            (PVOID)v19[9],
            2u,
            4u,
            0x170u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            v31);
        }
        v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(
                WdfDriverGlobals,
                *v19);
        KeBugCheckEx(0x144u, 4uLL, v25, 2uLL, 2uLL);
      }
      v22 = *(_BYTE *)(v21 + 2 * CurrentProcessorNumber + 1);
      *(_BYTE *)(v21 + 2 * CurrentProcessorNumber) = 0;
      *(_BYTE *)(v19[179] + 2 * CurrentProcessorNumber + 1) = -1;
      KeLowerIrql(v22);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        KeGetCurrentIrql();
        WPP_RECORDER_SF_d((PVOID)v19[9], 2u, 4u, 0x171u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v26,
            v27,
            v28,
            BugCheckParameter4a,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
            194,
            "Expected to be called at DISPATCH_LEVEL.");
        }
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
      Controller_ReportFatalError((__int64)v19, 0, 4136, 0LL, 0LL, 0LL, 0LL);
    }
  }
}
