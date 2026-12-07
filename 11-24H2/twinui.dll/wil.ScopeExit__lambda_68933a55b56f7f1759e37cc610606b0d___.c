/*
 * XREFs of wil::ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___
 * Callers:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z
 *     ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 4) = 1;
  return result;
}
