/*
 * XREFs of KeGetProcessorNodeNumberByIndex
 * Callers:
 *     KeUserModeCallback
 *     PspAllocateThread
 *     PspEnableProcessOptionalXStateFeatures
 *     PspRecheckThreadOptionalXStateFeatures
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetProcessorNodeNumberByIndex(unsigned int a1)
{
  return *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + a1) + 192LL) + 138LL);
}
