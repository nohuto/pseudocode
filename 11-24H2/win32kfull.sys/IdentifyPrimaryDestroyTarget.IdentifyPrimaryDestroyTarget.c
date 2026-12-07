/*
 * XREFs of ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 * Callers:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _DestroyMenu
 *     DestroyEventHook
 *     FreeDdeXact
 *     FreeHook
 *     FreeTimer
 *     Menus::DestroyMenuTree
 * Callees:
 *     <none>
 */

IdentifyPrimaryDestroyTarget *__fastcall IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget(
        IdentifyPrimaryDestroyTarget *this,
        struct _HEAD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax

  *(_BYTE *)this = 0;
  v3 = _HMPheFromObjectWorker((__int64)a2);
  if ( !*(_DWORD *)(W32GetUserSessionState(v4) + 20944)
    && (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v6, v5) + 24) & 0xC) == 8 )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 20952);
    *(_BYTE *)this = v8 == 0;
    if ( v8 )
    {
      if ( v3 != *(_QWORD *)(W32GetUserSessionState(v8) + 20952) )
      {
        UserSessionState = W32GetUserSessionState(v10);
        ++*(_DWORD *)(UserSessionState + 20960);
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState(0LL) + 20952) = v3;
    }
  }
  return this;
}
