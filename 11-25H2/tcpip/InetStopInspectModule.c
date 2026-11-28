/*
 * XREFs of InetStopInspectModule @ 0x140146000
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x14015B10C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x14015F6EC (WfpAleUninitialize.c)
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
