/*
 * XREFs of PciRootBusBiosMethodDispatcherOnResumeWorker
 * Callers:
 *     <none>
 * Callees:
 *     AcpiEvaluateBiosMethodsOnPciRootBusOnResume
 */

bool __fastcall PciRootBusBiosMethodDispatcherOnResumeWorker(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (_DWORD)a2 )
  {
    return (_DWORD)a2 == 1;
  }
  AcpiEvaluateBiosMethodsOnPciRootBusOnResume(a1, a2, a3);
  return 0;
}
