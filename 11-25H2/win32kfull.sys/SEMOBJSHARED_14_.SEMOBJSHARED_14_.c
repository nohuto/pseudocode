/*
 * XREFs of ??0?$SEMOBJSHARED@$0O@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 */

__int64 *__fastcall SEMOBJSHARED<14>::SEMOBJSHARED<14>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a2 + 832LL;
  *a1 = v3;
  GreAcquireSemaphoreSharedInternal(v3);
  GrepAcquireLockValidate<14>();
  return a1;
}
