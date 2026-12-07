/*
 * XREFs of wcscmp_0
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?LicenseCheck@@YAHXZ
 *     ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
