/*
 * XREFs of ??0?$Win32kFunction@$$A6AJPEAU_W32THREAD@@@Z@@QEAA@PEAXPEBDP6AJPEAU_W32THREAD@@@Z@Z
 * Callers:
 *     ??0DXGKW32KIMPORTS@@QEAA@PEAX@Z
 *     ??0W32KIMPORTS@@QEAA@PEAX@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
        _QWORD *a1,
        void *a2,
        const CHAR *a3,
        __int64 a4)
{
  PVOID ExportedRoutineByName; // rax

  ExportedRoutineByName = RtlFindExportedRoutineByName(a2, a3);
  *a1 = ExportedRoutineByName;
  if ( !ExportedRoutineByName )
  {
    *a1 = a4;
  }
  return a1;
}
