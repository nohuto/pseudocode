/*
 * XREFs of ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801CEA0C
 * Callers:
 *     ??1promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAA@XZ @ 0x1801CEC98 (--1promise_type@-$coroutine_traits@V-$future@VDesktopWallpaperHelper@Personalization@SystemSetti.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x1801CFFE0 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059140 (--0overflow_error@std@@QEAA@PEBD@Z.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18005D454 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 *     _o___std_exception_destroy_0 @ 0x18005E67E (_o___std_exception_destroy_0.c)
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180062978 (--0exception@std@@QEAA@AEBV01@@Z.c)
 *     ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z @ 0x18013EF68 (-_Copy_exception@exception_ptr@std@@SA-AV12@PEAXPEBX@Z.c)
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x1801D1CD8 (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 */

__int64 __fastcall std::promise<SystemSettings::Personalization::DesktopWallpaperHelper>::~promise<SystemSettings::Personalization::DesktopWallpaperHelper>(
        _BYTE *a1)
{
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-60h] BYREF
  void **v5; // [rsp+30h] [rbp-50h] BYREF
  __int128 v6; // [rsp+48h] [rbp-38h]
  void **v7; // [rsp+58h] [rbp-28h] BYREF
  __int128 v8; // [rsp+70h] [rbp-10h]

  if ( std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1)
    && (!*(_QWORD *)v2 || !*(_DWORD *)(*(_QWORD *)v2 + 148LL)) )
  {
    LODWORD(v4) = 1;
    *((_QWORD *)&v4 + 1) = &`std::_Immortalize_memcpy_image<std::_Future_error_category2>'::`2'::_Static;
    std::overflow_error::overflow_error((std::overflow_error *)&v5, (const char *)&MultiByteStr);
    v5 = &std::future_error::`vftable';
    v6 = v4;
    std::exception::exception((std::exception *)&v7, (const struct std::exception *)&v5);
    v7 = &std::future_error::`vftable';
    v8 = v6;
    std::exception_ptr::_Copy_exception(&v4, &v7, &TI3_AVfuture_error_std__);
    v7 = &std::exception::`vftable';
    o___std_exception_destroy_0();
    std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(a1, &v4);
    v5 = &std::exception::`vftable';
    o___std_exception_destroy_0();
  }
  return std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(a1);
}
