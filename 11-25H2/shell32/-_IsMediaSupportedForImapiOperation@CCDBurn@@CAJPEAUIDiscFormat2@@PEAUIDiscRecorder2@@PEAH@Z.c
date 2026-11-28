/*
 * XREFs of ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x180256F04
 * Callers:
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x180252E1C (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x180259B28 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_IsMediaSupportedForImapiOperation(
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
  result = ((__int64 (__fastcall *)(struct IDiscFormat2 *, struct IDiscRecorder2 *, __int16 *))lpVtbl->IsCurrentMediaSupported)(
             a1,
             a2,
             &v6);
  if ( (int)result >= 0 && v6 == -1 )
    *a3 = 1;
  return result;
}
