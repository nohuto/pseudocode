/*
 * XREFs of ?Stop@CreateHoldingTankWindow@StartWindowTelemetry@@QEAAXPEAX@Z
 * Callers:
 *     ??0FocusHoldingTank@@QEAA@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564453@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@LauncherTelemetryLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall StartWindowTelemetry::CreateHoldingTankWindow::Stop(
        StartWindowTelemetry::CreateHoldingTankWindow *this,
        void *a2)
{
  int *v2; // rax
  int v5; // ecx
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const wchar_t *v9; // rcx
  const WCHAR *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // ecx
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  int v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  int v21; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-68h] BYREF
  void *v23; // [rsp+E0h] [rbp-60h] BYREF
  const wchar_t *v24; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v25; // [rsp+F0h] [rbp-50h] BYREF
  const wchar_t *v26; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v27; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v28; // [rsp+108h] [rbp-38h] BYREF
  const wchar_t *v29; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v30; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v31; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v32; // [rsp+128h] [rbp-18h] BYREF
  __int64 v33; // [rsp+130h] [rbp-10h] BYREF
  DWORD v34; // [rsp+160h] [rbp+20h] BYREF
  int v35; // [rsp+170h] [rbp+30h] BYREF
  void *v36; // [rsp+178h] [rbp+38h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = LauncherTelemetryLogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u )
    {
      v36 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v34 = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v22 = 0LL;
      v35 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)v13,
        byte_18086A2AE,
        (const GUID *)(v15 + 8),
        0LL,
        (__int64)&v22,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v36);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = LauncherTelemetryLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = (const wchar_t *)*((_QWORD *)v6 + 6);
      v26 = (const wchar_t *)*((_QWORD *)v6 + 14);
      LODWORD(v36) = v6[26];
      v10 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v22 = 0LL;
      v11 = *((_QWORD *)this + 34);
      v27 = v10;
      v28 = (const wchar_t *)*((_QWORD *)v6 + 11);
      v17 = v6[20];
      v29 = (const wchar_t *)*((_QWORD *)v6 + 9);
      v18 = v6[8];
      v30 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v19 = *v6;
      v31 = (const wchar_t *)*((_QWORD *)v6 + 16);
      v20 = v6[16];
      v32 = (const wchar_t *)*((_QWORD *)v6 + 7);
      v21 = v6[2];
      v24 = v9;
      v34 = v6[17];
      v35 = v6[4];
      v25 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v23 = a2;
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        (__int64)v8,
        byte_180869F5B,
        (const GUID *)(v11 + 8),
        (__int64)v8,
        (__int64)&v22,
        (__int64)&v33,
        (__int64)&v21,
        &v32,
        (__int64)&v20,
        &v31,
        (__int64)&v19,
        &v30,
        (__int64)&v18,
        &v29,
        (__int64)&v17,
        &v28,
        &v27,
        (__int64)&v36,
        &v26,
        &v25,
        (__int64)&v35,
        (__int64)&v34,
        &v24,
        (__int64)&v23);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
