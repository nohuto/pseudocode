/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?Provider@GameDVRTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(int a1)
{
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  int v5; // [rsp+30h] [rbp-848h]
  _DWORD v6[4]; // [rsp+40h] [rbp-838h] BYREF
  wchar_t OutputString[1024]; // [rsp+50h] [rbp-828h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+850h] [rbp-28h] BYREF
  unsigned __int64 v9; // [rsp+858h] [rbp-20h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(OutputString, "IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError");
  v5 = a1;
  StringCchPrintfExW(pszDest, v9, &pszDest, &v9, 0, (wchar_t *)L"hr=0x%08X ", v5);
  GameDVR_OutputDebug::OutputString(OutputString);
  v3 = GameDVRTraceProvider::Provider(v2);
  if ( *(_DWORD *)v3 > 5u )
  {
    v6[0] = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v3,
      byte_180866E0F,
      0LL,
      v4,
      (__int64)v6);
  }
}
