/*
 * XREFs of ?FxLibraryCleanup@@YAXXZ
 * Callers:
 *     DriverEntry
 *     DriverUnload
 * Callees:
 *     <none>
 */

void FxLibraryCleanup(void)
{
  if ( qword_1400C7E78 )
  {
    IoDeleteDevice(qword_1400C7E78);
    qword_1400C7E78 = 0LL;
  }
  if ( qword_1400C8090 )
  {
    ExFreePoolWithTag(qword_1400C8090, 0);
    qword_1400C8090 = 0LL;
  }
}
