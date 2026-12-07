/*
 * XREFs of ??$Stop@K@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXK_N@Z
 * Callers:
 *     _anonymous_namespace_::GetConfigurationValue_unsigned_long_
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564454AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@GamingPostureCoreTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned long>(
        __int64 a1,
        int a2,
        char a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // r9
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rax
  __int64 v13; // r8
  const WCHAR *v14; // rcx
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // ecx
  int v20; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v21; // [rsp+D4h] [rbp-7Ch] BYREF
  int v22; // [rsp+D8h] [rbp-78h] BYREF
  int v23; // [rsp+DCh] [rbp-74h] BYREF
  int v24; // [rsp+E0h] [rbp-70h] BYREF
  int v25; // [rsp+E4h] [rbp-6Ch] BYREF
  int v26; // [rsp+E8h] [rbp-68h] BYREF
  int v27; // [rsp+ECh] [rbp-64h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-60h] BYREF
  const wchar_t *v29; // [rsp+F8h] [rbp-58h] BYREF
  const WCHAR *v30; // [rsp+100h] [rbp-50h] BYREF
  const wchar_t *v31; // [rsp+108h] [rbp-48h] BYREF
  const WCHAR *v32; // [rsp+110h] [rbp-40h] BYREF
  const wchar_t *v33; // [rsp+118h] [rbp-38h] BYREF
  const wchar_t *v34; // [rsp+120h] [rbp-30h] BYREF
  const WCHAR *v35; // [rsp+128h] [rbp-28h] BYREF
  const wchar_t *v36; // [rsp+130h] [rbp-20h] BYREF
  const wchar_t *v37; // [rsp+138h] [rbp-18h] BYREF
  __int64 v38; // [rsp+140h] [rbp-10h] BYREF
  char v39; // [rsp+170h] [rbp+20h] BYREF
  int v40; // [rsp+188h] [rbp+38h] BYREF

  v3 = *(int **)(a1 + 272);
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v16 = GamingPostureCoreTelemetryProvider::Provider(v15);
    if ( *(_DWORD *)v16 > 5u )
    {
      v39 = a3;
      v40 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *(_QWORD *)(a1 + 272);
      v21 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v28 = 0LL;
      v20 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v16,
        byte_180868B08,
        (const GUID *)(v18 + 8),
        0LL,
        (__int64)&v28,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v40,
        (__int64)&v39);
    }
  }
  else
  {
    wil::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v10 = GamingPostureCoreTelemetryProvider::Provider(v9);
    if ( *(_DWORD *)v10 > 5u )
    {
      v31 = (const wchar_t *)*((_QWORD *)v8 + 14);
      v11 = (const wchar_t *)*((_QWORD *)v8 + 6);
      v24 = v8[26];
      v32 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v12 = (const wchar_t *)*((_QWORD *)v8 + 11);
      v28 = 0LL;
      v13 = *(_QWORD *)(a1 + 272);
      v33 = v12;
      v25 = v8[20];
      v34 = (const wchar_t *)*((_QWORD *)v8 + 9);
      v26 = v8[8];
      v35 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v27 = *v8;
      v36 = (const wchar_t *)*((_QWORD *)v8 + 16);
      v20 = v8[16];
      v37 = (const wchar_t *)*((_QWORD *)v8 + 7);
      v21 = v8[2];
      v29 = v11;
      v22 = v8[17];
      v23 = v8[4];
      v14 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v39 = a3;
      v40 = a2;
      v30 = v14;
      v38 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v10,
        byte_180868B7C,
        (const GUID *)(v13 + 8),
        (__int64)v10,
        (__int64)&v28,
        (__int64)&v38,
        (__int64)&v21,
        &v37,
        (__int64)&v20,
        &v36,
        (__int64)&v27,
        &v35,
        (__int64)&v26,
        &v34,
        (__int64)&v25,
        &v33,
        &v32,
        (__int64)&v24,
        &v31,
        &v30,
        (__int64)&v23,
        (__int64)&v22,
        &v29,
        (__int64)&v40,
        (__int64)&v39);
    }
  }
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
