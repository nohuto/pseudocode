/*
 * XREFs of ??R?$default_delete@VITODScheduler@@@std@@QEBAXPEAVITODScheduler@@@Z @ 0x18050A1E0
 * Callers:
 *     ??1?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ @ 0x180509DE4 (--1-$unique_ptr@VITODScheduler@@U-$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAAXPEAVITODScheduler@@@Z @ 0x180513810 (-reset@-$unique_ptr@VITODScheduler@@U-$default_delete@VITODScheduler@@@std@@@std@@QEAAXPEAVITODS.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::default_delete<ITODScheduler>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
