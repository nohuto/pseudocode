/*
 * XREFs of FeatureTuningInitialize @ 0x180120008
 * Callers:
 *     KernelBaseDllInitialize @ 0x180073620 (KernelBaseDllInitialize.c)
 * Callees:
 *     FeatureTuningInitializeGlobals @ 0x180120030 (FeatureTuningInitializeGlobals.c)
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
