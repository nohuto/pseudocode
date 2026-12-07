/*
 * XREFs of CAsyncCallbackWithLambda__lambda_e5363756c0845a4c7e21d8293d627a30___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGamingPostureChanged@ShellPositionerManager@@AEAAJH@Z
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_e5363756c0845a4c7e21d8293d627a30___::Invoke(__int64 a1)
{
  ShellPositionerManager *v1; // rbx
  int v2; // eax

  v1 = *(ShellPositionerManager **)(a1 + 56);
  v2 = IsGamingFullScreenExperienceActive(a1);
  ShellPositionerManager::OnGamingPostureChanged(v1, v2);
  return 0LL;
}
