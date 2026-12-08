/*
 * XREFs of ?Stop@OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXIIUSize@Foundation@Windows@@_N1J@Z
 * Callers:
 *     ??$StopWithResult@AEAIIAEAUSize@Foundation@Windows@@AEAEAEAEAEAJ@OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXJAEAI$$QEAIAEAUSize@Foundation@Windows@@AEAE3AEAJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U5@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564444AEBU?$_tlgWrapperByVal@$00@@74@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapperByVal@$00@@54@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::Stop(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        char a6,
        int a7)
{
  __int64 v7; // rax
  int v11; // ecx
  __int64 v12; // rdi
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r9
  const GUID *v15; // r8
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  _BYTE v21[4]; // [rsp+E0h] [rbp-80h] BYREF
  int v22; // [rsp+E4h] [rbp-7Ch] BYREF
  DWORD v23; // [rsp+E8h] [rbp-78h] BYREF
  int v24; // [rsp+ECh] [rbp-74h] BYREF
  int v25; // [rsp+F0h] [rbp-70h] BYREF
  __int64 v26; // [rsp+F4h] [rbp-6Ch] BYREF
  int v27; // [rsp+FCh] [rbp-64h] BYREF
  __int64 v28; // [rsp+100h] [rbp-60h]
  int v29; // [rsp+108h] [rbp-58h] BYREF
  int v30; // [rsp+10Ch] [rbp-54h] BYREF
  int v31; // [rsp+110h] [rbp-50h] BYREF
  int v32; // [rsp+114h] [rbp-4Ch] BYREF
  __int64 v33; // [rsp+118h] [rbp-48h] BYREF
  const WCHAR *v34; // [rsp+120h] [rbp-40h] BYREF
  const wchar_t *v35; // [rsp+128h] [rbp-38h] BYREF
  const WCHAR *v36; // [rsp+130h] [rbp-30h] BYREF
  const wchar_t *v37; // [rsp+138h] [rbp-28h] BYREF
  const wchar_t *v38; // [rsp+140h] [rbp-20h] BYREF
  const WCHAR *v39; // [rsp+148h] [rbp-18h] BYREF
  const wchar_t *v40; // [rsp+150h] [rbp-10h] BYREF
  const wchar_t *v41; // [rsp+158h] [rbp-8h] BYREF
  __int64 v42; // [rsp+160h] [rbp+0h] BYREF
  char v43; // [rsp+190h] [rbp+30h] BYREF

  v7 = *(_QWORD *)(a1 + 272);
  v28 = a4;
  v11 = *(_DWORD *)(v7 + 72);
  if ( v11 >= 0 || v11 != *(_DWORD *)(v7 + 88) || (v12 = v7 + 80, v7 == -80) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v16 = TouchKeyboardExperienceTraceLogging::Provider();
    v17 = (__int64)v16;
    if ( *(_DWORD *)v16 > 5u && tlgKeywordOn((__int64)v16, 0x400000000000LL) )
    {
      v43 = a6;
      v21[0] = a5;
      v26 = v28;
      v27 = a7;
      v25 = a3;
      v24 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *(_QWORD *)(a1 + 272);
      v23 = CurrentThreadId;
      v22 = *(_DWORD *)(v19 + 72);
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v17,
        byte_180872881,
        (const GUID *)(v19 + 8),
        v20,
        (__int64)&v33,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v26 + 4,
        (__int64)v21,
        (__int64)&v43,
        (__int64)&v27);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v13 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v43 = a6;
      v21[0] = a5;
      v30 = HIDWORD(v28);
      v31 = v28;
      v34 = *(const WCHAR **)(v12 + 120);
      v35 = *(const wchar_t **)(v12 + 112);
      v15 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
      v23 = *(_DWORD *)(v12 + 104);
      v36 = *(const WCHAR **)(v12 + 96);
      v37 = *(const wchar_t **)(v12 + 88);
      v24 = *(_DWORD *)(v12 + 80);
      v38 = *(const wchar_t **)(v12 + 72);
      v25 = *(_DWORD *)(v12 + 32);
      v39 = *(const WCHAR **)(v12 + 24);
      LODWORD(v26) = *(_DWORD *)v12;
      v40 = *(const wchar_t **)(v12 + 128);
      HIDWORD(v26) = *(_DWORD *)(v12 + 64);
      v41 = *(const wchar_t **)(v12 + 56);
      v27 = *(_DWORD *)(v12 + 8);
      v42 = 0x1000000LL;
      v33 = 0x1000000LL;
      v29 = a7;
      v32 = a3;
      v22 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v14,
        byte_1808726F4,
        v15,
        v14,
        (__int64)&v33,
        (__int64)&v42,
        (__int64)&v27,
        &v41,
        (__int64)&v26 + 4,
        &v40,
        (__int64)&v26,
        &v39,
        (__int64)&v25,
        &v38,
        (__int64)&v24,
        &v37,
        &v36,
        (__int64)&v23,
        &v35,
        &v34,
        (__int64)&v22,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)v21,
        (__int64)&v43,
        (__int64)&v29);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
