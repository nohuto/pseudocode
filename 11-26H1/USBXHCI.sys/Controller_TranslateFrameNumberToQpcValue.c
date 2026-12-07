/*
 * XREFs of Controller_TranslateFrameNumberToQpcValue
 * Callers:
 *     Controller_UcxEvtGetFrameNumberAndQpcForTimeSync
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetFrameNumber
 *     Controller_GetQpcValueForFrameMicroFrameBoundary
 *     WPP_RECORDER_SF_dddd
 */

__int64 __fastcall Controller_TranslateFrameNumberToQpcValue(__int64 a1, LARGE_INTEGER *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  KIRQL v6; // si
  int FrameNumber; // eax
  int HighPart; // r8d
  int v9; // r9d
  int v10; // r11d
  __int64 QpcValueForFrameMicroFrameBoundary; // rax
  __int64 LowPart; // rcx
  int v13; // r11d
  int v14; // ebx
  int v15; // r8d
  unsigned int v16; // r9d
  USHORT v17; // r9
  unsigned int v18; // ebx
  __int64 v20; // [rsp+28h] [rbp-61h]
  char v21[8]; // [rsp+30h] [rbp-59h]
  __int64 v22; // [rsp+38h] [rbp-51h]
  __int64 v23; // [rsp+40h] [rbp-49h]
  unsigned __int64 v24; // [rsp+60h] [rbp-29h] BYREF
  __int64 v25; // [rsp+68h] [rbp-21h] BYREF
  __int64 v26; // [rsp+70h] [rbp-19h] BYREF
  __int64 v27; // [rsp+78h] [rbp-11h] BYREF
  __int64 *v28; // [rsp+80h] [rbp-9h]
  __int64 *v29; // [rsp+88h] [rbp-1h]
  int *v30; // [rsp+90h] [rbp+7h]
  int *v31; // [rsp+98h] [rbp+Fh]
  int *v32; // [rsp+A0h] [rbp+17h]
  char v33; // [rsp+F0h] [rbp+67h] BYREF
  int v34; // [rsp+F8h] [rbp+6Fh] BYREF
  int v35; // [rsp+100h] [rbp+77h] BYREF
  int v36; // [rsp+108h] [rbp+7Fh] BYREF

  v33 = 0;
  v2 = a1 + 1232;
  v26 = 0LL;
  v28 = (__int64 *)&v33;
  v35 = 0;
  v29 = &v26;
  v36 = 0;
  v30 = &v35;
  v34 = 0;
  v31 = &v36;
  v25 = 0LL;
  v32 = &v34;
  v5 = *(_QWORD *)(a1 + 128);
  v24 = 0LL;
  v27 = a1 + 1232;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64 *))(WdfFunctions_01033 + 1144))(
    WdfDriverGlobals,
    **(_QWORD **)(v5 + 40),
    Interrupter_QueryBusEdgeInformationRoutineWithIsrSync,
    &v27);
  v28 = &v25;
  v27 = v2;
  v29 = (__int64 *)&v24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64 *))(WdfFunctions_01033 + 1144))(
    WdfDriverGlobals,
    **(_QWORD **)(*(_QWORD *)(a1 + 128) + 40LL),
    Interrupter_ReadAccumulatedQpcAndFrameDataForTimeSync,
    &v27);
  v6 = KfRaiseIrql(2u);
  FrameNumber = Controller_GetFrameNumber(a1, 0, (unsigned int *)&a2[6], &a2[6].HighPart);
  HighPart = a2[6].HighPart;
  v9 = v34;
  v10 = v35;
  a2[7].LowPart = FrameNumber;
  if ( HighPart + 8 * FrameNumber < (unsigned int)(v9 + 8 * v10) )
  {
    a2[5] = KeQueryPerformanceCounter(0LL);
    goto LABEL_14;
  }
  QpcValueForFrameMicroFrameBoundary = Controller_GetQpcValueForFrameMicroFrameBoundary(
                                         v24,
                                         FrameNumber,
                                         HighPart,
                                         FrameNumber,
                                         HighPart,
                                         v33,
                                         v26,
                                         v10,
                                         v9,
                                         v25,
                                         v24,
                                         &a2[4]);
  LowPart = a2[1].LowPart;
  a2[5].QuadPart = QpcValueForFrameMicroFrameBoundary;
  if ( __PAIR64__(a2[1].HighPart, LowPart) )
  {
    v13 = a2[6].HighPart;
    v14 = a2[7].LowPart;
    v15 = a2[1].HighPart;
    v16 = v15 + 8 * LowPart;
    if ( v13 + 8 * v14 >= v16 )
    {
      if ( v16 >= v34 + 8 * v35 )
      {
        a2[2].QuadPart = Controller_GetQpcValueForFrameMicroFrameBoundary(
                           LowPart,
                           v14,
                           v13,
                           LowPart,
                           v15,
                           v33,
                           v26,
                           v35,
                           v34,
                           v25,
                           v24,
                           &a2[4]);
        goto LABEL_12;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v23) = v34;
        v17 = 353;
        LODWORD(v22) = v35;
        goto LABEL_7;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = a2[6].HighPart;
      v17 = 352;
      LODWORD(v22) = a2[7].LowPart;
LABEL_7:
      *(_DWORD *)v21 = a2[1].HighPart;
      LODWORD(v20) = LowPart;
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        v17,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v20,
        *(_QWORD *)v21,
        v22,
        v23);
    }
LABEL_14:
    v18 = -1073741811;
    KeLowerIrql(v6);
    return v18;
  }
  a2[2].QuadPart = 0LL;
LABEL_12:
  KeLowerIrql(v6);
  return 0;
}
