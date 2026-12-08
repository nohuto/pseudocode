/*
 * XREFs of ?Stop@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAAX_NIH0@Z
 * Callers:
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U2@U2@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@447@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@GamingPostureUXTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall GamingPostureUXTelemetryProvider::SystemDialogActivity::Stop(
        GamingPostureUXTelemetryProvider::SystemDialogActivity *this,
        bool a2,
        int a3,
        int a4,
        bool a5)
{
  __int64 v5; // rax
  int v10; // ecx
  __int64 v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  bool v21; // [rsp+C8h] [rbp-80h] BYREF
  _BYTE v22[3]; // [rsp+C9h] [rbp-7Fh] BYREF
  int v23; // [rsp+CCh] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+D0h] [rbp-78h] BYREF
  int v25; // [rsp+D4h] [rbp-74h] BYREF
  int v26; // [rsp+D8h] [rbp-70h] BYREF
  int v27; // [rsp+DCh] [rbp-6Ch] BYREF
  int v28; // [rsp+E0h] [rbp-68h] BYREF
  int v29; // [rsp+E4h] [rbp-64h] BYREF
  int v30; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-58h] BYREF
  const WCHAR *v32; // [rsp+F8h] [rbp-50h] BYREF
  const wchar_t *v33; // [rsp+100h] [rbp-48h] BYREF
  const WCHAR *v34; // [rsp+108h] [rbp-40h] BYREF
  const wchar_t *v35; // [rsp+110h] [rbp-38h] BYREF
  const wchar_t *v36; // [rsp+118h] [rbp-30h] BYREF
  const WCHAR *v37; // [rsp+120h] [rbp-28h] BYREF
  const wchar_t *v38; // [rsp+128h] [rbp-20h] BYREF
  const wchar_t *v39; // [rsp+130h] [rbp-18h] BYREF
  __int64 v40; // [rsp+138h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+148h] [rbp+0h] BYREF
  __int64 *v42; // [rsp+168h] [rbp+20h]
  int v43; // [rsp+170h] [rbp+28h]
  int v44; // [rsp+174h] [rbp+2Ch]
  int *v45; // [rsp+178h] [rbp+30h]
  int v46; // [rsp+180h] [rbp+38h]
  int v47; // [rsp+184h] [rbp+3Ch]
  DWORD *v48; // [rsp+188h] [rbp+40h]
  int v49; // [rsp+190h] [rbp+48h]
  int v50; // [rsp+194h] [rbp+4Ch]
  bool *v51; // [rsp+198h] [rbp+50h]
  int v52; // [rsp+1A0h] [rbp+58h]
  int v53; // [rsp+1A4h] [rbp+5Ch]
  int *v54; // [rsp+1A8h] [rbp+60h]
  int v55; // [rsp+1B0h] [rbp+68h]
  int v56; // [rsp+1B4h] [rbp+6Ch]
  int *v57; // [rsp+1B8h] [rbp+70h]
  int v58; // [rsp+1C0h] [rbp+78h]
  int v59; // [rsp+1C4h] [rbp+7Ch]
  _BYTE *v60; // [rsp+1C8h] [rbp+80h]
  int v61; // [rsp+1D0h] [rbp+88h]
  int v62; // [rsp+1D4h] [rbp+8Ch]

  v5 = *((_QWORD *)this + 34);
  v10 = *(_DWORD *)(v5 + 72);
  if ( v10 >= 0 || v10 != *(_DWORD *)(v5 + 88) || (v11 = v5 + 80, v5 == -80) )
  {
    wil::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = GamingPostureUXTelemetryProvider::Provider(v16);
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v22[0] = a5;
      v26 = a4;
      v25 = a3;
      v21 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 34);
      v62 = 0;
      v59 = 0;
      v56 = 0;
      v53 = 0;
      v50 = 0;
      v47 = 0;
      v44 = 0;
      v24 = CurrentThreadId;
      v23 = *(_DWORD *)(v20 + 72);
      v60 = v22;
      v57 = &v26;
      v54 = &v25;
      v51 = &v21;
      v48 = &v24;
      v45 = &v23;
      v42 = &v31;
      v61 = 1;
      v58 = 4;
      v55 = 4;
      v52 = 1;
      v49 = 4;
      v46 = 4;
      v31 = 50331648LL;
      v43 = 8;
      tlgWriteTransfer_EventWriteTransfer(v18, byte_180869261, (const GUID *)(v20 + 8), 0LL, 9u, &v41);
    }
  }
  else
  {
    wil::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = GamingPostureUXTelemetryProvider::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v32 = *(const WCHAR **)(v11 + 120);
      v33 = *(const wchar_t **)(v11 + 112);
      v29 = *(_DWORD *)(v11 + 104);
      v15 = *((_QWORD *)this + 34);
      v34 = *(const WCHAR **)(v11 + 96);
      v35 = *(const wchar_t **)(v11 + 88);
      v30 = *(_DWORD *)(v11 + 80);
      v36 = *(const wchar_t **)(v11 + 72);
      v23 = *(_DWORD *)(v11 + 32);
      v37 = *(const WCHAR **)(v11 + 24);
      v24 = *(_DWORD *)v11;
      v38 = *(const wchar_t **)(v11 + 128);
      v25 = *(_DWORD *)(v11 + 64);
      v39 = *(const wchar_t **)(v11 + 56);
      v26 = *(_DWORD *)(v11 + 8);
      v21 = a5;
      v27 = a4;
      v28 = a3;
      v22[0] = a2;
      v40 = 0x1000000LL;
      v31 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v14,
        byte_1808692F3,
        (const GUID *)(v15 + 8),
        v14,
        (__int64)&v31,
        (__int64)&v40,
        (__int64)&v26,
        &v39,
        (__int64)&v25,
        &v38,
        (__int64)&v24,
        &v37,
        (__int64)&v23,
        &v36,
        (__int64)&v30,
        &v35,
        &v34,
        (__int64)&v29,
        &v33,
        &v32,
        (__int64)v22,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v21);
    }
  }
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
