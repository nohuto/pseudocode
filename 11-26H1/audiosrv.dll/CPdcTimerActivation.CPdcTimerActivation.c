/*
 * XREFs of ??0CPdcTimerActivation@@QEAA@PEAVCPdcActivationClient@@PEAVCVADServer@@@Z
 * Callers:
 *     ?AcquirePdcTimerActivation@CPdcActivationClient@@QEAA?AV?$shared_ptr@VCPdcTimerActivation@@@std@@PEAVCVADServer@@@Z
 * Callees:
 *     ?GetClientFriendlyName@CAudioStream@@QEAAPEBGXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     memset_0
 */

CPdcTimerActivation *__fastcall CPdcTimerActivation::CPdcTimerActivation(
        CPdcTimerActivation *this,
        struct CPdcActivationClient *a2,
        CAudioStream **a3)
{
  wchar_t *ClientFriendlyName; // rdx
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // r10
  __int64 v11; // rcx
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v16[3]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v20[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  const wchar_t *v22; // [rsp+88h] [rbp-78h]
  _QWORD *v23; // [rsp+90h] [rbp-70h]
  __int128 v24; // [rsp+98h] [rbp-68h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  _QWORD v26[3]; // [rsp+B0h] [rbp-50h] BYREF
  char v27[152]; // [rsp+C8h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+160h] [rbp+60h] BYREF
  void *v29; // [rsp+170h] [rbp+70h]
  int v30; // [rsp+178h] [rbp+78h]
  int v31; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v32; // [rsp+180h] [rbp+80h]
  __int64 v33; // [rsp+188h] [rbp+88h]
  _DWORD *v34; // [rsp+190h] [rbp+90h]
  __int64 v35; // [rsp+198h] [rbp+98h]
  __int64 *v36; // [rsp+1A0h] [rbp+A0h]
  __int64 v37; // [rsp+1A8h] [rbp+A8h]
  int *v38; // [rsp+1B0h] [rbp+B0h]
  __int64 v39; // [rsp+1B8h] [rbp+B8h]
  int *v40; // [rsp+1C0h] [rbp+C0h]
  __int64 v41; // [rsp+1C8h] [rbp+C8h]

  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = a3;
  *(_QWORD *)this = 0LL;
  v26[1] = a3;
  v13 = 0;
  v26[0] = 1LL;
  v26[2] = 560LL;
  memset_0(v27, 0, 0x90uLL);
  ClientFriendlyName = CAudioStream::GetClientFriendlyName(a3[22]);
  v20[0] = 1;
  v20[1] = 300;
  v23 = v26;
  v6 = L"Unknown";
  v21 = 0LL;
  v22 = L"Unknown";
  v25 = 0LL;
  v24 = 0LL;
  if ( ClientFriendlyName )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( ClientFriendlyName[v7] );
    if ( v7 )
    {
      v6 = ClientFriendlyName;
    }
    v22 = v6;
  }
  LODWORD(UserData) = 0;
  v8 = Pdcv2ActivationClientActivate(
         **((_QWORD **)this + 1),
         (__int64)v20,
         *((_QWORD *)this + 2),
         2LL,
         (__int64)L"TimerForAudioPlayback",
         (__int64)UserData,
         (__int64)this,
         (__int64)&v13);
  if ( v8 >= 0 )
  {
    Pdcv2ActivationClientSetBrokeredProcessId(*(_QWORD *)this, *((unsigned int *)a3 + 10));
  }
  v9 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 4u
    && (*(_BYTE *)(v9 + 16) & 0x40) != 0
    && (*(_QWORD *)(v9 + 24) & 0x40LL) == *(_QWORD *)(v9 + 24) )
  {
    v11 = *((_QWORD *)this + 2);
    v14 = v13;
    v41 = 4LL;
    v39 = 4LL;
    v35 = 4LL;
    v15 = v8;
    v17 = *(_QWORD *)(v11 + 544);
    v16[0] = *(_DWORD *)(v11 + 40);
    v40 = &v14;
    v38 = &v15;
    v36 = &v17;
    v34 = v16;
    v32 = &v18;
    *(_DWORD *)&EventDescriptor.Level = 4;
    v28.Ptr = *(_QWORD *)(v9 + 8);
    v18 = v11;
    v37 = 8LL;
    v33 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    v28.Size = *(unsigned __int16 *)v28.Ptr;
    v29 = &unk_1801B853A;
    v28.Reserved = 2;
    v30 = 89;
    v31 = 1;
    v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v9 + 32), &EventDescriptor, 0LL, 0LL, 7u, &v28);
  }
  return this;
}
