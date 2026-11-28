/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18009E1A8
 * Callers:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18000C77C (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ??$RudeWindowText@AEAY0BAE@G@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAXAEAY0BAE@G@Z @ 0x18003D070 (--$RudeWindowText@AEAY0BAE@G@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAXAEAY0B.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180041148 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180107424 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ??$ProcessInExclusionList@AEAPEBG@QuietHoursServiceTraceProvider@@SAXAEAPEBG@Z @ 0x18010E1F8 (--$ProcessInExclusionList@AEAPEBG@QuietHoursServiceTraceProvider@@SAXAEAPEBG@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EFA70 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801F1230 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x1801FCC00 (-ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803119A0 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x180340B44 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$ImmersiveIcons_ResourceInit@PEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG@Z @ 0x18037630C (--$ImmersiveIcons_ResourceInit@PEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG@Z.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x180396D34 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        const WCHAR **a5)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-2Ch]
  unsigned __int8 *v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+64h] [rbp-1Ch]
  const WCHAR *v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+74h] [rbp-Ch]

  v6 = *a5;
  if ( *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v6 = &pszDefault;
    v8 = 2;
  }
  v18 = v8;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v17 = v6;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v19 = 0;
  v12 = *UserData;
  v15 = *(unsigned __int16 *)(a2 + 11);
  v14 = a2 + 11;
  v13 = 2;
  v16 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
