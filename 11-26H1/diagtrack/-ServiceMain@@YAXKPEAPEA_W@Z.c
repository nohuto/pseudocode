/*
 * XREFs of ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180230E00
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x18013C038 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18023094C (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x1802317E0 (-SvcInit@@YAJXZ.c)
 */

void __fastcall ServiceMain(__int64 a1, wchar_t **a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_180405718);
  g_SvcStatusHandle = RegisterServiceCtrlHandlerExW(L"diagtrack", (LPHANDLER_FUNCTION_EX)SvcCtrlHandler, 0LL);
  if ( g_SvcStatusHandle )
  {
    *(_QWORD *)&g_SvcStatus.dwCurrentState = 0LL;
    *(_QWORD *)&g_SvcStatus.dwWin32ExitCode = 0LL;
    *(_QWORD *)&g_SvcStatus.dwCheckPoint = 0LL;
    g_SvcStatus.dwServiceType = 32;
    ReportSvcStatus(2u, 0, 0xBB8u);
    if ( MarkDiagTrackActive() )
    {
      SvcInit();
      if ( (unsigned int)dword_1804793B8 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
        {
          v4 = v3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804793B8,
            (__int64)&unk_1804056AA,
            v2,
            v3,
            (__int64)&v4);
        }
      }
    }
    else
    {
      ReportSvcStatus(1u, 0xB7u, 0);
    }
  }
}
