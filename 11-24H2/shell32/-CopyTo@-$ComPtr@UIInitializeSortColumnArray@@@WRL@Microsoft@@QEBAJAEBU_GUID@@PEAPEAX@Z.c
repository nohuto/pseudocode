/*
 * XREFs of ?CopyTo@?$ComPtr@UIInitializeSortColumnArray@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FF928
 * Callers:
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180595E80 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInitializeSortColumnArray>::CopyTo(_QWORD *a1)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *))*a1)(*a1, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54);
}
