/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2 @ 0x1801CFF04
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync @ 0x1801D0110 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync.c)
 * Callees:
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18005D454 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??0?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU?$_Deleter_base@VDesktopWallpaperHelper@Personalization@SystemSettings@@@1@@Z @ 0x1801CE70C (--0-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@PEAU-$.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x1801CFFE0 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x1801D1DE8 (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v5; // rbx
  __int64 v6; // rax
  void *v8; // [rsp+50h] [rbp+8h]

  *(_QWORD *)a2 = anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v5 = (__int64 *)(a2 - 32);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 0LL;
  v8 = operator new(0xA8uLL);
  *v5 = std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64)v8);
  *((_BYTE *)v5 + 8) = 0;
  *((_BYTE *)v5 + 16) = 0;
  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(v5) )
    std::_Throw_future_error2(4LL);
  if ( *((_BYTE *)v5 + 16) )
    std::_Throw_future_error2(2LL);
  *((_BYTE *)v5 + 16) = 1;
  v6 = *v5;
  *(_QWORD *)a3 = *v5;
  *(_BYTE *)(a3 + 8) = 1;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_BYTE *)(a2 + 32) = 0;
  return anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1(a2);
}
