/*
 * XREFs of ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x180258F54
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180089F28 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180258618 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z @ 0x180255580 (-_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_GetNextDiscRecorder(struct IEnumVARIANT *a1, struct IDiscRecorder2 **a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  bool v5; // di
  unsigned int DiscRecorder; // ebx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  do
  {
    lpVtbl = a1->lpVtbl;
    memset(&pvarg, 0, sizeof(pvarg));
    v5 = 0;
    DiscRecorder = ((__int64 (__fastcall *)(struct IEnumVARIANT *, __int64, VARIANTARG *, _QWORD))lpVtbl[1].QueryInterface)(
                     a1,
                     1LL,
                     &pvarg,
                     0LL);
    if ( DiscRecorder )
      break;
    if ( pvarg.vt == 8 )
    {
      DiscRecorder = CCDBurn::_CreateDiscRecorder(pvarg.bstrVal, a2);
      v5 = DiscRecorder == -2147024891;
    }
    else
    {
      DiscRecorder = -2147467259;
    }
    VariantClear(&pvarg);
  }
  while ( v5 );
  return DiscRecorder;
}
