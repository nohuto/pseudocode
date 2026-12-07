/*
 * XREFs of ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 * Callers:
 *     DestroyKF
 *     HMDestroyObject
 * Callees:
 *     <none>
 */

void __fastcall IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget(
        IdentifyPrimaryDestroyTarget *this,
        __int64 a2)
{
  if ( *(_BYTE *)this )
  {
    *(_QWORD *)(W32GetUserSessionState(this, a2) + 20952) = 0LL;
  }
}
