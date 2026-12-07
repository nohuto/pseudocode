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
  __int64 v9; // r8
  __int64 v10; // r9
  const WCHAR *v11; // rcx
  __int64 v12; // r8
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  const WCHAR *v16; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  __int64 v19; // r9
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
    v5 = a1[34];
    v6 = *(_DWORD *)(v5 + 72);
    if ( v6 >= 0 || v6 != *(_DWORD *)(v5 + 88) || (v7 = v5 + 80, v5 == -80) )
    {
      v13 = TouchKeyboardExperienceTraceLogging::Provider();
      v14 = (__int64)v13;
      if ( *(_DWORD *)v13 > 2u && tlgKeywordOn((__int64)v13, 0x200000000000LL) )
      {
        v15 = a1[34];
        v16 = *(const WCHAR **)(v15 + 56);
        v34 = *(const wchar_t **)(v15 + 48);
        v33 = v16;
        CurrentThreadId = GetCurrentThreadId();
        v18 = a1[34];
        v32 = CurrentThreadId;
        v31 = a2;
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v14,
          byte_180866FB6,
          (const GUID *)(v18 + 8),
          v19,
          (__int64)&v22,
          (__int64)&v31,
          (__int64)&v32,
          &v34,
          &v33);
      }
    }
    else
    {
      v8 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v8 > 2u && tlgKeywordOn((__int64)v8, 0x200000000000LL, v9, v8) )
      {
        v11 = *(const WCHAR **)(v7 + 120);
        v12 = a1[34];
        v24 = *(const wchar_t **)(v7 + 112);
        v32 = *(_DWORD *)(v7 + 104);
        v25 = *(const WCHAR **)(v7 + 96);
        v26 = *(const wchar_t **)(v7 + 88);
        v31 = *(_DWORD *)(v7 + 80);
        v27 = *(const wchar_t **)(v7 + 72);
        LODWORD(v33) = *(_DWORD *)(v7 + 32);
        v28 = *(const WCHAR **)(v7 + 24);
        LODWORD(v34) = *(_DWORD *)v7;
        v29 = *(const wchar_t **)(v7 + 128);
        v20 = *(_DWORD *)(v7 + 64);
        v30 = *(const wchar_t **)(v7 + 56);
        v21 = *(_DWORD *)(v7 + 8);
        v23 = v11;
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v10,
          byte_180866E9F,
          (const GUID *)(v12 + 8),
          v10,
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
