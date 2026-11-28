/*
 * XREFs of ??0?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU?$_Deleter_base@VDesktopWallpaperHelper@Personalization@SystemSettings@@@1@@Z @ 0x1801CE70C
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2 @ 0x1801CFF04 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_InitCoro$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>(
        __int64 a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = (_QWORD *)(a1 + 24);
  v2[1] = 0LL;
  *v2 = 0LL;
  __ExceptionPtrCreate(v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(a1 + 40), 2);
  _Cnd_init_in_situ((_Cnd_t)(a1 + 72));
  result = a1;
  *(_BYTE *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_WORD *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 154) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  return result;
}
