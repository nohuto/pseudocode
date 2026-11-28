/*
 * XREFs of wil::ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___ @ 0x18039DE40
 * Callers:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18039EB28 (-_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z.c)
 *     ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18039ECC0 (-_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z.c)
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
