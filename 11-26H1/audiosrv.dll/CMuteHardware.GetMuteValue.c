/*
 * XREFs of ?GetMuteValue@CMuteHardware@@QEAAJPEAH@Z
 * Callers:
 *     ?GetLevelData@CMuteHardware@@MEAAJXZ
 *     ?OnNotify@CMuteHardware@@UEAAJKPEBU_GUID@@@Z
 *     ?ReloadMuteState@CMuteHardware@@MEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMuteHardware::GetMuteValue(CMuteHardware *this, int *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 32LL))(v2, a2);
  }
  else
  {
    return 2147500035LL;
  }
}
