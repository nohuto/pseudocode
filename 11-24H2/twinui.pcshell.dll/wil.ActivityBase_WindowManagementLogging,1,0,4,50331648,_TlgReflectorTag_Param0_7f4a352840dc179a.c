/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$00$0A@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ??1VAPositioner_ShouldHandleActivationActivity@VoiceAssistantPositionerTelemetry@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0A@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall wil::ActivityBase<WindowManagementLogging,1,0,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  __int64 v4; // rax
  int v5; // ecx
  __int64 v6; // rdi
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  const WCHAR *v10; // rcx
  __int64 v11; // r8
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v20; // [rsp+A0h] [rbp-19h] BYREF
  int v21; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-11h] BYREF
  const WCHAR *v23; // [rsp+B0h] [rbp-9h] BYREF
  const wchar_t *v24; // [rsp+B8h] [rbp-1h] BYREF
  const WCHAR *v25; // [rsp+C0h] [rbp+7h] BYREF
  const wchar_t *v26; // [rsp+C8h] [rbp+Fh] BYREF
  const wchar_t *v27; // [rsp+D0h] [rbp+17h] BYREF
  const WCHAR *v28; // [rsp+D8h] [rbp+1Fh] BYREF
  const wchar_t *v29; // [rsp+E0h] [rbp+27h] BYREF
  const wchar_t *v30; // [rsp+E8h] [rbp+2Fh] BYREF
  int v31; // [rsp+120h] [rbp+67h] BYREF
  DWORD v32; // [rsp+128h] [rbp+6Fh] BYREF
  const WCHAR *v33; // [rsp+130h] [rbp+77h] BYREF
  const wchar_t *v34; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v4 = a1[34];
    v5 = *(_DWORD *)(v4 + 72);
    if ( v5 >= 0 || v5 != *(_DWORD *)(v4 + 88) || (v6 = v4 + 80, v4 == -80) )
    {
      v12 = WindowManagementLogging::Provider();
      v13 = (__int64)v12;
      if ( *(_DWORD *)v12 > 2u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
      {
        v14 = a1[34];
        v15 = *(const WCHAR **)(v14 + 56);
        v34 = *(const wchar_t **)(v14 + 48);
        v33 = v15;
        CurrentThreadId = GetCurrentThreadId();
        v17 = a1[34];
        v32 = CurrentThreadId;
        v31 = a2;
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v13,
          byte_18085348E,
          (const GUID *)(v17 + 8),
          v18,
          (__int64)&v22,
          (__int64)&v31,
          (__int64)&v32,
          &v34,
          &v33);
      }
    }
    else
    {
      v7 = WindowManagementLogging::Provider();
      if ( *(_DWORD *)v7 > 2u && tlgKeywordOn((__int64)v7, 0x200000000000LL, v8, v7) )
      {
        v10 = *(const WCHAR **)(v6 + 120);
        v11 = a1[34];
        v24 = *(const wchar_t **)(v6 + 112);
        v32 = *(_DWORD *)(v6 + 104);
        v25 = *(const WCHAR **)(v6 + 96);
        v26 = *(const wchar_t **)(v6 + 88);
        v31 = *(_DWORD *)(v6 + 80);
        v27 = *(const wchar_t **)(v6 + 72);
        LODWORD(v33) = *(_DWORD *)(v6 + 32);
        v28 = *(const WCHAR **)(v6 + 24);
        LODWORD(v34) = *(_DWORD *)v6;
        v29 = *(const wchar_t **)(v6 + 128);
        v20 = *(_DWORD *)(v6 + 64);
        v30 = *(const wchar_t **)(v6 + 56);
        v21 = *(_DWORD *)(v6 + 8);
        v23 = v10;
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v9,
          byte_180853377,
          (const GUID *)(v11 + 8),
          v9,
          (__int64)&v22,
          (__int64)&v21,
          &v30,
          (__int64)&v20,
          &v29,
          (__int64)&v34,
          &v28,
          (__int64)&v33,
          &v27,
          (__int64)&v31,
          &v26,
          &v25,
          (__int64)&v32,
          &v24,
          &v23);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
