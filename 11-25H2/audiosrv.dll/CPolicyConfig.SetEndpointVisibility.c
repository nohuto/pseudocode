/*
 * XREFs of ?SetEndpointVisibility@CPolicyConfig@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEndpointVisibilityImpl@CPolicyConfig@@QEAAJPEBGHK@Z
 */

__int64 __fastcall CPolicyConfig::SetEndpointVisibility(
        CPolicyConfig *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  DWORD CurrentProcessId; // eax
  CPolicyConfig *v6; // rcx

  CurrentProcessId = GetCurrentProcessId();
  return CPolicyConfig::SetEndpointVisibilityImpl(v6, a2, a3, CurrentProcessId);
}
