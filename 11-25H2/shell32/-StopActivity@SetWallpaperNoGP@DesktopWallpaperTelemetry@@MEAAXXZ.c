/*
 * XREFs of ?StopActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x1800E0D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180003108 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048A8C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800DBF8C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@_ea_1800DBF8C.c)
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800E16E4 (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 */

void __fastcall DesktopWallpaperTelemetry::SetWallpaperNoGP::StopActivity(
        DesktopWallpaperTelemetry::SetWallpaperNoGP *this)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  const struct _tlgProvider_t *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  int v12; // [rsp+A0h] [rbp-19h] BYREF
  int v13; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v14; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v23[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v24; // [rsp+120h] [rbp+67h] BYREF
  __int64 v25; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+130h] [rbp+77h] BYREF
  __int64 v27; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v1 + 88) || (v4 = v1 + 80, v1 == -80) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = DesktopWallpaperProvider::Provider();
    if ( *(_DWORD *)v9 > 5u
      && (*((_QWORD *)v9 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v9 + 3) & 0x400000000000LL) == *((_QWORD *)v9 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 34);
      LODWORD(v24) = CurrentThreadId;
      LODWORD(v25) = *(_DWORD *)(v11 + 72);
      v26 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_1806DF527,
        (const GUID *)(v11 + 8),
        0LL,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = DesktopWallpaperProvider::Provider();
    if ( *(_DWORD *)v5 > 5u && (unsigned __int8)tlgKeywordOn(v5, 0x400000000000LL) )
    {
      v7 = *(_QWORD *)(v4 + 120);
      v8 = *((_QWORD *)this + 34);
      v15 = *(_QWORD *)(v4 + 112);
      LODWORD(v24) = *(_DWORD *)(v4 + 104);
      v16 = *(_QWORD *)(v4 + 96);
      v17 = *(_QWORD *)(v4 + 88);
      LODWORD(v25) = *(_DWORD *)(v4 + 80);
      v18 = *(_QWORD *)(v4 + 72);
      LODWORD(v26) = *(_DWORD *)(v4 + 32);
      v19 = *(_QWORD *)(v4 + 24);
      LODWORD(v27) = *(_DWORD *)v4;
      v20 = *(_QWORD *)(v4 + 128);
      v12 = *(_DWORD *)(v4 + 64);
      v21 = *(_QWORD *)(v4 + 56);
      v13 = *(_DWORD *)(v4 + 8);
      v22 = 0x1000000LL;
      v23[0] = 0x1000000LL;
      v14 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v6,
        (int)&dword_1806DF3FF,
        v8 + 8,
        v6,
        (__int64)v23,
        (__int64)&v22,
        (__int64)&v13,
        (const char **)&v21,
        (__int64)&v12,
        (const char **)&v20,
        (__int64)&v27,
        (const WCHAR **)&v19,
        (__int64)&v26,
        (const char **)&v18,
        (__int64)&v25,
        (const char **)&v17,
        (const WCHAR **)&v16,
        (__int64)&v24,
        (const char **)&v15,
        (const WCHAR **)&v14);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
