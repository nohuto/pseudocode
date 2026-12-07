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
  bool v6; // zf
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax

  v2 = *((_DWORD *)this + 10);
  v5 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(this, a2) + 20272)
    || (v6 = (unsigned __int8)IsInputProcessingActivated() == 0, v7 = 1, v6) )
  {
    v7 = 2;
  }
  *((_DWORD *)this + 10) = v7;
  v8 = CursorApiRouter::CalcCursorSynchronization();
  if ( *((_DWORD *)this + 3) != v8 )
  {
    *((_DWORD *)this + 3) = v8;
    InputTraceLogging::Cursor::Api::RequestCursorSynchronizationMode(v8 >= 1, v9, v10, v11);
    v5 = 1;
  }
  *(_DWORD *)a2 = v2;
  v12 = *((_DWORD *)this + 10);
  *((_DWORD *)a2 + 2) = v5;
  *((_DWORD *)a2 + 1) = v12;
}
