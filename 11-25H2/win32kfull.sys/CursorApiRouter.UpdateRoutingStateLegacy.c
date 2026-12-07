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
  bool v6; // zf
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9

  v2 = 0;
  result = Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4) + 20272)
      || (v6 = (unsigned __int8)IsInputProcessingActivated() == 0, v7 = 1, v6) )
    {
      v7 = 2;
    }
    *(_DWORD *)(a1 + 40) = v7;
    v8 = CursorApiRouter::CalcCursorSynchronization();
    if ( *(_DWORD *)(a1 + 12) != v8 )
    {
      *(_DWORD *)(a1 + 12) = v8;
      InputTraceLogging::Cursor::Api::RequestCursorSynchronizationMode(v8 >= 1, v9, v10, v11);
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
