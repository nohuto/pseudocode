/*
 * XREFs of CAsyncCallbackWithLambda__lambda_68ce8a7621c43a49b891d5d2038b6de8___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunningDispatchedWork@AEAY0BH@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BH@$$CBG@Z
 *     ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_68ce8a7621c43a49b891d5d2038b6de8___::Invoke(__int64 a1)
{
  GamingPosturePositioner *v2; // rbx
  __int64 v3; // rcx
  int v4; // eax

  GamingPosturePositionerTelemetryProvider::RunningDispatchedWork<unsigned short const (&)[23]>((const WCHAR *)a1);
  v2 = *(GamingPosturePositioner **)(a1 + 56);
  v4 = IsGamingFullScreenExperienceActive(v3);
  GamingPosturePositioner::OnGamingPostureChanged(v2, v4);
  return 0LL;
}
