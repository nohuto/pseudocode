/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 * Callers:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SAXJK@Z
 *     ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z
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
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z
 * Callees:
 *     _vsnwprintf
 *     memset_0
 *     StringExHandleOtherFlagsW
 */

__int64 StringCchPrintfExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        wchar_t *Format,
        ...)
{
  int v8; // ebx
  size_t v9; // r15
  STRSAFE_LPWSTR v10; // r13
  unsigned __int64 v12; // rsi
  int v13; // eax
  const WCHAR *v14; // r8
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 *v18; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, Format);
  v18 = a4;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
    {
      v8 = -2147024809;
    }
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( a2 )
    {
      *pszDest = 0;
    }
    return (unsigned int)v8;
  }
  v14 = Format;
  v10 = pszDest;
  ppszDestEnd = pszDest;
  v9 = a2;
  pcchRemaining[0] = a2;
  if ( (dwFlags & 0x100) != 0 && !Format )
  {
    v14 = &pvData;
  }
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -2147024809;
    if ( a2 )
    {
      *pszDest = 0;
    }
    goto LABEL_23;
  }
  if ( !a2 )
  {
    if ( !*v14 )
    {
      goto LABEL_10;
    }
    v8 = pszDest != 0LL ? -2147024774 : -2147024809;
    goto LABEL_23;
  }
  pcchRemaining[0] = 0LL;
  v12 = a2 - 1;
  v13 = vsnwprintf(pszDest, a2 - 1, v14, Args);
  if ( v13 < 0 || v13 > v12 )
  {
    v8 = -2147024774;
  }
  else if ( v13 != v12 )
  {
    v12 = v13;
    goto LABEL_7;
  }
  pszDest[v12] = 0;
LABEL_7:
  v9 = a2 - v12;
  v10 = &pszDest[v12];
  ppszDestEnd = v10;
  pcchRemaining[0] = a2 - v12;
  if ( v8 >= 0 )
  {
    if ( (dwFlags & 0x200) != 0 && v9 > 1 && 2 * v9 > 2 )
    {
      memset_0(v10 + 1, (unsigned __int8)dwFlags, 2 * v9 - 2);
    }
LABEL_9:
    a4 = v18;
LABEL_10:
    if ( a3 )
    {
      *a3 = v10;
    }
    if ( a4 )
    {
      *a4 = v9;
    }
    return (unsigned int)v8;
  }
LABEL_23:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(pszDest, 2 * a2, (size_t)v14, &ppszDestEnd, pcchRemaining, dwFlags);
    v10 = ppszDestEnd;
    v9 = pcchRemaining[0];
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
  {
    goto LABEL_9;
  }
  return (unsigned int)v8;
}
