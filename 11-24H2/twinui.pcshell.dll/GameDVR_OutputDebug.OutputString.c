/*
 * XREFs of ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 * Callers:
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SAXJK@Z
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Queueing@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnEntry@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnExit@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z
 *     ?BroadcastDVRComponent_ExitBroadcastMode@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z
 *     ?BroadcastDVRComponent_OlderOneSettingsKGL@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnEntry@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z
 *     ?BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z
 *     ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 * Callees:
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVR_OutputDebug::OutputString(LPCWSTR lpOutputString)
{
  STRSAFE_LPWSTR *v1; // rbx
  STRSAFE_LPWSTR v3; // r8
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-28h] BYREF
  int Buffer; // [rsp+34h] [rbp-24h] BYREF
  wchar_t v6; // [rsp+38h] [rbp-20h]

  v1 = (STRSAFE_LPWSTR *)(lpOutputString + 1024);
  if ( GameDVR_OutputDebug::s_fOutputToDebugger )
  {
    StringCchPrintfExW(
      *v1,
      *((_QWORD *)lpOutputString + 257),
      (unsigned __int16 **)lpOutputString + 256,
      (unsigned __int64 *)lpOutputString + 257,
      0,
      (wchar_t *)L"\n");
    OutputDebugStringW(lpOutputString);
  }
  if ( GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1LL )
  {
    EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
    if ( GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1LL )
    {
      v3 = *v1;
      NumberOfBytesWritten = 0;
      Buffer = *(_DWORD *)L"\r\n";
      v6 = asc_1807E8FE4[2];
      WriteFile(
        GameDVR_OutputDebug::s_hTraceOutputFile,
        lpOutputString,
        2 * (v3 - lpOutputString),
        &NumberOfBytesWritten,
        0LL);
      GameDVR_OutputDebug::s_dwBytesWritten += NumberOfBytesWritten;
      WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile, &Buffer, 4u, &NumberOfBytesWritten, 0LL);
      GameDVR_OutputDebug::s_dwBytesWritten += NumberOfBytesWritten;
      if ( GameDVR_OutputDebug::s_dwBytesWritten >= 0x100000 )
      {
        GameDVR_OutputDebug::EnsureTraceFileOpen(1);
      }
    }
    LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock);
  }
}
