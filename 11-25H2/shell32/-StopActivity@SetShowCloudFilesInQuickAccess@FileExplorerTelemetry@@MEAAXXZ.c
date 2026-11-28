/*
 * XREFs of ?StopActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@MEAAXXZ @ 0x1805D8390
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180008B20 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180008B20.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800090EC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048A8C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 */

void __fastcall FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::StopActivity(
        FileExplorerTelemetry::SetShowCloudFilesInQuickAccess *this)
{
  int *v2; // rax
  int v3; // ecx
  int *v4; // rdi
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  int v12; // [rsp+A0h] [rbp-19h] BYREF
  int v13; // [rsp+A4h] [rbp-15h] BYREF
  const WCHAR *v14; // [rsp+A8h] [rbp-11h] BYREF
  const char *v15; // [rsp+B0h] [rbp-9h] BYREF
  const WCHAR *v16; // [rsp+B8h] [rbp-1h] BYREF
  const char *v17; // [rsp+C0h] [rbp+7h] BYREF
  const char *v18; // [rsp+C8h] [rbp+Fh] BYREF
  const WCHAR *v19; // [rsp+D0h] [rbp+17h] BYREF
  const char *v20; // [rsp+D8h] [rbp+1Fh] BYREF
  const char *v21; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v23[4]; // [rsp+F0h] [rbp+37h] BYREF
  DWORD CurrentThreadId; // [rsp+120h] [rbp+67h] BYREF
  int v25; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+130h] [rbp+77h] BYREF
  int v27; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v3 = v2[18];
  if ( v3 >= 0 || v3 != v2[22] || (v4 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = FileExplorerLogging::Provider(v8);
    v10 = (__int64)v9;
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 34);
      v25 = *(_DWORD *)(v11 + 72);
      v26 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        byte_1806E2558,
        (const GUID *)(v11 + 8),
        0LL,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&CurrentThreadId);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v6 = FileExplorerLogging::Provider(v5);
    if ( *(_DWORD *)v6 > 5u && tlgKeywordOn((__int64)v6, 0x400000000000LL) )
    {
      v14 = (const WCHAR *)*((_QWORD *)v4 + 15);
      v15 = (const char *)*((_QWORD *)v4 + 14);
      CurrentThreadId = v4[26];
      v16 = (const WCHAR *)*((_QWORD *)v4 + 12);
      v17 = (const char *)*((_QWORD *)v4 + 11);
      v25 = v4[20];
      v18 = (const char *)*((_QWORD *)v4 + 9);
      LODWORD(v26) = v4[8];
      v19 = (const WCHAR *)*((_QWORD *)v4 + 3);
      v27 = *v4;
      v20 = (const char *)*((_QWORD *)v4 + 16);
      v12 = v4[16];
      v21 = (const char *)*((_QWORD *)v4 + 7);
      v13 = v4[2];
      v22 = 0x1000000LL;
      v23[0] = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v7,
        byte_1806E2929,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v7,
        (__int64)v23,
        (__int64)&v22,
        (__int64)&v13,
        &v21,
        (__int64)&v12,
        &v20,
        (__int64)&v27,
        &v19,
        (__int64)&v26,
        &v18,
        (__int64)&v25,
        &v17,
        &v16,
        (__int64)&CurrentThreadId,
        &v15,
        &v14);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
