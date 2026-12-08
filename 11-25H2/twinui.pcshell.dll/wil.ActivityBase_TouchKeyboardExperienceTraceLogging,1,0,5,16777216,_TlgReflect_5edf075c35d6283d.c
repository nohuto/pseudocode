/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rdi
  const struct _tlgProvider_t *v8; // rax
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
  int v19; // [rsp+A0h] [rbp-19h] BYREF
  int v20; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-11h] BYREF
  const WCHAR *v22; // [rsp+B0h] [rbp-9h] BYREF
  const wchar_t *v23; // [rsp+B8h] [rbp-1h] BYREF
  const WCHAR *v24; // [rsp+C0h] [rbp+7h] BYREF
  const wchar_t *v25; // [rsp+C8h] [rbp+Fh] BYREF
  const wchar_t *v26; // [rsp+D0h] [rbp+17h] BYREF
  const WCHAR *v27; // [rsp+D8h] [rbp+1Fh] BYREF
  const wchar_t *v28; // [rsp+E0h] [rbp+27h] BYREF
  const wchar_t *v29; // [rsp+E8h] [rbp+2Fh] BYREF
  int v30; // [rsp+120h] [rbp+67h] BYREF
  DWORD v31; // [rsp+128h] [rbp+6Fh] BYREF
  const WCHAR *v32; // [rsp+130h] [rbp+77h] BYREF
  const wchar_t *v33; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v5 = a1[34];
    v6 = *(_DWORD *)(v5 + 72);
    if ( v6 >= 0 || v6 != *(_DWORD *)(v5 + 88) || (v7 = v5 + 80, v5 == -80) )
    {
      v12 = TouchKeyboardExperienceTraceLogging::Provider();
      v13 = (__int64)v12;
      if ( *(_DWORD *)v12 > 2u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
      {
        v14 = a1[34];
        v15 = *(const WCHAR **)(v14 + 56);
        v33 = *(const wchar_t **)(v14 + 48);
        v32 = v15;
        CurrentThreadId = GetCurrentThreadId();
        v17 = a1[34];
        v31 = CurrentThreadId;
        v30 = a2;
        v21 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v13,
          byte_180866FB6,
          (const GUID *)(v17 + 8),
          v18,
          (__int64)&v21,
          (__int64)&v30,
          (__int64)&v31,
          &v33,
          &v32);
      }
    }
    else
    {
      v8 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v8 > 2u && tlgKeywordOn((__int64)v8, 0x200000000000LL) )
      {
        v10 = *(const WCHAR **)(v7 + 120);
        v11 = a1[34];
        v23 = *(const wchar_t **)(v7 + 112);
        v31 = *(_DWORD *)(v7 + 104);
        v24 = *(const WCHAR **)(v7 + 96);
        v25 = *(const wchar_t **)(v7 + 88);
        v30 = *(_DWORD *)(v7 + 80);
        v26 = *(const wchar_t **)(v7 + 72);
        LODWORD(v32) = *(_DWORD *)(v7 + 32);
        v27 = *(const WCHAR **)(v7 + 24);
        LODWORD(v33) = *(_DWORD *)v7;
        v28 = *(const wchar_t **)(v7 + 128);
        v19 = *(_DWORD *)(v7 + 64);
        v29 = *(const wchar_t **)(v7 + 56);
        v20 = *(_DWORD *)(v7 + 8);
        v22 = v10;
        v21 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v9,
          byte_180866E9F,
          (const GUID *)(v11 + 8),
          v9,
          (__int64)&v21,
          (__int64)&v20,
          &v29,
          (__int64)&v19,
          &v28,
          (__int64)&v33,
          &v27,
          (__int64)&v32,
          &v26,
          (__int64)&v30,
          &v25,
          &v24,
          (__int64)&v31,
          &v23,
          &v22);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
