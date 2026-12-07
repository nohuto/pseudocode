/*
 * XREFs of ?VidMmGetSchLogCpuVa@@YAPEAXPEAVVIDMM_SCH_LOG@@@Z
 * Callers:
 *     VidSchiSerializeSchedulingLog
 * Callees:
 *     <none>
 */

void *__fastcall VidMmGetSchLogCpuVa(struct VIDMM_SCH_LOG *a1)
{
  return (void *)*((_QWORD *)a1 + 6);
}
