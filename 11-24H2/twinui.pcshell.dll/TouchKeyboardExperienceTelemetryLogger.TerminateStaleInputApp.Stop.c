/*
 * XREFs of ?Stop@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXI_K@Z
 * Callers:
 *     ?TerminateStaleInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?TerminateStaleInputApp@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644543@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@443@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::Stop(
        TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp *this,
        int a2,
        __int64 a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  const struct _tlgProvider_t *v9; // r9
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rax
  __int64 v12; // r8
  const WCHAR *v13; // rcx
  const struct _tlgProvider_t *v14; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // ecx
  __int64 v18; // r9
  int v19; // [rsp+D0h] [rbp-80h] BYREF
  int v20; // [rsp+D4h] [rbp-7Ch] BYREF
  int v21; // [rsp+D8h] [rbp-78h] BYREF
  int v22; // [rsp+DCh] [rbp-74h] BYREF
  int v23; // [rsp+E0h] [rbp-70h] BYREF
  int v24; // [rsp+E4h] [rbp-6Ch] BYREF
  int v25; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+100h] [rbp-50h] BYREF
  const wchar_t *v29; // [rsp+108h] [rbp-48h] BYREF
  const WCHAR *v30; // [rsp+110h] [rbp-40h] BYREF
  const wchar_t *v31; // [rsp+118h] [rbp-38h] BYREF
  const WCHAR *v32; // [rsp+120h] [rbp-30h] BYREF
  const wchar_t *v33; // [rsp+128h] [rbp-28h] BYREF
  const wchar_t *v34; // [rsp+130h] [rbp-20h] BYREF
  const WCHAR *v35; // [rsp+138h] [rbp-18h] BYREF
  const wchar_t *v36; // [rsp+140h] [rbp-10h] BYREF
  const wchar_t *v37; // [rsp+148h] [rbp-8h] BYREF
  int v38; // [rsp+170h] [rbp+20h] BYREF
  DWORD v39; // [rsp+188h] [rbp+38h] BYREF

  v3 = (int *)*((_QWORD *)this + 34);
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v14 > 5u )
    {
      v27 = a3;
      v38 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      v39 = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v26 = 0LL;
      v19 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)v14,
        byte_18086F70B,
        (const GUID *)(v16 + 8),
        v18,
        (__int64)&v26,
        (__int64)&v19,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v27);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v31 = (const wchar_t *)*((_QWORD *)v8 + 14);
      v10 = (const wchar_t *)*((_QWORD *)v8 + 6);
      v21 = v8[26];
      v32 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v11 = (const wchar_t *)*((_QWORD *)v8 + 11);
      v27 = 0LL;
      v12 = *((_QWORD *)this + 34);
      v33 = v11;
      v22 = v8[20];
      v34 = (const wchar_t *)*((_QWORD *)v8 + 9);
      v23 = v8[8];
      v35 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v24 = *v8;
      v36 = (const wchar_t *)*((_QWORD *)v8 + 16);
      v25 = v8[16];
      v37 = (const wchar_t *)*((_QWORD *)v8 + 7);
      v19 = v8[2];
      v29 = v10;
      v39 = v8[17];
      v20 = v8[4];
      v13 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v28 = a3;
      v38 = a2;
      v30 = v13;
      v26 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)v9,
        byte_18086F546,
        (const GUID *)(v12 + 8),
        (__int64)v9,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v19,
        &v37,
        (__int64)&v25,
        &v36,
        (__int64)&v24,
        &v35,
        (__int64)&v23,
        &v34,
        (__int64)&v22,
        &v33,
        &v32,
        (__int64)&v21,
        &v31,
        &v30,
        (__int64)&v20,
        (__int64)&v39,
        &v29,
        (__int64)&v38,
        (__int64)&v28);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
