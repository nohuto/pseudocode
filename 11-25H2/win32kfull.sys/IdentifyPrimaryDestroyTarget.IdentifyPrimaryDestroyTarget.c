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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

IdentifyPrimaryDestroyTarget *__fastcall IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget(
        IdentifyPrimaryDestroyTarget *this,
        struct _HEAD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  *(_BYTE *)this = 0;
  v3 = _HMPheFromObjectWorker((__int64)a2);
  if ( !*(_DWORD *)(W32GetUserSessionState() + 20944) && (unsigned int)GET_USERCRIT_DISPOSITION() == 2 )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState() + 20952);
    *(_BYTE *)this = v4 == 0;
    if ( v4 )
    {
      if ( v3 != *(_QWORD *)(W32GetUserSessionState() + 20952) )
      {
        UserSessionState = W32GetUserSessionState();
        ++*(_DWORD *)(UserSessionState + 20960);
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState() + 20952) = v3;
    }
  }
  return this;
}
