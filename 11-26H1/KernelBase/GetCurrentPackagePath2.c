/*
 * XREFs of GetCurrentPackagePath2 @ 0x180065B40
 * Callers:
 *     GetCurrentPackagePath @ 0x180157E40 (GetCurrentPackagePath.c)
 * Callees:
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x180065D4C (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0A@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0A@$04@@QEAAXXZ @ 0x180065E14 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRunt_ea_180065E14.c)
 *     ??1?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0A@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0A@$04@@IEAA@XZ @ 0x180065E84 (--1-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@_ea_180065E84.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x180065ED8 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@@Z @ 0x18006607C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentPackagePath2(unsigned int a1, int *a2, const char *a3)
{
  int v3; // ebx
  int v4; // ecx
  GUID *v5; // r9
  unsigned int v6; // edi
  int v7; // r9d
  const char *v9; // rcx
  unsigned int v10; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-55h] BYREF
  const char *v12; // [rsp+50h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-49h] BYREF
  int *v14; // [rsp+68h] [rbp-39h]
  int v15; // [rsp+70h] [rbp-31h] BYREF
  char v16; // [rsp+74h] [rbp-2Dh]
  GUID ActivityId; // [rsp+78h] [rbp-29h] BYREF
  GUID v18; // [rsp+88h] [rbp-19h] BYREF
  void *UserData; // [rsp+98h] [rbp-9h] BYREF
  int v20; // [rsp+A0h] [rbp-1h]
  int v21; // [rsp+A4h] [rbp+3h]
  void *v22; // [rsp+A8h] [rbp+7h]
  int v23; // [rsp+B0h] [rbp+Fh]
  int v24; // [rsp+B4h] [rbp+13h]
  int *v25; // [rsp+B8h] [rbp+17h]
  __int64 v26; // [rsp+C0h] [rbp+1Fh]
  const char **v27; // [rsp+C8h] [rbp+27h]
  __int64 v28; // [rsp+D0h] [rbp+2Fh]
  unsigned int v29; // [rsp+108h] [rbp+67h] BYREF
  int *v30; // [rsp+110h] [rbp+6Fh] BYREF
  const char *v31; // [rsp+118h] [rbp+77h] BYREF

  v31 = a3;
  v30 = a2;
  v29 = a1;
  v15 = 0;
  v16 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,0,5,_TlgReflectorTag_Param0IsHProvider>,0,5>::zInternalStart(&v15);
  v3 = -1;
  if ( (unsigned int)dword_1803ADE10 > 5 )
  {
    if ( v30 )
      v4 = *v30;
    else
      v4 = -1;
    v10 = v29;
    LODWORD(v12) = v4;
    if ( v16 && !_tlgGuidIsZero(&v18) )
      v5 = &v18;
    else
      v5 = 0LL;
    v28 = 4LL;
    v27 = &v12;
    v26 = 4LL;
    v25 = (int *)&v10;
    UserData = off_1803ADE18;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    v20 = *(unsigned __int16 *)off_1803ADE18;
    v22 = &unk_18036BCC8;
    v21 = 2;
    v23 = 61;
    v24 = 1;
    v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1803ADE30, &EventDescriptor, &ActivityId, v5, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  *(_QWORD *)&EventDescriptor.Id = &v30;
  EventDescriptor.Keyword = (ULONGLONG)&v31;
  v14 = (int *)&v29;
  v6 = lambda_357424f518318ef31004e033afaefdb2_::operator()(&EventDescriptor);
  if ( v16 )
    EventActivityIdControl(4u, &v18);
  v15 = 2;
  if ( (unsigned int)dword_1803ADE10 > 5 )
  {
    v9 = L"<null>";
    if ( v31 )
      v9 = v31;
    v12 = v9;
    if ( v30 )
      v3 = *v30;
    v11 = v3;
    v10 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (unsigned int)&dword_1803ADE10,
      (unsigned int)&unk_18036BC49,
      (unsigned int)&ActivityId,
      v7,
      (__int64)&v10,
      (__int64)&v11,
      (__int64)&v12);
  }
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,0,5,_TlgReflectorTag_Param0IsHProvider>,0,5>::~_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,0,5,_TlgReflectorTag_Param0IsHProvider>,0,5>(&v15);
  return v6;
}
