/*
 * XREFs of ?StopActivity@SetSystemVisual@CFramePresentationTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@CAppManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall CFramePresentationTelemetry::SetSystemVisual::StopActivity(
        CFramePresentationTelemetry::SetSystemVisual *this)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // [rsp+A8h] [rbp-80h] BYREF
  int v15; // [rsp+ACh] [rbp-7Ch] BYREF
  DWORD v16; // [rsp+B0h] [rbp-78h] BYREF
  int v17; // [rsp+B4h] [rbp-74h] BYREF
  int v18; // [rsp+B8h] [rbp-70h] BYREF
  int v19; // [rsp+BCh] [rbp-6Ch] BYREF
  __int64 v20; // [rsp+C0h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-60h] BYREF
  const WCHAR *v22; // [rsp+D8h] [rbp-50h] BYREF
  const wchar_t *v23; // [rsp+E0h] [rbp-48h] BYREF
  const WCHAR *v24; // [rsp+E8h] [rbp-40h] BYREF
  const wchar_t *v25; // [rsp+F0h] [rbp-38h] BYREF
  const wchar_t *v26; // [rsp+F8h] [rbp-30h] BYREF
  const WCHAR *v27; // [rsp+100h] [rbp-28h] BYREF
  const wchar_t *v28; // [rsp+108h] [rbp-20h] BYREF
  const wchar_t *v29; // [rsp+110h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+118h] [rbp-10h] BYREF
  void *v31; // [rsp+128h] [rbp+0h]
  int v32; // [rsp+130h] [rbp+8h]
  int v33; // [rsp+134h] [rbp+Ch]
  __int64 *v34; // [rsp+138h] [rbp+10h]
  int v35; // [rsp+140h] [rbp+18h]
  int v36; // [rsp+144h] [rbp+1Ch]
  int *v37; // [rsp+148h] [rbp+20h]
  int v38; // [rsp+150h] [rbp+28h]
  int v39; // [rsp+154h] [rbp+2Ch]
  DWORD *v40; // [rsp+158h] [rbp+30h]
  int v41; // [rsp+160h] [rbp+38h]
  int v42; // [rsp+164h] [rbp+3Ch]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 88) && (v4 = v1 + 80, v1 != -80) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = CAppManagerLogging::Provider();
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x200000000000LL, v10, v9) )
    {
      v12 = *(const WCHAR **)(v4 + 120);
      v13 = *((_QWORD *)this + 34);
      v23 = *(const wchar_t **)(v4 + 112);
      v17 = *(_DWORD *)(v4 + 104);
      v24 = *(const WCHAR **)(v4 + 96);
      v25 = *(const wchar_t **)(v4 + 88);
      v18 = *(_DWORD *)(v4 + 80);
      v26 = *(const wchar_t **)(v4 + 72);
      v19 = *(_DWORD *)(v4 + 32);
      v27 = *(const WCHAR **)(v4 + 24);
      v14 = *(_DWORD *)v4;
      v28 = *(const wchar_t **)(v4 + 128);
      v15 = *(_DWORD *)(v4 + 64);
      v29 = *(const wchar_t **)(v4 + 56);
      v16 = *(_DWORD *)(v4 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v20 = 0x1000000LL;
      v22 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v11,
        byte_180851930,
        (const GUID *)(v13 + 8),
        v11,
        (__int64)&v20,
        (__int64)&EventDescriptor,
        (__int64)&v16,
        &v29,
        (__int64)&v15,
        &v28,
        (__int64)&v14,
        &v27,
        (__int64)&v19,
        &v26,
        (__int64)&v18,
        &v25,
        &v24,
        (__int64)&v17,
        &v23,
        &v22);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = CAppManagerLogging::Provider();
    v6 = v5;
    if ( *(_DWORD *)v5 > 5u
      && (*((_QWORD *)v5 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v5 + 3) & 0x200000000000LL) == *((_QWORD *)v5 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v42 = 0;
      v39 = 0;
      v36 = 0;
      v16 = CurrentThreadId;
      v15 = *(_DWORD *)(v8 + 72);
      v20 = 0x1000000LL;
      v40 = &v16;
      v37 = &v15;
      v34 = &v20;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v6 + 1);
      v41 = 4;
      v38 = 4;
      v35 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v31 = &unk_180851A62;
      UserData.Reserved = 2;
      v32 = 68;
      v33 = 1;
      v14 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, (LPCGUID)(v8 + 8), 0LL, 5u, &UserData);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
