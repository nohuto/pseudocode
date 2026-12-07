/*
 * XREFs of InetStartStackModule
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

__int64 InetStartStackModule()
{
  _KMUTANT *v0; // rax
  unsigned int v1; // ecx

  v0 = (_KMUTANT *)NetioAllocateAndInitializeStackBlock(0LL, 1112763977LL);
  v1 = 0;
  InetNscb = v0;
  if ( !v0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_281deca998d43457d537c10e350a8576_Traceguids);
    }
    v1 = -1073741801;
  }
  InetStartedModules |= 4uLL;
  return v1;
}
