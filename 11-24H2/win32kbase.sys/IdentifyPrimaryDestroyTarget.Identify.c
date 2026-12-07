/*
 * XREFs of ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     HMDestroyObject
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

void __fastcall IdentifyPrimaryDestroyTarget::Identify(Identify *this, struct _HANDLEENTRY *a2)
{
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  if ( !*(_DWORD *)(W32GetUserSessionState() + 20944) && IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState() + 20952);
    *(_BYTE *)this = v4 == 0;
    if ( v4 )
    {
      if ( a2 != *(struct _HANDLEENTRY **)(W32GetUserSessionState() + 20952) )
      {
        UserSessionState = W32GetUserSessionState();
        ++*(_DWORD *)(UserSessionState + 20960);
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState() + 20952) = a2;
    }
  }
}
