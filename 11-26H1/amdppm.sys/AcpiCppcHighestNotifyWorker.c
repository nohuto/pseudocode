/*
 * XREFs of AcpiCppcHighestNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     CpcHighestNotifyWorker
 */

int __fastcall AcpiCppcHighestNotifyWorker(__int64 a1, _IO_WORKITEM *a2)
{
  return CpcHighestNotifyWorker(a1, a2, "Notify 0x85");
}
