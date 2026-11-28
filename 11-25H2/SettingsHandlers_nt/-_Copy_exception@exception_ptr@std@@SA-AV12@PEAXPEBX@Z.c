/*
 * XREFs of ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z @ 0x18013EF68
 * Callers:
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z @ 0x1801392A0 (--$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA-AVexception_ptr@0@Uhresult_canceled@winr.c)
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801CEA0C (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::exception_ptr::_Copy_exception(_QWORD *a1, const void *a2, const void *a3)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  __ExceptionPtrCreate(a1);
  if ( a3 )
    __ExceptionPtrCopyException(a1, a2, a3);
  return a1;
}
