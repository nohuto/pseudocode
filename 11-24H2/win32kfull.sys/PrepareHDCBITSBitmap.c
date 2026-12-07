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
  unsigned int DpiCacheIndex; // ebx
  __int64 v4; // rcx
  int DCDpiScaleValue; // eax
  __int64 UserSessionState; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rbx

  DpiForSystem = GetDpiForSystem();
  DpiCacheIndex = GetDpiCacheIndex(DpiForSystem);
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    if ( a1 )
    {
      DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
      if ( DCDpiScaleValue > 1 )
      {
        DpiCacheIndex = GetDpiCacheIndex(96 * DCDpiScaleValue);
      }
    }
  }
  if ( DpiCacheIndex == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 666);
  }
  UserSessionState = W32GetUserSessionState(v4);
  v8 = 760LL * (int)DpiCacheIndex;
  v9 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
  if ( !*(_QWORD *)(v9 + v8 + 9096) )
  {
    CreateGlobalDpiBitmapStrip(DpiCacheIndex);
  }
  v10 = *(_QWORD *)(v9 + v8 + 9096);
  if ( !v10 )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 72LL);
  GreSelectBitmap(v11, v10);
  return v11;
}
