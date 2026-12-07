/*
 * XREFs of ?Stop@UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAAX_N000@Z
 * Callers:
 *     ?TrySetWebSearchEnabledStateOnUpdate@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     _lambda_370e6589a1d16bfa718c5784d6db0a13_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@777@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::Stop(
        SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *this,
        bool a2,
        char a3,
        char a4,
        bool a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  bool v22; // [rsp+C8h] [rbp-80h] BYREF
  char v23; // [rsp+C9h] [rbp-7Fh] BYREF
  char v24; // [rsp+CAh] [rbp-7Eh] BYREF
  bool v25; // [rsp+CBh] [rbp-7Dh] BYREF
  int v26; // [rsp+CCh] [rbp-7Ch] BYREF
  DWORD v27; // [rsp+D0h] [rbp-78h] BYREF
  int v28; // [rsp+D4h] [rbp-74h] BYREF
  int v29; // [rsp+D8h] [rbp-70h] BYREF
  int v30; // [rsp+DCh] [rbp-6Ch] BYREF
  int v31; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-60h] BYREF
  const WCHAR *v33; // [rsp+F0h] [rbp-58h] BYREF
  const wchar_t *v34; // [rsp+F8h] [rbp-50h] BYREF
  const WCHAR *v35; // [rsp+100h] [rbp-48h] BYREF
  const wchar_t *v36; // [rsp+108h] [rbp-40h] BYREF
  const wchar_t *v37; // [rsp+110h] [rbp-38h] BYREF
  const WCHAR *v38; // [rsp+118h] [rbp-30h] BYREF
  const wchar_t *v39; // [rsp+120h] [rbp-28h] BYREF
  const wchar_t *v40; // [rsp+128h] [rbp-20h] BYREF
  __int64 v41; // [rsp+130h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+138h] [rbp-10h] BYREF
  __int64 *v43; // [rsp+158h] [rbp+10h]
  int v44; // [rsp+160h] [rbp+18h]
  int v45; // [rsp+164h] [rbp+1Ch]
  int *v46; // [rsp+168h] [rbp+20h]
  int v47; // [rsp+170h] [rbp+28h]
  int v48; // [rsp+174h] [rbp+2Ch]
  DWORD *v49; // [rsp+178h] [rbp+30h]
  int v50; // [rsp+180h] [rbp+38h]
  int v51; // [rsp+184h] [rbp+3Ch]
  bool *v52; // [rsp+188h] [rbp+40h]
  int v53; // [rsp+190h] [rbp+48h]
  int v54; // [rsp+194h] [rbp+4Ch]
  char *v55; // [rsp+198h] [rbp+50h]
  int v56; // [rsp+1A0h] [rbp+58h]
  int v57; // [rsp+1A4h] [rbp+5Ch]
  char *v58; // [rsp+1A8h] [rbp+60h]
  int v59; // [rsp+1B0h] [rbp+68h]
  int v60; // [rsp+1B4h] [rbp+6Ch]
  bool *v61; // [rsp+1B8h] [rbp+70h]
  int v62; // [rsp+1C0h] [rbp+78h]
  int v63; // [rsp+1C4h] [rbp+7Ch]

  v5 = (int *)*((_QWORD *)this + 34);
  v10 = v5[18];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = SearchAppLauncherLogging::Provider(v17);
    v19 = (__int64)v18;
    if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
    {
      v25 = a5;
      v24 = a4;
      v23 = a3;
      v22 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 34);
      v63 = 0;
      v60 = 0;
      v57 = 0;
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v27 = CurrentThreadId;
      v26 = *(_DWORD *)(v21 + 72);
      v32 = 0x1000000LL;
      v61 = &v25;
      v58 = &v24;
      v55 = &v23;
      v52 = &v22;
      v49 = &v27;
      v46 = &v26;
      v62 = 1;
      v59 = 1;
      v56 = 1;
      v53 = 1;
      v43 = &v32;
      v50 = 4;
      v47 = 4;
      v44 = 8;
      tlgWriteTransfer_EventWriteTransfer(v19, byte_180873FA2, (const GUID *)(v21 + 8), 0LL, 9u, &v42);
    }
  }
  else
  {
    wil::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = SearchAppLauncherLogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL, v14, v13) )
    {
      v33 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v34 = (const wchar_t *)*((_QWORD *)v11 + 14);
      v28 = v11[26];
      v35 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v16 = *((_QWORD *)this + 34);
      v36 = (const wchar_t *)*((_QWORD *)v11 + 11);
      v29 = v11[20];
      v37 = (const wchar_t *)*((_QWORD *)v11 + 9);
      v30 = v11[8];
      v38 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v31 = *v11;
      v39 = (const wchar_t *)*((_QWORD *)v11 + 16);
      v26 = v11[16];
      v40 = (const wchar_t *)*((_QWORD *)v11 + 7);
      v27 = v11[2];
      v41 = 0x1000000LL;
      v32 = 0x1000000LL;
      v22 = a5;
      v23 = a4;
      v24 = a3;
      v25 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v15,
        byte_180873CAB,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v32,
        (__int64)&v41,
        (__int64)&v27,
        &v40,
        (__int64)&v26,
        &v39,
        (__int64)&v31,
        &v38,
        (__int64)&v30,
        &v37,
        (__int64)&v29,
        &v36,
        &v35,
        (__int64)&v28,
        &v34,
        &v33,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22);
    }
  }
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
