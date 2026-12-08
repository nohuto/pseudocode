/*
 * XREFs of KeEstimateClockTickDuration
 * Callers:
 *     PpmEstimateIdleDuration
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline
 *     KiGetClockTimerEarliestDeadline
 *     KiGetNextTimerExpirationDueTime
 */

int *__fastcall KeEstimateClockTickDuration(
        unsigned __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        unsigned __int64 a6,
        _QWORD *a7,
        int *a8)
{
  unsigned __int64 v8; // r14
  unsigned __int64 v11; // rsi
  int IsEnabledNoReportingNoInline; // eax
  __int64 v13; // r11
  int ClockTimerEarliestDeadline; // eax
  unsigned __int64 v15; // rbx
  int v16; // edi
  int v17; // eax
  int *result; // rax
  char v19; // [rsp+50h] [rbp-B0h] BYREF
  char v20; // [rsp+51h] [rbp-AFh] BYREF
  char v21; // [rsp+52h] [rbp-AEh] BYREF
  char v22; // [rsp+53h] [rbp-ADh] BYREF
  char v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v28; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  int *v30; // [rsp+88h] [rbp-78h]
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+90h] [rbp-70h] BYREF
  _QWORD **v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  char *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  unsigned __int64 *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  int *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  char *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  char *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  char *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  char *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]

  v8 = -1LL;
  v28 = a7;
  v30 = a8;
  v11 = -1LL;
  v26 = KiClockState;
  v27 = -1LL;
  v24 = 7;
  v20 = a4;
  v19 = a3;
  IsEnabledNoReportingNoInline = Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline();
  v13 = 0LL;
  if ( IsEnabledNoReportingNoInline && KiClockTimerPerCpuTickScheduling )
  {
    ClockTimerEarliestDeadline = KiGetClockTimerEarliestDeadline((struct _KPRCB *)a1, 0);
    v24 = ClockTimerEarliestDeadline;
    if ( ClockTimerEarliestDeadline >= 7 )
    {
      v15 = -1LL;
      v16 = v13;
      goto LABEL_8;
    }
    v15 = *(_QWORD *)(a1 + 16LL * ClockTimerEarliestDeadline + 38296)
        + *(unsigned int *)(a1 + 16LL * ClockTimerEarliestDeadline + 38304);
  }
  else
  {
    v15 = KiClockTimerNextTickTime;
  }
  v16 = 2;
LABEL_8:
  LODWORD(v25) = v16;
  if ( *(_BYTE *)(a1 + 33) == (_BYTE)v13 )
  {
    KiGetNextTimerExpirationDueTime((struct _KPRCB *)a1, 0, a6, v19, v20, a5, &v27, (int *)&v25, v13);
    v17 = Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline();
    v11 = v27;
    v13 = 0LL;
    if ( !v17 )
    {
      if ( v15 <= v27 )
      {
        v15 = v27;
      }
      goto LABEL_24;
    }
    if ( v15 != -1LL && v15 >= v27 )
    {
      v16 = 2;
      goto LABEL_20;
    }
  }
  else
  {
    if ( !a2 )
    {
      goto LABEL_25;
    }
    if ( (_BYTE)KiDynamicTickDisableReason != (_BYTE)v13 || v26 != (_DWORD)v13 )
    {
      a2 = v13;
      goto LABEL_25;
    }
    KiGetNextTimerExpirationDueTime((struct _KPRCB *)a1, 1, a6, v19, v20, a5, &v27, (int *)&v25, v13);
    v13 = 0LL;
    v11 = v27;
    if ( a6 + (unsigned int)KiLastRequestedTimeIncrement >= v27 )
    {
      v16 = 2;
      goto LABEL_25;
    }
  }
  v15 = v11;
LABEL_24:
  v16 = v25;
LABEL_25:
  if ( v15 == -1LL )
  {
    v16 = v13;
    goto LABEL_28;
  }
LABEL_20:
  if ( v15 <= a6 )
  {
    v8 = v13;
  }
  else
  {
    v8 = v15 - a6;
  }
LABEL_28:
  *v28 = v8;
  if ( (unsigned int)dword_140E070A0 > 5 )
  {
    v28 = (_QWORD *)a6;
    v32 = &v28;
    v21 = *(_BYTE *)(a1 + 33);
    v33 = 8LL;
    v34 = &v21;
    v35 = 1LL;
    v36 = &v27;
    v38 = &v25;
    v40 = &v26;
    v42 = &v29;
    v44 = &v24;
    v46 = &v22;
    v48 = &v19;
    v50 = &v20;
    v23 = a5;
    v52 = &v23;
    v27 = v8;
    v37 = 8LL;
    v25 = v15;
    v39 = 8LL;
    v26 = v16;
    v41 = 4LL;
    v29 = v11;
    v43 = 8LL;
    v45 = 4LL;
    v22 = a2;
    v47 = 1LL;
    v49 = 1LL;
    v51 = 1LL;
    v53 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E070A0,
      (unsigned __int8 *)&byte_14004812F,
      0LL,
      0LL,
      0xDu,
      &v31);
  }
  result = v30;
  *v30 = v16;
  return result;
}
