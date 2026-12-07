/*
 * XREFs of ?TraceCurrentState@CursorApiRouter@@QEBAXXZ
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 *     ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     IsRemoteConnection
 */

void __fastcall CursorApiRouter::TraceCurrentState(CursorApiRouter *this)
{
  unsigned __int8 v2; // di
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  v2 = IsInputProcessingActivated();
  v3 = IsRemoteConnection();
  LOBYTE(v6) = *(_DWORD *)(W32GetUserSessionState(v5, v4) + 20272) != 0;
  InputTraceLogging::Cursor::Api::ChangeCursorApiMode(0, 0LL, *((unsigned int *)this + 10), v6, v3, v2);
  InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(*((_DWORD *)this + 3) >= 1, v7, v8, v9);
}
