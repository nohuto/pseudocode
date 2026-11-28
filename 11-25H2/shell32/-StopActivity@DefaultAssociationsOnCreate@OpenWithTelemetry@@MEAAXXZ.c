/*
 * XREFs of ?StopActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@MEAAXXZ @ 0x1805E3C30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180008DD8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180008DD8.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800090EC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048A8C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180124F24 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall OpenWithTelemetry::DefaultAssociationsOnCreate::StopActivity(
        OpenWithTelemetry::DefaultAssociationsOnCreate *this)
{
  int *v2; // rax
  int v3; // ecx
  int *v4; // rdi
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rdi
  __int64 v9; // r8
  int v10; // [rsp+C0h] [rbp-80h] BYREF
  int v11; // [rsp+C4h] [rbp-7Ch] BYREF
  int v12; // [rsp+C8h] [rbp-78h] BYREF
  int v13; // [rsp+CCh] [rbp-74h] BYREF
  const char *v14; // [rsp+D0h] [rbp-70h] BYREF
  const WCHAR *v15; // [rsp+D8h] [rbp-68h] BYREF
  const char *v16; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v17; // [rsp+E8h] [rbp-58h] BYREF
  const char *v18; // [rsp+F0h] [rbp-50h] BYREF
  const char *v19; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v20; // [rsp+100h] [rbp-40h] BYREF
  const char *v21; // [rsp+108h] [rbp-38h] BYREF
  const char *v22; // [rsp+110h] [rbp-30h] BYREF
  __int64 v23; // [rsp+118h] [rbp-28h] BYREF
  __int64 v24[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD CurrentThreadId; // [rsp+150h] [rbp+10h] BYREF
  int v26; // [rsp+158h] [rbp+18h] BYREF
  __int64 v27; // [rsp+160h] [rbp+20h] BYREF
  int v28; // [rsp+168h] [rbp+28h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v3 = v2[18];
  if ( v3 >= 0 || v3 != v2[22] || (v4 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = OpenWithLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v26 = *(_DWORD *)(v9 + 72);
      v27 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_1806E3CA3,
        (const GUID *)(v9 + 8),
        0LL,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&CurrentThreadId);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v6 = OpenWithLogging::Provider(v5);
    if ( *(_DWORD *)v6 > 5u )
    {
      v14 = (const char *)*((_QWORD *)v4 + 6);
      CurrentThreadId = v4[17];
      v26 = v4[4];
      v15 = (const WCHAR *)*((_QWORD *)v4 + 15);
      v16 = (const char *)*((_QWORD *)v4 + 14);
      LODWORD(v27) = v4[26];
      v17 = (const WCHAR *)*((_QWORD *)v4 + 12);
      v18 = (const char *)*((_QWORD *)v4 + 11);
      v28 = v4[20];
      v19 = (const char *)*((_QWORD *)v4 + 9);
      v10 = v4[8];
      v20 = (const WCHAR *)*((_QWORD *)v4 + 3);
      v11 = *v4;
      v21 = (const char *)*((_QWORD *)v4 + 16);
      v12 = v4[16];
      v22 = (const char *)*((_QWORD *)v4 + 7);
      v13 = v4[2];
      v23 = 0x1000000LL;
      v24[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v6,
        byte_1806E3CFF,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        (__int64)v6,
        (__int64)v24,
        (__int64)&v23,
        (__int64)&v13,
        &v22,
        (__int64)&v12,
        &v21,
        (__int64)&v11,
        &v20,
        (__int64)&v10,
        &v19,
        (__int64)&v28,
        &v18,
        &v17,
        (__int64)&v27,
        &v16,
        &v15,
        (__int64)&v26,
        (__int64)&CurrentThreadId,
        &v14);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
