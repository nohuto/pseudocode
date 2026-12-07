/*
 * XREFs of ?TrackFullscreenMode@@YAXH@Z
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall TrackFullscreenMode(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( (_DWORD)a1 )
  {
    v2 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v4, v3) + 44432) = *((_QWORD *)v2 + 58);
  }
  else
  {
    *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44432) = 0LL;
  }
}
