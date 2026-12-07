/*
 * XREFs of ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 * Callers:
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     TlgAggregateFlush
 */

void __fastcall PowerMonitorDimStateTelemetry(__int64 a1, __int64 a2)
{
  struct _DIM_UNDIM_TELEMETRY_DATA *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  char v11; // [rsp+38h] [rbp-D0h] BYREF
  char v12; // [rsp+39h] [rbp-CFh] BYREF
  char v13; // [rsp+3Ah] [rbp-CEh] BYREF
  bool v14; // [rsp+3Bh] [rbp-CDh] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  __int64 *v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  int *v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  int *v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  bool *v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  char *v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  char *v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  char *v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  int *v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]

  v2 = (struct _DIM_UNDIM_TELEMETRY_DATA *)a1;
  if ( (unsigned int)dword_1402ACE90 > 5 )
  {
    a1 = 0x400000000100LL;
    if ( (qword_1402ACEA0 & 0x400000000100LL) != 0 && (qword_1402ACEA8 & 0x400000000100LL) == qword_1402ACEA8 )
    {
      v3 = *(unsigned int *)(W32GetUserSessionState(0x400000000100LL, a2) + 2888);
      v11 = *((_BYTE *)v2 + 6);
      v12 = *((_BYTE *)v2 + 5);
      v13 = *((_BYTE *)v2 + 4);
      v16 = v3;
      v14 = *(_DWORD *)(W32GetUserGdiSessionState(v3) + 36) != 0;
      v38 = 4LL;
      v36 = 1LL;
      v34 = 1LL;
      v6 = *(_WORD *)(W32GetUserSessionState(v5, v4) + 56328) == 0;
      v17 = *(_DWORD *)v2;
      LOBYTE(v15) = v6;
      v19 = 1LL;
      v37 = &v16;
      v32 = 1LL;
      v35 = &v11;
      v33 = &v12;
      v31 = &v13;
      v29 = &v14;
      v27 = &v15;
      v25 = &v17;
      v23 = &v18;
      v21 = &v19;
      v30 = 1LL;
      v28 = 1LL;
      v18 = 16779264LL;
      v26 = 4LL;
      v24 = 8LL;
      v22 = 8LL;
      tlgWriteAgg((__int64)&dword_1402ACE90, (unsigned __int8 *)dword_140284DB6, 0LL, 0xBu, &v20);
    }
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 600) )
  {
    *(_QWORD *)(W32GetUserSessionState(v8, v7) + 600) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 36000000000LL;
  }
  v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 600);
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart > v10 )
  {
    *(_QWORD *)(W32GetUserSessionState(v10, v9) + 600) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                       + 36000000000LL;
    TlgAggregateFlush();
  }
}
