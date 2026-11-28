/*
 * XREFs of ?StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ @ 0x18012B3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180009278 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180009278.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18000958C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18008AD9C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18012B724 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity(
        OpenWithTelemetry::DefaultAssociationsOnLoad *this)
{
  int *v2; // rax
  int v3; // ecx
  int *v4; // rdi
  const struct _tlgProvider_t *v5; // r9
  const struct _tlgProvider_t *v6; // rdi
  __int64 v7; // r8
  int v8; // [rsp+C0h] [rbp-80h] BYREF
  int v9; // [rsp+C4h] [rbp-7Ch] BYREF
  int v10; // [rsp+C8h] [rbp-78h] BYREF
  int v11; // [rsp+CCh] [rbp-74h] BYREF
  const char *v12; // [rsp+D0h] [rbp-70h] BYREF
  const WCHAR *v13; // [rsp+D8h] [rbp-68h] BYREF
  const char *v14; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v15; // [rsp+E8h] [rbp-58h] BYREF
  const char *v16; // [rsp+F0h] [rbp-50h] BYREF
  const char *v17; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v18; // [rsp+100h] [rbp-40h] BYREF
  const char *v19; // [rsp+108h] [rbp-38h] BYREF
  const char *v20; // [rsp+110h] [rbp-30h] BYREF
  __int64 v21; // [rsp+118h] [rbp-28h] BYREF
  __int64 v22[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD CurrentThreadId; // [rsp+150h] [rbp+10h] BYREF
  int v24; // [rsp+158h] [rbp+18h] BYREF
  __int64 v25; // [rsp+160h] [rbp+20h] BYREF
  int v26; // [rsp+168h] [rbp+28h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v3 = v2[18];
  if ( v3 >= 0 || v3 != v2[22] || (v4 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v6 = OpenWithLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v24 = *(_DWORD *)(v7 + 72);
      v25 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v6,
        byte_1806CA974,
        (const GUID *)(v7 + 8),
        0LL,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&CurrentThreadId);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = OpenWithLogging::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      v12 = (const char *)*((_QWORD *)v4 + 6);
      CurrentThreadId = v4[17];
      v24 = v4[4];
      v13 = (const WCHAR *)*((_QWORD *)v4 + 15);
      v14 = (const char *)*((_QWORD *)v4 + 14);
      LODWORD(v25) = v4[26];
      v15 = (const WCHAR *)*((_QWORD *)v4 + 12);
      v16 = (const char *)*((_QWORD *)v4 + 11);
      v26 = v4[20];
      v17 = (const char *)*((_QWORD *)v4 + 9);
      v8 = v4[8];
      v18 = (const WCHAR *)*((_QWORD *)v4 + 3);
      v9 = *v4;
      v19 = (const char *)*((_QWORD *)v4 + 16);
      v10 = v4[16];
      v20 = (const char *)*((_QWORD *)v4 + 7);
      v11 = v4[2];
      v21 = 0x1000000LL;
      v22[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v5,
        byte_1806CA820,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        (__int64)v5,
        (__int64)v22,
        (__int64)&v21,
        (__int64)&v11,
        &v20,
        (__int64)&v10,
        &v19,
        (__int64)&v9,
        &v18,
        (__int64)&v8,
        &v17,
        (__int64)&v26,
        &v16,
        &v15,
        (__int64)&v25,
        &v14,
        &v13,
        (__int64)&v24,
        (__int64)&CurrentThreadId,
        &v12);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
