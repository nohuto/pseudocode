/*
 * XREFs of FeatureTuningInitialize @ 0x180125EA0
 * Callers:
 *     KernelBaseDllInitialize @ 0x180061C90 (KernelBaseDllInitialize.c)
 * Callees:
 *     FeatureTuningInitializeGlobals @ 0x180125EC8 (FeatureTuningInitializeGlobals.c)
 */

__int64 __fastcall FeatureTuningInitialize(int a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  if ( a1 == 1 )
  {
    v1 = 0LL;
  }
  else
  {
    if ( a1 )
      return result;
    v1 = 1LL;
  }
  return FeatureTuningInitializeGlobals(v1);
}
