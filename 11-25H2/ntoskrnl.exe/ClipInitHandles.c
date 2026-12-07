/*
 * XREFs of ClipInitHandles
 * Callers:
 *     sub_140976CA4
 * Callees:
 *     sub_140819D84
 */

NTSTATUS ClipInitHandles()
{
  qword_140FD9440 = (__int64)ExUpdateLicenseData;
  qword_140FD9448 = (__int64)ntoskrnl_27;
  qword_140FD9450 = (__int64)ExUpdateOsPfnInRegistry;
  qword_140FD9458 = (__int64)SeExports;
  ClipSpInitialize(0LL, (__int64)&g_kernelCallbacks);
  return sub_140819D84();
}
