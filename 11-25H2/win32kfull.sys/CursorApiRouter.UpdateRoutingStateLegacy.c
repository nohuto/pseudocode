/*
 * XREFs of ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 * Callers:
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingStateLegacy@CursorApiRouter@@AEAAXXZ
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?CalcCursorSynchronization@CursorApiRouter@@AEBA?AW4CursorSynchronization@@XZ
 *     ?RequestCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CursorApiRouter::UpdateRoutingStateLegacy(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // zf
  int v9; // eax
  int v10; // eax

  v2 = 0;
  result = Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4) + 20272)
      || (v8 = (unsigned __int8)IsInputProcessingActivated() == 0, v9 = 1, v8) )
    {
      v9 = 2;
    }
    *(_DWORD *)(a1 + 40) = v9;
    v10 = CursorApiRouter::CalcCursorSynchronization(v7, v6);
    if ( *(_DWORD *)(a1 + 12) != v10 )
    {
      *(_DWORD *)(a1 + 12) = v10;
      InputTraceLogging::Cursor::Api::RequestCursorSynchronizationMode();
      return 1;
    }
    return v2;
  }
  else
  {
    *(_DWORD *)(a1 + 40) = 2;
  }
  return result;
}
