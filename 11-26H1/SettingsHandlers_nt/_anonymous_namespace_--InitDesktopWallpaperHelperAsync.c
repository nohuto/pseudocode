/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync @ 0x180176C10
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180173BF4 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU?$_Deleter_base@VDesktopWallpaperHelper@Personalization@SystemSettings@@@1@@Z @ 0x18017399C (--0-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU-$.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x180176AE0 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x180178A3C (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x180179140 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  __int64 *v4; // rsi
  __int64 v5; // rdx
  void *v6; // r8
  __int64 v7; // rax
  void *v9; // [rsp+60h] [rbp+18h]

  v2 = operator new(0x50uLL);
  v3 = (__int64)(v2 + 4);
  v2[4] = anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1;
  *((_DWORD *)v2 + 10) = 65538;
  v4 = v2;
  *(_OWORD *)v2 = 0LL;
  v2[2] = 0LL;
  v9 = operator new(0xD8uLL);
  *v4 = std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64)v9);
  *((_BYTE *)v4 + 8) = 0;
  *((_BYTE *)v4 + 16) = 0;
  if ( !(unsigned __int8)std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(v4) )
    std::_Throw_future_error2(4LL);
  *((_BYTE *)v4 + 16) = 1;
  v7 = *v4;
  *(_QWORD *)a1 = *v4;
  *(_BYTE *)(a1 + 8) = 1;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *(_BYTE *)(v3 + 32) = 0;
  anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1(v3, v5, v6);
  return a1;
}
