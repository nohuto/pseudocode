/*
 * XREFs of HalpInterruptForceClusterMode
 * Callers:
 *     HalpMiscGetParameters
 * Callees:
 *     <none>
 */

void __fastcall HalpInterruptForceClusterMode(int a1)
{
  HalpInterruptClusterModeForced = 1;
  if ( a1 )
  {
    HalpInterruptMaxClusterSize = a1;
  }
}
