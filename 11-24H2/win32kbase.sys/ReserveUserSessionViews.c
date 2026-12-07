/*
 * XREFs of ?ReserveUserSessionViews@@YAJPEAPEAX0@Z
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 */

__int64 __fastcall ReserveUserSessionViews(void **a1, void **a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 50448) = 0;
  result = ReserveUserSessionViewsWorker(a1, a2, v4, v5);
  if ( (int)result < 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v8, v7) + 50444) = 128;
    *(_DWORD *)(W32GetUserSessionState(v10, v9) + 50440) = 512;
    *(_DWORD *)(W32GetUserSessionState(v12, v11) + 50448) = 1;
    return ReserveUserSessionViewsWorker(a1, a2, v13, v14);
  }
  return result;
}
