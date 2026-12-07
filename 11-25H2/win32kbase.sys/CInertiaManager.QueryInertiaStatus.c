/*
 * XREFs of ?QueryInertiaStatus@CInertiaManager@@QEBA_NXZ
 * Callers:
 *     ?EndInertia@CPTPProcessor@@AEAAXXZ
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 */

bool __fastcall CInertiaManager::QueryInertiaStatus(CInertiaManager *this, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // r9

  UserSessionState = W32GetUserSessionState(this, a2);
  return CInertiaManager::QueryInertia((__int64)this, *(_QWORD *)(UserSessionState + 20368), 15LL, v4) != 0;
}
