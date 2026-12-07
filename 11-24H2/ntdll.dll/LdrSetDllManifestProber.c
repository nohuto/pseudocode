/*
 * XREFs of LdrSetDllManifestProber
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void LdrSetDllManifestProber(PVOID Routine)
{
  __int64 v1; // rdx
  __int64 (*v2)(void); // r8

  LdrpManifestProberRoutine = (__int64)Routine;
  LdrpCreateActCtxLanguageW = v1;
  LdrpReleaseActCtxW = v2;
}
