/*
 * XREFs of ?Stop@VAPositioner_GetCortanaAppDefaultLaunchPositionActivity@VoiceAssistantPositionerTelemetry@@QEAAXUtagRECT@@0@Z
 * Callers:
 *     ?GetCortanaAppDefaultLaunchPosition@VoiceAssistantPositioner@@UEAAJPEAUtagRECT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644444444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444444444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall VoiceAssistantPositionerTelemetry::VAPositioner_GetCortanaAppDefaultLaunchPositionActivity::Stop(
        VoiceAssistantPositionerTelemetry::VAPositioner_GetCortanaAppDefaultLaunchPositionActivity *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v3; // rax
  int v7; // ecx
  __int64 v8; // rdi
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  LONG v11; // ecx
  const GUID *v12; // r8
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // rdi
  LONG bottom; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  LONG v19; // [rsp+E0h] [rbp-80h] BYREF
  LONG v20; // [rsp+E4h] [rbp-7Ch] BYREF
  LONG v21; // [rsp+E8h] [rbp-78h] BYREF
  LONG v22; // [rsp+ECh] [rbp-74h] BYREF
  LONG v23; // [rsp+F0h] [rbp-70h] BYREF
  LONG v24; // [rsp+F4h] [rbp-6Ch] BYREF
  LONG left; // [rsp+F8h] [rbp-68h] BYREF
  LONG top; // [rsp+FCh] [rbp-64h] BYREF
  LONG v27; // [rsp+100h] [rbp-60h] BYREF
  LONG v28; // [rsp+104h] [rbp-5Ch] BYREF
  LONG v29; // [rsp+108h] [rbp-58h] BYREF
  LONG v30; // [rsp+10Ch] [rbp-54h] BYREF
  __int64 v31; // [rsp+110h] [rbp-50h] BYREF
  const WCHAR *v32; // [rsp+118h] [rbp-48h] BYREF
  const wchar_t *v33; // [rsp+120h] [rbp-40h] BYREF
  const WCHAR *v34; // [rsp+128h] [rbp-38h] BYREF
  const wchar_t *v35; // [rsp+130h] [rbp-30h] BYREF
  const wchar_t *v36; // [rsp+138h] [rbp-28h] BYREF
  const WCHAR *v37; // [rsp+140h] [rbp-20h] BYREF
  const wchar_t *v38; // [rsp+148h] [rbp-18h] BYREF
  const wchar_t *v39; // [rsp+150h] [rbp-10h] BYREF
  __int64 v40; // [rsp+158h] [rbp-8h] BYREF
  LONG v41; // [rsp+180h] [rbp+20h] BYREF
  LONG right; // [rsp+198h] [rbp+38h] BYREF

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v8 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = WindowManagementLogging::Provider();
    v14 = (__int64)v13;
    if ( *(_DWORD *)v13 > 4u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      bottom = a3->bottom;
      right = a3->right;
      top = a3->top;
      left = a3->left;
      v24 = a2->bottom;
      v23 = a2->right;
      v22 = a2->top;
      v21 = a2->left;
      v41 = bottom;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v17 + 72);
      v31 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        byte_18088ECE1,
        (const GUID *)(v17 + 8),
        v18,
        (__int64)&v31,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&left,
        (__int64)&top,
        (__int64)&right,
        (__int64)&v41);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v9 > 4u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      right = a3->right;
      v27 = a3->top;
      v28 = a3->left;
      v29 = a2->bottom;
      v30 = a2->right;
      v19 = a2->top;
      v20 = a2->left;
      v11 = a3->bottom;
      v12 = (const GUID *)(*((_QWORD *)this + 34) + 8LL);
      v32 = *(const WCHAR **)(v8 + 120);
      v33 = *(const wchar_t **)(v8 + 112);
      v21 = *(_DWORD *)(v8 + 104);
      v34 = *(const WCHAR **)(v8 + 96);
      v35 = *(const wchar_t **)(v8 + 88);
      v22 = *(_DWORD *)(v8 + 80);
      v36 = *(const wchar_t **)(v8 + 72);
      v23 = *(_DWORD *)(v8 + 32);
      v37 = *(const WCHAR **)(v8 + 24);
      v24 = *(_DWORD *)v8;
      v38 = *(const wchar_t **)(v8 + 128);
      left = *(_DWORD *)(v8 + 64);
      v39 = *(const wchar_t **)(v8 + 56);
      top = *(_DWORD *)(v8 + 8);
      v41 = v11;
      v40 = 0x1000000LL;
      v31 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        byte_18088F459,
        v12,
        v10,
        (__int64)&v31,
        (__int64)&v40,
        (__int64)&top,
        &v39,
        (__int64)&left,
        &v38,
        (__int64)&v24,
        &v37,
        (__int64)&v23,
        &v36,
        (__int64)&v22,
        &v35,
        &v34,
        (__int64)&v21,
        &v33,
        &v32,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&right,
        (__int64)&v41);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
