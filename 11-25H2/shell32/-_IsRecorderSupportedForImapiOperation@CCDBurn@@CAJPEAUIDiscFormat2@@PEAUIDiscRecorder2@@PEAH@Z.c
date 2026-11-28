/*
 * XREFs of ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1801C9004
 * Callers:
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x180252E1C (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x180255048 (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_IsRecorderSupportedForImapiOperation(
        struct IDiscFormat2 *a1,
        struct IDiscRecorder2 *a2,
        int *a3)
{
  struct IDiscFormat2Vtbl *lpVtbl; // rax
  __int64 result; // rax
  __int16 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  v6 = 0;
  result = ((__int64 (__fastcall *)(struct IDiscFormat2 *, struct IDiscRecorder2 *, __int16 *))lpVtbl->IsRecorderSupported)(
             a1,
             a2,
             &v6);
  if ( (int)result >= 0 && v6 == -1 )
    *a3 = 1;
  return result;
}
