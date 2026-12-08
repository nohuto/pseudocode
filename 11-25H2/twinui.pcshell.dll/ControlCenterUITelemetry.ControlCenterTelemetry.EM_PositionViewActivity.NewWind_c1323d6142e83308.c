/*
 * XREFs of ??$NewWindowRegionRect@MMMM@EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEAM000@Z
 * Callers:
 *     ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?Provider@ControlCenterLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

int __fastcall ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::NewWindowRegionRect<float,float,float,float>(
        int *a1,
        int *a2,
        int *a3,
        POINT *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  const struct _tlgProvider_t *v13; // rax
  LONG x; // xmm0_4
  int v15; // xmm1_4
  int v16; // xmm0_4
  int v17; // xmm1_4
  LONG v19; // [rsp+38h] [rbp-49h] BYREF
  int v20; // [rsp+3Ch] [rbp-45h] BYREF
  int v21; // [rsp+40h] [rbp-41h] BYREF
  _DWORD v22[3]; // [rsp+44h] [rbp-3Dh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-19h] BYREF
  void *v25; // [rsp+78h] [rbp-9h]
  int v26; // [rsp+80h] [rbp-1h]
  int v27; // [rsp+84h] [rbp+3h]
  _DWORD *v28; // [rsp+88h] [rbp+7h]
  __int64 v29; // [rsp+90h] [rbp+Fh]
  int *v30; // [rsp+98h] [rbp+17h]
  __int64 v31; // [rsp+A0h] [rbp+1Fh]
  int *v32; // [rsp+A8h] [rbp+27h]
  __int64 v33; // [rsp+B0h] [rbp+2Fh]
  LONG *v34; // [rsp+B8h] [rbp+37h]
  __int64 v35; // [rsp+C0h] [rbp+3Fh]

  v13 = ControlCenterLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v13 > 5u )
  {
    x = a4->x;
    v15 = *a3;
    v34 = &v19;
    v19 = x;
    v16 = *a2;
    v32 = &v20;
    v30 = &v21;
    v28 = v22;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v13 + 1);
    v20 = v15;
    v17 = *a1;
    v21 = v16;
    v22[0] = v17;
    v35 = 4LL;
    v33 = 4LL;
    v31 = 4LL;
    v29 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v25 = &unk_180869B17;
    UserData.Reserved = 2;
    v26 = 44;
    v27 = 1;
    v22[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v13) = EventWriteTransfer(*((_QWORD *)v13 + 4), &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
  return (int)v13;
}
