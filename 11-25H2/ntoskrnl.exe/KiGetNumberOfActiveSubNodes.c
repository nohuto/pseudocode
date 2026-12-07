/*
 * XREFs of KiGetNumberOfActiveSubNodes
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KeUpdateProcessorRestrictions
 * Callees:
 *     __security_check_cookie
 *     KiEnumerateNextSchedulerSubNodeInSystem
 *     KiInitializeSystemSubNodeEnumerationContext
 */

__int64 KiGetNumberOfActiveSubNodes()
{
  unsigned int v0; // ebx
  __int64 v2; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v3[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0LL;
  v0 = 0;
  memset(v3, 0, sizeof(v3));
  KiInitializeSystemSubNodeEnumerationContext((__int64)v3, 0);
  while ( !(unsigned int)KiEnumerateNextSchedulerSubNodeInSystem((unsigned __int16 *)v3, &v2) )
  {
    ++v0;
  }
  return v0;
}
