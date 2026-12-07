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
  __int64 v6; // rcx
  bool v7; // zf
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax

  v2 = *((_DWORD *)this + 10);
  v5 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(this) + 20272)
    || (v7 = (unsigned __int8)IsInputProcessingActivated() == 0, v8 = 1, v7) )
  {
    v8 = 2;
  }
  *((_DWORD *)this + 10) = v8;
  v9 = CursorApiRouter::CalcCursorSynchronization(v6);
  if ( *((_DWORD *)this + 3) != v9 )
  {
    *((_DWORD *)this + 3) = v9;
    InputTraceLogging::Cursor::Api::RequestCursorSynchronizationMode(v9 >= 1, v10, v11, v12);
    v5 = 1;
  }
  *(_DWORD *)a2 = v2;
  v13 = *((_DWORD *)this + 10);
  *((_DWORD *)a2 + 2) = v5;
  *((_DWORD *)a2 + 1) = v13;
}
