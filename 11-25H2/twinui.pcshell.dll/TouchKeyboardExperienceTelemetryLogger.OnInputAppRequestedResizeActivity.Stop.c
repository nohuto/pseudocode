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
  __int64 v14; // r8
  __int64 v15; // r9
  const GUID *v16; // r8
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  _BYTE v22[4]; // [rsp+E0h] [rbp-80h] BYREF
  int v23; // [rsp+E4h] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+E8h] [rbp-78h] BYREF
  int v25; // [rsp+ECh] [rbp-74h] BYREF
  int v26; // [rsp+F0h] [rbp-70h] BYREF
  __int64 v27; // [rsp+F4h] [rbp-6Ch] BYREF
  int v28; // [rsp+FCh] [rbp-64h] BYREF
  __int64 v29; // [rsp+100h] [rbp-60h]
  int v30; // [rsp+108h] [rbp-58h] BYREF
  int v31; // [rsp+10Ch] [rbp-54h] BYREF
  int v32; // [rsp+110h] [rbp-50h] BYREF
  int v33; // [rsp+114h] [rbp-4Ch] BYREF
  __int64 v34; // [rsp+118h] [rbp-48h] BYREF
  const WCHAR *v35; // [rsp+120h] [rbp-40h] BYREF
  const wchar_t *v36; // [rsp+128h] [rbp-38h] BYREF
  const WCHAR *v37; // [rsp+130h] [rbp-30h] BYREF
  const wchar_t *v38; // [rsp+138h] [rbp-28h] BYREF
  const wchar_t *v39; // [rsp+140h] [rbp-20h] BYREF
  const WCHAR *v40; // [rsp+148h] [rbp-18h] BYREF
  const wchar_t *v41; // [rsp+150h] [rbp-10h] BYREF
  const wchar_t *v42; // [rsp+158h] [rbp-8h] BYREF
  __int64 v43; // [rsp+160h] [rbp+0h] BYREF
  char v44; // [rsp+190h] [rbp+30h] BYREF

  v7 = *(_QWORD *)(a1 + 272);
  v29 = a4;
  v11 = *(_DWORD *)(v7 + 72);
  if ( v11 >= 0 || v11 != *(_DWORD *)(v7 + 88) || (v12 = v7 + 80, v7 == -80) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v17 = TouchKeyboardExperienceTraceLogging::Provider();
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v44 = a6;
      v22[0] = a5;
      v27 = v29;
      v28 = a7;
      v26 = a3;
      v25 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *(_QWORD *)(a1 + 272);
      v24 = CurrentThreadId;
      v23 = *(_DWORD *)(v20 + 72);
      v34 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v18,
        byte_1808860EC,
        (const GUID *)(v20 + 8),
        v21,
        (__int64)&v34,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v27 + 4,
        (__int64)v22,
        (__int64)&v44,
        (__int64)&v28);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v13 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL, v14, v13) )
    {
      v44 = a6;
      v22[0] = a5;
      v31 = HIDWORD(v29);
      v32 = v29;
      v35 = *(const WCHAR **)(v12 + 120);
      v36 = *(const wchar_t **)(v12 + 112);
      v16 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
      v24 = *(_DWORD *)(v12 + 104);
      v37 = *(const WCHAR **)(v12 + 96);
      v38 = *(const wchar_t **)(v12 + 88);
      v25 = *(_DWORD *)(v12 + 80);
      v39 = *(const wchar_t **)(v12 + 72);
      v26 = *(_DWORD *)(v12 + 32);
      v40 = *(const WCHAR **)(v12 + 24);
      LODWORD(v27) = *(_DWORD *)v12;
      v41 = *(const wchar_t **)(v12 + 128);
      HIDWORD(v27) = *(_DWORD *)(v12 + 64);
      v42 = *(const wchar_t **)(v12 + 56);
      v28 = *(_DWORD *)(v12 + 8);
      v43 = 0x1000000LL;
      v34 = 0x1000000LL;
      v30 = a7;
      v33 = a3;
      v23 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v15,
        byte_180886462,
        v16,
        v15,
        (__int64)&v34,
        (__int64)&v43,
        (__int64)&v28,
        &v42,
        (__int64)&v27 + 4,
        &v41,
        (__int64)&v27,
        &v40,
        (__int64)&v26,
        &v39,
        (__int64)&v25,
        &v38,
        &v37,
        (__int64)&v24,
        &v36,
        &v35,
        (__int64)&v23,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)v22,
        (__int64)&v44,
        (__int64)&v30);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
