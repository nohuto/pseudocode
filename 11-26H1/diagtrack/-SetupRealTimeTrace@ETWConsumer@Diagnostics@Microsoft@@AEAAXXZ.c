/*
 * XREFs of ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011317C
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180112C64 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003AF4 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18003CC4C (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x180189A48 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(Microsoft::Diagnostics::ETWConsumer *this)
{
  char *v2; // rdx
  __int64 v3; // r8
  signed __int64 v4; // rdx
  _WORD *v5; // rcx
  __int16 v6; // ax
  _WORD *v7; // rax
  TRACEHANDLE v8; // r14
  signed int v9; // edi
  signed int LastError; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-CCh] BYREF
  signed int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[528]; // [rsp+220h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+368h]

  memset_0(&Logfile, 0, sizeof(Logfile));
  v2 = (char *)this + 24;
  if ( *((_QWORD *)this + 6) > 7uLL )
    v2 = *(char **)v2;
  v3 = 260LL;
  v4 = v2 - v21;
  v5 = v21;
  do
  {
    if ( v3 == -2147483386 )
      break;
    v6 = *(_WORD *)((char *)v5 + v4);
    if ( !v6 )
      break;
    *v5++ = v6;
    --v3;
  }
  while ( v3 );
  v7 = v5 - 1;
  if ( v3 )
    v7 = v5;
  Logfile.LogFileMode = 268435712;
  Logfile.Context = this;
  v16 = 0;
  *v7 = 0;
  Logfile.LoggerName = (LPWSTR)v21;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback;
  v18 = *(_OWORD *)&off_180393F00;
  v19 = *(_OWORD *)&off_180393F10;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v19, &v18, &v16);
  if ( !*Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v17, v16)
    || *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v17, v16) == 2 )
  {
    Logfile.LogFileMode |= 0x1000u;
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 808,
    -1LL);
  if ( *((_BYTE *)this + 816) )
  {
    _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
  }
  else
  {
    v8 = OpenTraceW(&Logfile);
    if ( v8 == -1LL )
    {
      LastError = GetLastError();
      v9 = LastError;
      if ( LastError > 0 )
        v9 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v9 = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
      (char *)this + 808,
      v8);
    _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 144LL) )
    {
      LOBYTE(v15) = *((_BYTE *)this + 72);
      v17 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v11,
        (__int64)&unk_18041DE46,
        v12,
        v13,
        (__int64)&v15,
        (__int64)&v17);
    }
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F0,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v9,
        v14);
  }
}
