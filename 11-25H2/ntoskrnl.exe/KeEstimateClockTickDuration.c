/*
 * XREFs of KeEstimateClockTickDuration
 * Callers:
 *     PpmEstimateIdleDuration
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiGetClockTimerEarliestDeadline
 *     KiGetNextTimerExpirationDueTime
 */

int *__fastcall KeEstimateClockTickDuration(
        unsigned __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        char a5,
        unsigned __int64 a6,
        _QWORD *a7,
        int *a8)
{
  unsigned __int64 v8; // rsi
  unsigned __int64 v11; // r11
  int v12; // eax
  int ClockTimerEarliestDeadline; // eax
  int v14; // edi
  unsigned __int64 v15; // rbx
  bool v16; // zf
  int *result; // rax
  char v18; // [rsp+20h] [rbp-E0h]
  char v19; // [rsp+20h] [rbp-E0h]
  char v20; // [rsp+50h] [rbp-B0h] BYREF
  char v21; // [rsp+51h] [rbp-AFh] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  char v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24; // [rsp+59h] [rbp-A7h] BYREF
  char v25; // [rsp+5Ah] [rbp-A6h] BYREF
  int v26; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  int *v31; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v32; // [rsp+90h] [rbp-70h] BYREF
  _QWORD **v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+BCh] [rbp-44h]
  char *v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+CCh] [rbp-34h]
  unsigned __int64 *v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  unsigned __int64 *v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  int *v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  unsigned __int64 *v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  int *v51; // [rsp+110h] [rbp+10h]
  int v52; // [rsp+118h] [rbp+18h]
  int v53; // [rsp+11Ch] [rbp+1Ch]
  char *v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char *v57; // [rsp+130h] [rbp+30h]
  int v58; // [rsp+138h] [rbp+38h]
  int v59; // [rsp+13Ch] [rbp+3Ch]
  char *v60; // [rsp+140h] [rbp+40h]
  int v61; // [rsp+148h] [rbp+48h]
  int v62; // [rsp+14Ch] [rbp+4Ch]
  char *v63; // [rsp+150h] [rbp+50h]
  int v64; // [rsp+158h] [rbp+58h]
  int v65; // [rsp+15Ch] [rbp+5Ch]

  v8 = -1LL;
  v28 = a7;
  v31 = a8;
  v11 = -1LL;
  v12 = KiClockState;
  v21 = a4;
  v20 = a3;
  v22 = KiClockState;
  v27 = -1LL;
  v26 = 7;
  if ( KiClockTimerPerCpuTickScheduling )
  {
    ClockTimerEarliestDeadline = KiGetClockTimerEarliestDeadline((struct _KPRCB *)a1, 0);
    v26 = ClockTimerEarliestDeadline;
    if ( ClockTimerEarliestDeadline >= 7 )
    {
      v15 = -1LL;
      v14 = 0;
    }
    else
    {
      v14 = 2;
      v15 = *(_QWORD *)(a1 + 16LL * ClockTimerEarliestDeadline + 38296)
          + *(unsigned int *)(a1 + 16LL * ClockTimerEarliestDeadline + 38304);
    }
    v12 = v22;
    LOBYTE(a4) = v21;
    a3 = v20;
  }
  else
  {
    v15 = KiClockTimerNextTickTime;
    v14 = 2;
  }
  v16 = *(_BYTE *)(a1 + 33) == 0;
  v22 = v14;
  if ( v16 )
  {
    v19 = a4;
    LOBYTE(a4) = a3;
    KiGetNextTimerExpirationDueTime((struct _KPRCB *)a1, 0, a6, a4, v19, a5, &v27, &v22, 0LL);
    v11 = v27;
    if ( v15 != -1LL && v15 >= v27 )
    {
      v14 = 2;
      goto LABEL_17;
    }
  }
  else
  {
    if ( !a2 )
    {
      goto LABEL_20;
    }
    if ( (_BYTE)KiDynamicTickDisableReason || v12 )
    {
      a2 = 0;
      goto LABEL_20;
    }
    v18 = a4;
    LOBYTE(a4) = a3;
    KiGetNextTimerExpirationDueTime((struct _KPRCB *)a1, 1, a6, a4, v18, a5, &v27, &v22, 0LL);
    v11 = v27;
    if ( a6 + (unsigned int)KiLastRequestedTimeIncrement >= v27 )
    {
      v14 = 2;
      goto LABEL_20;
    }
  }
  v14 = v22;
  v15 = v11;
LABEL_20:
  if ( v15 == -1LL )
  {
    v14 = 0;
    goto LABEL_23;
  }
LABEL_17:
  if ( v15 <= a6 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = v15 - a6;
  }
LABEL_23:
  *v28 = v8;
  if ( (unsigned int)dword_140E070D8 > 5 )
  {
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v44 = 0;
    v47 = 0;
    v50 = 0;
    v53 = 0;
    v56 = 0;
    v59 = 0;
    v62 = 0;
    v65 = 0;
    v33 = &v28;
    v23 = *(_BYTE *)(a1 + 33);
    v36 = &v23;
    v39 = &v27;
    v42 = &v29;
    v45 = &v22;
    v48 = &v30;
    v51 = &v26;
    v54 = &v24;
    v57 = &v20;
    v60 = &v21;
    v25 = a5;
    v63 = &v25;
    v34 = 8;
    v37 = 1;
    v40 = 8;
    v43 = 8;
    v46 = 4;
    v49 = 8;
    v52 = 4;
    v55 = 1;
    v58 = 1;
    v61 = 1;
    v64 = 1;
    v28 = (_QWORD *)a6;
    v27 = v8;
    v29 = v15;
    v22 = v14;
    v30 = v11;
    v24 = a2;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E070D8,
      (unsigned __int8 *)word_140048652,
      0LL,
      0LL,
      0xDu,
      &v32);
  }
  result = v31;
  *v31 = v14;
  return result;
}
