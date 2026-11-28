/*
 * XREFs of ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x1805F1F80
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1805F50FC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645666444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000BB44 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000BB44.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@5444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000C050 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U3@U2@U2@U2@U-$_t.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048A8C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1805584CC (-Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ.c)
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
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  _BYTE v24[4]; // [rsp+D8h] [rbp-80h] BYREF
  int v25; // [rsp+DCh] [rbp-7Ch] BYREF
  DWORD v26; // [rsp+E0h] [rbp-78h] BYREF
  int v27; // [rsp+E4h] [rbp-74h] BYREF
  int v28; // [rsp+E8h] [rbp-70h] BYREF
  int v29; // [rsp+ECh] [rbp-6Ch] BYREF
  int v30; // [rsp+F0h] [rbp-68h] BYREF
  int v31; // [rsp+F4h] [rbp-64h] BYREF
  int v32; // [rsp+F8h] [rbp-60h] BYREF
  int v33; // [rsp+FCh] [rbp-5Ch] BYREF
  __int64 v34; // [rsp+100h] [rbp-58h] BYREF
  __int64 v35; // [rsp+108h] [rbp-50h] BYREF
  __int64 v36; // [rsp+110h] [rbp-48h] BYREF
  const WCHAR *v37; // [rsp+118h] [rbp-40h] BYREF
  const WCHAR *v38; // [rsp+120h] [rbp-38h] BYREF
  const WCHAR *v39; // [rsp+128h] [rbp-30h] BYREF
  const char *v40; // [rsp+130h] [rbp-28h] BYREF
  const WCHAR *v41; // [rsp+138h] [rbp-20h] BYREF
  const char *v42; // [rsp+140h] [rbp-18h] BYREF
  const char *v43; // [rsp+148h] [rbp-10h] BYREF
  const WCHAR *v44; // [rsp+150h] [rbp-8h] BYREF
  const char *v45; // [rsp+158h] [rbp+0h] BYREF

  v7 = (int *)*((_QWORD *)this + 34);
  v12 = v7[18];
  if ( v12 >= 0 || v12 != v7[22] || (v13 = v7 + 20, v7 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v19 = DefaultAssocLogging::Provider(v18);
    v20 = (__int64)v19;
    if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
    {
      v29 = a6;
      v28 = a5;
      v24[0] = a7;
      v27 = a4;
      v36 = (__int64)a3;
      v35 = (__int64)a2;
      CurrentThreadId = GetCurrentThreadId();
      v22 = *((_QWORD *)this + 34);
      v26 = CurrentThreadId;
      v25 = *(_DWORD *)(v22 + 72);
      v34 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v20,
        byte_1806E43B1,
        (const GUID *)(v22 + 8),
        v23,
        (__int64)&v34,
        (__int64)&v25,
        (__int64)&v26,
        (const WCHAR **)&v35,
        (const WCHAR **)&v36,
        (__int64)&v27,
        (__int64)&v28,
        (__int64)&v29,
        (__int64)v24);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = DefaultAssocLogging::Provider(v14);
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      v30 = a6;
      v31 = a5;
      v39 = (const WCHAR *)*((_QWORD *)v13 + 15);
      v40 = (const char *)*((_QWORD *)v13 + 14);
      v33 = v13[26];
      v41 = (const WCHAR *)*((_QWORD *)v13 + 12);
      v17 = *((_QWORD *)this + 34);
      v42 = (const char *)*((_QWORD *)v13 + 11);
      v25 = v13[20];
      v43 = (const char *)*((_QWORD *)v13 + 9);
      v26 = v13[8];
      v44 = (const WCHAR *)*((_QWORD *)v13 + 3);
      v27 = *v13;
      v45 = (const char *)*((_QWORD *)v13 + 16);
      v28 = v13[16];
      v34 = *((_QWORD *)v13 + 7);
      v29 = v13[2];
      v35 = 0x1000000LL;
      v36 = 0x1000000LL;
      v24[0] = a7;
      v32 = a4;
      v37 = a3;
      v38 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v16,
        byte_1806E451D,
        (const GUID *)(v17 + 8),
        v16,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v29,
        (const char **)&v34,
        (__int64)&v28,
        &v45,
        (__int64)&v27,
        &v44,
        (__int64)&v26,
        &v43,
        (__int64)&v25,
        &v42,
        &v41,
        (__int64)&v33,
        &v40,
        &v39,
        &v38,
        &v37,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)v24);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
