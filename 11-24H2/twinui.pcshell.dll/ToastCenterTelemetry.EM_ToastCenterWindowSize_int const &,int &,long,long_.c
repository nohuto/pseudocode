/*
 * XREFs of ??$EM_ToastCenterWindowSize@AEBHAEAHJJ@ToastCenterTelemetry@@SAXAEBHAEAH$$QEAJ2@Z
 * Callers:
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?get@?$static_lazy@VToastCenterLogging@@@details@wil@@QEAAPEAVToastCenterLogging@@P6AXXZ@Z
 *     __security_check_cookie
 */

int __fastcall ToastCenterTelemetry::EM_ToastCenterWindowSize<int const &,int &,long,long>(
        struct tagRECT *a1,
        int *a2,
        int *a3,
        int *a4)
{
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v11; // [rsp+38h] [rbp-49h] BYREF
  int v12; // [rsp+3Ch] [rbp-45h] BYREF
  int v13; // [rsp+40h] [rbp-41h] BYREF
  _DWORD v14[3]; // [rsp+44h] [rbp-3Dh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-19h] BYREF
  void *v17; // [rsp+78h] [rbp-9h]
  int v18; // [rsp+80h] [rbp-1h]
  int v19; // [rsp+84h] [rbp+3h]
  _DWORD *v20; // [rsp+88h] [rbp+7h]
  __int64 v21; // [rsp+90h] [rbp+Fh]
  int *v22; // [rsp+98h] [rbp+17h]
  __int64 v23; // [rsp+A0h] [rbp+1Fh]
  int *v24; // [rsp+A8h] [rbp+27h]
  __int64 v25; // [rsp+B0h] [rbp+2Fh]
  int *v26; // [rsp+B8h] [rbp+37h]
  __int64 v27; // [rsp+C0h] [rbp+3Fh]

  v8 = wil::details::static_lazy<ToastCenterLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_bf79752da0796684e7476bfa6049aec2_::_lambda_invoker_cdecl_);
  v9 = v8[1];
  if ( *(_DWORD *)v9 > 5u )
  {
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    v14[0] = a1->left;
    v26 = &v11;
    v24 = &v12;
    v22 = &v13;
    v20 = v14;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v9 + 8);
    v27 = 4LL;
    v25 = 4LL;
    v23 = 4LL;
    v21 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v17 = &unk_180859B7A;
    UserData.Reserved = 2;
    v18 = 108;
    v19 = 1;
    v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v8) = EventWriteTransfer(*(_QWORD *)(v9 + 32), &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
  return (int)v8;
}
