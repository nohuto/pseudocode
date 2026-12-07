/*
 * XREFs of ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z
 * Callers:
 *     TryToResetToRecommendedApp
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645666444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@5444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall DefaultAssocTelemetry::ResetAppToRecommended::Stop(
        DefaultAssocTelemetry::ResetAppToRecommended *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        bool a7)
{
  int *v7; // rax
  int v12; // ecx
  int *v13; // rdi
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v23; // r8
  __int64 v24; // r9
  _BYTE v25[4]; // [rsp+D8h] [rbp-80h] BYREF
  int v26; // [rsp+DCh] [rbp-7Ch] BYREF
  DWORD v27; // [rsp+E0h] [rbp-78h] BYREF
  int v28; // [rsp+E4h] [rbp-74h] BYREF
  int v29; // [rsp+E8h] [rbp-70h] BYREF
  int v30; // [rsp+ECh] [rbp-6Ch] BYREF
  int v31; // [rsp+F0h] [rbp-68h] BYREF
  int v32; // [rsp+F4h] [rbp-64h] BYREF
  int v33; // [rsp+F8h] [rbp-60h] BYREF
  int v34; // [rsp+FCh] [rbp-5Ch] BYREF
  __int64 v35; // [rsp+100h] [rbp-58h] BYREF
  __int64 v36; // [rsp+108h] [rbp-50h] BYREF
  __int64 v37; // [rsp+110h] [rbp-48h] BYREF
  const WCHAR *v38; // [rsp+118h] [rbp-40h] BYREF
  const WCHAR *v39; // [rsp+120h] [rbp-38h] BYREF
  const WCHAR *v40; // [rsp+128h] [rbp-30h] BYREF
  const char *v41; // [rsp+130h] [rbp-28h] BYREF
  const WCHAR *v42; // [rsp+138h] [rbp-20h] BYREF
  const char *v43; // [rsp+140h] [rbp-18h] BYREF
  const char *v44; // [rsp+148h] [rbp-10h] BYREF
  const WCHAR *v45; // [rsp+150h] [rbp-8h] BYREF
  const char *v46; // [rsp+158h] [rbp+0h] BYREF

  v7 = (int *)*((_QWORD *)this + 34);
  v12 = v7[18];
  if ( v12 >= 0 || v12 != v7[22] || (v13 = v7 + 20, v7 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v20 = DefaultAssocLogging::Provider(v19);
    v21 = (__int64)v20;
    if ( *(_DWORD *)v20 > 5u && tlgKeywordOn((__int64)v20, 0x400000000000LL) )
    {
      v30 = a6;
      v29 = a5;
      v25[0] = a7;
      v28 = a4;
      v37 = (__int64)a3;
      v36 = (__int64)a2;
      CurrentThreadId = GetCurrentThreadId();
      v23 = *((_QWORD *)this + 34);
      v27 = CurrentThreadId;
      v26 = *(_DWORD *)(v23 + 72);
      v35 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v21,
        byte_1806E43B1,
        (const GUID *)(v23 + 8),
        v24,
        (__int64)&v35,
        (__int64)&v26,
        (__int64)&v27,
        (const WCHAR **)&v36,
        (const WCHAR **)&v37,
        (__int64)&v28,
        (__int64)&v29,
        (__int64)&v30,
        (__int64)v25);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = DefaultAssocLogging::Provider(v14);
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL, v16, v15) )
    {
      v31 = a6;
      v32 = a5;
      v40 = (const WCHAR *)*((_QWORD *)v13 + 15);
      v41 = (const char *)*((_QWORD *)v13 + 14);
      v34 = v13[26];
      v42 = (const WCHAR *)*((_QWORD *)v13 + 12);
      v18 = *((_QWORD *)this + 34);
      v43 = (const char *)*((_QWORD *)v13 + 11);
      v26 = v13[20];
      v44 = (const char *)*((_QWORD *)v13 + 9);
      v27 = v13[8];
      v45 = (const WCHAR *)*((_QWORD *)v13 + 3);
      v28 = *v13;
      v46 = (const char *)*((_QWORD *)v13 + 16);
      v29 = v13[16];
      v35 = *((_QWORD *)v13 + 7);
      v30 = v13[2];
      v36 = 0x1000000LL;
      v37 = 0x1000000LL;
      v25[0] = a7;
      v33 = a4;
      v38 = a3;
      v39 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v17,
        byte_1806E451D,
        (const GUID *)(v18 + 8),
        v17,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v30,
        (const char **)&v35,
        (__int64)&v29,
        &v46,
        (__int64)&v28,
        &v45,
        (__int64)&v27,
        &v44,
        (__int64)&v26,
        &v43,
        &v42,
        (__int64)&v34,
        &v41,
        &v40,
        &v39,
        &v38,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)v25);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
