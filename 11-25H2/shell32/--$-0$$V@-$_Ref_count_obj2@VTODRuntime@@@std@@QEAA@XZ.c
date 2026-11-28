/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VTODRuntime@@@std@@QEAA@XZ @ 0x180507D74
 * Callers:
 *     ?EnsureTimeOfDayWallpaperRuntime@CDesktopWallpaper@@AEAAJXZ @ 0x18050AE50 (-EnsureTimeOfDayWallpaperRuntime@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0TODRuntime@@QEAA@V?$shared_ptr@VITODConfigurationStore@@@std@@@Z @ 0x18059B7A8 (--0TODRuntime@@QEAA@V-$shared_ptr@VITODConfigurationStore@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<TODRuntime>::_Ref_count_obj2<TODRuntime>(__int64 a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rdx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<TODRuntime>::`vftable';
  v2 = operator new(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj2<TODRegistryConfigurationStore>::`vftable';
    *((_QWORD *)v2 + 2) = &TODRegistryConfigurationStore::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  v5[0] = v3 + 4;
  v5[1] = v3;
  v6 = 0LL;
  TODRuntime::TODRuntime(a1 + 16, v5);
  return a1;
}
