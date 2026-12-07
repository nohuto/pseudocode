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
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v6; // rax
  _QWORD *v7; // rdx
  KIRQL v8; // bl
  int FrameNumber; // eax
  int HighPart; // r8d
  int v11; // r9d
  int v12; // r10d
  __int64 v13; // rcx
  __int64 QpcValueForFrameMicroFrameBoundary; // rax
  __int64 LowPart; // rcx
  int v16; // r11d
  int v17; // r14d
  int v18; // r8d
  unsigned int v19; // r9d
  USHORT v20; // r9
  __int64 v22; // [rsp+28h] [rbp-61h]
  char v23[8]; // [rsp+30h] [rbp-59h]
  __int64 v24; // [rsp+38h] [rbp-51h]
  __int64 v25; // [rsp+40h] [rbp-49h]
  unsigned __int64 v26; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+68h] [rbp-21h] BYREF
  __int64 v28; // [rsp+70h] [rbp-19h] BYREF
  __int64 v29; // [rsp+78h] [rbp-11h] BYREF
  __int64 *v30; // [rsp+80h] [rbp-9h]
  __int64 *v31; // [rsp+88h] [rbp-1h]
  int *v32; // [rsp+90h] [rbp+7h]
  int *v33; // [rsp+98h] [rbp+Fh]
  int *v34; // [rsp+A0h] [rbp+17h]
  char v35; // [rsp+F0h] [rbp+67h] BYREF
  int v36; // [rsp+F8h] [rbp+6Fh] BYREF
  int v37; // [rsp+100h] [rbp+77h] BYREF
  int v38; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = 0;
  v3 = a1 + 1232;
  v35 = 0;
  v30 = (__int64 *)&v35;
  v28 = 0LL;
  v31 = &v28;
  v37 = 0;
  v32 = &v37;
  v38 = 0;
  v33 = &v38;
  v36 = 0;
  v34 = &v36;
  v6 = *(_QWORD *)(a1 + 128);
  v27 = 0LL;
  v26 = 0LL;
  v7 = *(_QWORD **)(v6 + 40);
  v29 = a1 + 1232;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64 *))(WdfFunctions_01033 + 1144))(
    WdfDriverGlobals,
    *v7,
    Interrupter_QueryBusEdgeInformationRoutineWithIsrSync,
    &v29);
  v30 = &v27;
  v29 = v3;
  v31 = (__int64 *)&v26;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64 *))(WdfFunctions_01033 + 1144))(
    WdfDriverGlobals,
    **(_QWORD **)(*(_QWORD *)(a1 + 128) + 40LL),
    Interrupter_ReadAccumulatedQpcAndFrameDataForTimeSync,
    &v29);
  v8 = KfRaiseIrql(2u);
  FrameNumber = Controller_GetFrameNumber(a1, 0, (unsigned int *)&a2[6], &a2[6].HighPart);
  HighPart = a2[6].HighPart;
  v11 = v36;
  v12 = v37;
  a2[7].LowPart = FrameNumber;
  v13 = (unsigned int)(HighPart + 8 * FrameNumber);
  if ( (unsigned int)v13 < v11 + 8 * v12 )
  {
    a2[5] = KeQueryPerformanceCounter(0LL);
    goto LABEL_13;
  }
  QpcValueForFrameMicroFrameBoundary = Controller_GetQpcValueForFrameMicroFrameBoundary(
                                         v13,
                                         FrameNumber,
                                         HighPart,
                                         FrameNumber,
                                         HighPart,
                                         v35,
                                         v28,
                                         v12,
                                         v11,
                                         v27,
                                         v26,
                                         &a2[4]);
  LowPart = a2[1].LowPart;
  a2[5].QuadPart = QpcValueForFrameMicroFrameBoundary;
  if ( __PAIR64__(a2[1].HighPart, LowPart) )
  {
    v16 = a2[7].LowPart;
    v17 = a2[6].HighPart;
    v18 = a2[1].HighPart;
    v19 = v18 + 8 * LowPart;
    if ( v17 + 8 * v16 >= v19 )
    {
      if ( v19 >= v36 + 8 * v37 )
      {
        a2[2].QuadPart = Controller_GetQpcValueForFrameMicroFrameBoundary(
                           LowPart,
                           v16,
                           v17,
                           LowPart,
                           v18,
                           v35,
                           v28,
                           v37,
                           v36,
                           v27,
                           v26,
                           &a2[4]);
        goto LABEL_14;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v25) = v36;
        v20 = 353;
        LODWORD(v24) = v37;
        goto LABEL_7;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = a2[6].HighPart;
      v20 = 352;
      LODWORD(v24) = a2[7].LowPart;
LABEL_7:
      *(_DWORD *)v23 = a2[1].HighPart;
      LODWORD(v22) = LowPart;
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        v20,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v22,
        *(_QWORD *)v23,
        v24,
        v25);
    }
LABEL_13:
    v2 = -1073741811;
    goto LABEL_14;
  }
  a2[2].QuadPart = 0LL;
LABEL_14:
  KeLowerIrql(v8);
  return v2;
}
