/*
 * XREFs of ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 * Callers:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _DestroyMenu
 *     FreeDdeXact
 *     FreeHidData
 *     FreeTimer
 *     Menus::DestroyMenuTree
 * Callees:
 *     <none>
 */

void __fastcall IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget(IdentifyPrimaryDestroyTarget *this)
{
  if ( *(_BYTE *)this )
  {
    *(_QWORD *)(W32GetUserSessionState(this) + 20952) = 0LL;
  }
}
