/*
 * XREFs of PrepareHDCBITSBitmap
 * Callers:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     BitBltSysBmp
 *     NtUserBitBltSysBmp
 *     xxxDrawCaptionBar
 *     xxxDrawMenuItem
 *     xxxRealDrawMenuItem
 * Callees:
 *     CreateGlobalDpiBitmapStrip
 *     GetDpiCacheIndex
 *     GetDpiForSystem
 *     GreGetDCDpiScaleValue
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall PrepareHDCBITSBitmap(__int64 a1)
{
  UINT DpiForSystem; // eax
  __int64 v3; // rdx
  unsigned int DpiCacheIndex; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int DCDpiScaleValue; // eax
  __int64 UserSessionState; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rbx

  DpiForSystem = GetDpiForSystem();
  DpiCacheIndex = GetDpiCacheIndex(DpiForSystem, v3);
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    if ( a1 )
    {
      DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
      if ( DCDpiScaleValue > 1 )
      {
        DpiCacheIndex = GetDpiCacheIndex((unsigned int)(96 * DCDpiScaleValue), v5);
      }
    }
  }
  if ( DpiCacheIndex == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 666);
  }
  UserSessionState = W32GetUserSessionState(v6, v5);
  v11 = 760LL * (int)DpiCacheIndex;
  v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056);
  if ( !*(_QWORD *)(v13 + v11 + 9096) )
  {
    CreateGlobalDpiBitmapStrip(DpiCacheIndex, v12);
  }
  v14 = *(_QWORD *)(v13 + v11 + 9096);
  if ( !v14 )
  {
    return 0LL;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 72LL);
  GreSelectBitmap(v15, v14);
  return v15;
}
