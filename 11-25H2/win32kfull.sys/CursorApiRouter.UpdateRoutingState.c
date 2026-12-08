/*
 * XREFs of ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?CalcCursorSynchronization@CursorApiRouter@@AEBA?AW4CursorSynchronization@@XZ
 *     ?RequestCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 */

void __fastcall CursorApiRouter::UpdateRoutingState(
        CursorApiRouter *this,
        struct CursorApiRouter::RoutingStateChange *a2)
{
  int v2; // ebp
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // zf
  int v9; // eax
  int v10; // eax
  int v11; // eax

  v2 = *((_DWORD *)this + 10);
  v5 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(this, a2) + 20272)
    || (v8 = (unsigned __int8)IsInputProcessingActivated() == 0, v9 = 1, v8) )
  {
    v9 = 2;
  }
  *((_DWORD *)this + 10) = v9;
  v10 = CursorApiRouter::CalcCursorSynchronization(v7, v6);
  if ( *((_DWORD *)this + 3) != v10 )
  {
    *((_DWORD *)this + 3) = v10;
    InputTraceLogging::Cursor::Api::RequestCursorSynchronizationMode();
    v5 = 1;
  }
  *(_DWORD *)a2 = v2;
  v11 = *((_DWORD *)this + 10);
  *((_DWORD *)a2 + 2) = v5;
  *((_DWORD *)a2 + 1) = v11;
}
