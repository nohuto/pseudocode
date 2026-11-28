/*
 * XREFs of ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ @ 0x180015520
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180001E08 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ?Provider@ShellExperienceDispatcherLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18001582C (-Provider@ShellExperienceDispatcherLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800158E0 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015ADC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StopActivity(
        ShellExperienceDispatcherTelemetry::Invoke *this)
{
  __int64 v2; // rax
  int v3; // ecx
  const struct _tlgProvider_t *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdi
  const struct _tlgProvider_t *v7; // r9
  unsigned int v8; // [rsp+C0h] [rbp-80h] BYREF
  int v9; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+C8h] [rbp-78h] BYREF
  int v11; // [rsp+CCh] [rbp-74h] BYREF
  int v12; // [rsp+D0h] [rbp-70h] BYREF
  int v13; // [rsp+D4h] [rbp-6Ch] BYREF
  int v14; // [rsp+D8h] [rbp-68h] BYREF
  int v15; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v16; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const CHAR *v18; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v19; // [rsp+100h] [rbp-40h] BYREF
  const CHAR *v20; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v21; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v22; // [rsp+118h] [rbp-28h] BYREF
  const CHAR *v23; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v24; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v25; // [rsp+130h] [rbp-10h] BYREF
  const CHAR *v26; // [rsp+138h] [rbp-8h] BYREF
  unsigned __int16 *UserData; // [rsp+140h] [rbp+0h] BYREF
  int v28; // [rsp+148h] [rbp+8h]
  int v29; // [rsp+14Ch] [rbp+Ch]
  void *v30; // [rsp+150h] [rbp+10h]
  int v31; // [rsp+158h] [rbp+18h]
  int v32; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v33; // [rsp+160h] [rbp+20h]
  int v34; // [rsp+168h] [rbp+28h]
  int v35; // [rsp+16Ch] [rbp+2Ch]
  int *v36; // [rsp+170h] [rbp+30h]
  int v37; // [rsp+178h] [rbp+38h]
  int v38; // [rsp+17Ch] [rbp+3Ch]
  DWORD *p_CurrentThreadId; // [rsp+180h] [rbp+40h]
  int v40; // [rsp+188h] [rbp+48h]
  int v41; // [rsp+18Ch] [rbp+4Ch]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v2 + 88) || (v6 = v2 + 80, v2 == -80) )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v4 = ShellExperienceDispatcherLogging::Provider();
    if ( *(_DWORD *)v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v5 = *((_QWORD *)this + 34);
      v9 = *(_DWORD *)(v5 + 72);
      v16 = 0LL;
      p_CurrentThreadId = &CurrentThreadId;
      v40 = 4;
      v41 = 0;
      v36 = &v9;
      v37 = 4;
      v38 = 0;
      v33 = &v16;
      v34 = 8;
      v35 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData = (unsigned __int16 *)*((_QWORD *)v4 + 1);
      v28 = *UserData;
      v29 = 2;
      v30 = &unk_180462CAB;
      v31 = 59;
      v32 = 1;
      v8 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *((_QWORD *)v4 + 4),
        &EventDescriptor,
        (LPCGUID)(v5 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v7 = ShellExperienceDispatcherLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
    {
      v18 = *(const CHAR **)(v6 + 48);
      v11 = *(_DWORD *)(v6 + 68);
      v12 = *(_DWORD *)(v6 + 16);
      v19 = *(const WCHAR **)(v6 + 120);
      v20 = *(const CHAR **)(v6 + 112);
      v13 = *(_DWORD *)(v6 + 104);
      v21 = *(const WCHAR **)(v6 + 96);
      v22 = *(const CHAR **)(v6 + 88);
      v14 = *(_DWORD *)(v6 + 80);
      v23 = *(const CHAR **)(v6 + 72);
      v15 = *(_DWORD *)(v6 + 32);
      v24 = *(const WCHAR **)(v6 + 24);
      v8 = *(_DWORD *)v6;
      v25 = *(const CHAR **)(v6 + 128);
      v9 = *(_DWORD *)(v6 + 64);
      v26 = *(const CHAR **)(v6 + 56);
      CurrentThreadId = *(_DWORD *)(v6 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v16 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v7,
        (__int64)&unk_180462CE7,
        *((_QWORD *)this + 34) + 8LL,
        (__int64)v7,
        (__int64)&v16,
        (__int64)&EventDescriptor,
        (__int64)&CurrentThreadId,
        &v26,
        (__int64)&v9,
        &v25,
        (__int64)&v8,
        &v24,
        (__int64)&v15,
        &v23,
        (__int64)&v14,
        &v22,
        &v21,
        (__int64)&v13,
        &v20,
        &v19,
        (__int64)&v12,
        (__int64)&v11,
        &v18);
    }
  }
  if ( *((_DWORD *)this + 78) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExperienceDispatcherTelemetry::Invoke *)((char *)this + 288));
}
