/*
 * XREFs of ?StopActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StopActivity(
        SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation *this)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r9
  const WCHAR *v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // [rsp+A8h] [rbp-80h] BYREF
  int v16; // [rsp+ACh] [rbp-7Ch] BYREF
  DWORD v17; // [rsp+B0h] [rbp-78h] BYREF
  int v18; // [rsp+B4h] [rbp-74h] BYREF
  int v19; // [rsp+B8h] [rbp-70h] BYREF
  int v20; // [rsp+BCh] [rbp-6Ch] BYREF
  __int64 v21; // [rsp+C0h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-60h] BYREF
  const WCHAR *v23; // [rsp+D8h] [rbp-50h] BYREF
  const wchar_t *v24; // [rsp+E0h] [rbp-48h] BYREF
  const WCHAR *v25; // [rsp+E8h] [rbp-40h] BYREF
  const wchar_t *v26; // [rsp+F0h] [rbp-38h] BYREF
  const wchar_t *v27; // [rsp+F8h] [rbp-30h] BYREF
  const WCHAR *v28; // [rsp+100h] [rbp-28h] BYREF
  const wchar_t *v29; // [rsp+108h] [rbp-20h] BYREF
  const wchar_t *v30; // [rsp+110h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+118h] [rbp-10h] BYREF
  void *v32; // [rsp+128h] [rbp+0h]
  int v33; // [rsp+130h] [rbp+8h]
  int v34; // [rsp+134h] [rbp+Ch]
  __int64 *v35; // [rsp+138h] [rbp+10h]
  int v36; // [rsp+140h] [rbp+18h]
  int v37; // [rsp+144h] [rbp+1Ch]
  int *v38; // [rsp+148h] [rbp+20h]
  int v39; // [rsp+150h] [rbp+28h]
  int v40; // [rsp+154h] [rbp+2Ch]
  DWORD *v41; // [rsp+158h] [rbp+30h]
  int v42; // [rsp+160h] [rbp+38h]
  int v43; // [rsp+164h] [rbp+3Ch]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v1 + 88) || (v9 = v1 + 80, v1 == -80) )
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = SingleViewExperienceLogging::Provider(v4);
    v6 = v5;
    if ( *(_DWORD *)v5 > 5u
      && (*((_QWORD *)v5 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v5 + 3) & 0x200000000000LL) == *((_QWORD *)v5 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v43 = 0;
      v40 = 0;
      v37 = 0;
      v17 = CurrentThreadId;
      v16 = *(_DWORD *)(v8 + 72);
      v21 = 0x1000000LL;
      v41 = &v17;
      v38 = &v16;
      v35 = &v21;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v6 + 1);
      v42 = 4;
      v39 = 4;
      v36 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v32 = &unk_18088EE8C;
      UserData.Reserved = 2;
      v33 = 92;
      v34 = 1;
      v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, (LPCGUID)(v8 + 8), 0LL, 5u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = SingleViewExperienceLogging::Provider(v10);
    if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x200000000000LL) )
    {
      v13 = *(const WCHAR **)(v9 + 120);
      v14 = *((_QWORD *)this + 34);
      v24 = *(const wchar_t **)(v9 + 112);
      v18 = *(_DWORD *)(v9 + 104);
      v25 = *(const WCHAR **)(v9 + 96);
      v26 = *(const wchar_t **)(v9 + 88);
      v19 = *(_DWORD *)(v9 + 80);
      v27 = *(const wchar_t **)(v9 + 72);
      v20 = *(_DWORD *)(v9 + 32);
      v28 = *(const WCHAR **)(v9 + 24);
      v15 = *(_DWORD *)v9;
      v29 = *(const wchar_t **)(v9 + 128);
      v16 = *(_DWORD *)(v9 + 64);
      v30 = *(const wchar_t **)(v9 + 56);
      v17 = *(_DWORD *)(v9 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v21 = 0x1000000LL;
      v23 = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v12,
        byte_18088EEE9,
        (const GUID *)(v14 + 8),
        v12,
        (__int64)&v21,
        (__int64)&EventDescriptor,
        (__int64)&v17,
        &v30,
        (__int64)&v16,
        &v29,
        (__int64)&v15,
        &v28,
        (__int64)&v20,
        &v27,
        (__int64)&v19,
        &v26,
        &v25,
        (__int64)&v18,
        &v24,
        &v23);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
