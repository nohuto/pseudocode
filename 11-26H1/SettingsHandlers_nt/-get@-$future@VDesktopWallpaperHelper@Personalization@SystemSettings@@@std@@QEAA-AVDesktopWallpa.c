/*
 * XREFs of ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x180178E04
 * Callers:
 *     _lambda_d62d06b842043f1a59a233d09cef324a_::operator() @ 0x1801741FC (_lambda_d62d06b842043f1a59a233d09cef324a_--operator().c)
 * Callees:
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x180173E44 (--1-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x180178A3C (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x180179140 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::future<SystemSettings::Personalization::DesktopWallpaperHelper>::get(__int64 *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  v3 = *a1;
  *a1 = 0LL;
  v9 = v3;
  v10 = 1;
  if ( !(unsigned __int8)std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(&v9) )
    std::_Throw_future_error2(4);
  LOBYTE(v4) = 1;
  v6 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4);
  v7 = *v6;
  *a2 = *v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(&v9);
  return a2;
}
