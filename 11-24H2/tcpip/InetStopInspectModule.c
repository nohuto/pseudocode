/*
 * XREFs of InetStopInspectModule @ 0x140145E70
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x14015B32C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x14025741C (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  __int64 result; // rax

  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  result = WfpAleUninitialize();
  InetStartedModules &= ~1uLL;
  return result;
}
