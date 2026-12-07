/*
 * XREFs of CrmLogStateMonitorStop
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmLogStateMonitorIsTelemetryState
 *     CrmStateMonitorStateSizeGet
 */

char __fastcall CrmLogStateMonitorStop(__int64 a1)
{
  unsigned int v1; // ebx
  int IsTelemetryState; // eax
  unsigned __int16 v4; // r10
  __int64 v5; // r11
  __int64 v6; // rdx
  unsigned __int8 *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  ULONG v11; // [rsp+28h] [rbp-E0h]
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+58h] [rbp-B0h] BYREF
  UUID *v17; // [rsp+78h] [rbp-90h]
  __int64 v18; // [rsp+80h] [rbp-88h]
  __int64 *v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  _DWORD *v21; // [rsp+98h] [rbp-70h]
  __int64 v22; // [rsp+A0h] [rbp-68h]
  __int64 v23; // [rsp+A8h] [rbp-60h]
  _DWORD v24[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 *v25; // [rsp+B8h] [rbp-50h]
  __int64 v26; // [rsp+C0h] [rbp-48h]
  _DWORD *v27; // [rsp+C8h] [rbp-40h]
  __int64 v28; // [rsp+D0h] [rbp-38h]
  __int64 v29; // [rsp+D8h] [rbp-30h]
  _DWORD v30[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 *v31; // [rsp+E8h] [rbp-20h]
  __int64 v32; // [rsp+F0h] [rbp-18h]
  __int64 *v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]

  v1 = *(_DWORD *)a1;
  CrmStateMonitorStateSizeGet(*(_DWORD *)a1);
  IsTelemetryState = CrmLogStateMonitorIsTelemetryState(v1);
  if ( IsTelemetryState )
  {
    if ( (unsigned int)dword_1800E22E8 > 5 )
    {
      LOBYTE(IsTelemetryState) = tlgKeywordOn((__int64)&dword_1800E22E8, 0x400000000008LL);
      if ( (_BYTE)IsTelemetryState )
      {
        v6 = *(_QWORD *)(a1 + 40);
        v17 = &Uuid;
        v19 = &v12;
        v21 = v24;
        v15 = *(_QWORD *)(a1 + 48);
        v25 = &v15;
        v27 = v30;
        v31 = &v13;
        v33 = &v14;
        v23 = v6;
        v29 = v6;
        v7 = (unsigned __int8 *)&unk_1800CD414;
        v11 = 11;
        v26 = 8LL;
        v32 = 8LL;
        v14 = 0x2000000LL;
        v34 = 8LL;
LABEL_8:
        v24[0] = v4;
        v30[0] = v4;
        v22 = 2LL;
        v20 = 4LL;
        LODWORD(v12) = v1;
        v18 = 16LL;
        v24[1] = 0;
        v28 = 2LL;
        v30[1] = 0;
        LOBYTE(IsTelemetryState) = tlgWriteTransfer_EventWriteTransfer(
                                     (__int64)&dword_1800E22E8,
                                     v7,
                                     0LL,
                                     0LL,
                                     v11,
                                     &v16,
                                     v12,
                                     v5,
                                     v14,
                                     v15);
      }
    }
  }
  else if ( (unsigned int)dword_1800E22E8 > 5 )
  {
    LOBYTE(IsTelemetryState) = tlgKeywordOn((__int64)&dword_1800E22E8, 8LL);
    if ( (_BYTE)IsTelemetryState )
    {
      v9 = *(_QWORD *)(a1 + 40);
      v17 = &Uuid;
      v19 = &v12;
      v21 = v24;
      v14 = *(_QWORD *)(a1 + 48);
      v25 = &v14;
      v27 = v30;
      v31 = &v13;
      v23 = v9;
      v29 = v9;
      v7 = (unsigned __int8 *)&unk_1800CD1D2;
      v11 = 10;
      v26 = v8;
      v32 = v8;
      goto LABEL_8;
    }
  }
  return IsTelemetryState;
}
