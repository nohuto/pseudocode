/*
 * XREFs of ?BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?Shell_BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ
 *     __security_check_cookie
 */

void GameDVRTraceProvider::BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates(void)
{
  __int64 v0; // rcx
  wchar_t pszDest[1032]; // [rsp+20h] [rbp-828h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(pszDest, "BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates");
  GameDVR_OutputDebug::OutputString(pszDest);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates(v0);
}
