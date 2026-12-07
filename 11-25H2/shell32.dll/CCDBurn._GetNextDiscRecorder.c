/*
 * XREFs of ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z
 * Callers:
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 * Callees:
 *     ?_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCDBurn::_GetNextDiscRecorder(struct IEnumVARIANT *a1, struct IDiscRecorder2 **a2)
{
  IEnumVARIANTVtbl *lpVtbl; // rax
  bool v5; // di
  unsigned int DiscRecorder; // ebx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  do
  {
    lpVtbl = a1->lpVtbl;
    memset(&pvarg, 0, sizeof(pvarg));
    v5 = 0;
    DiscRecorder = ((__int64 (__fastcall *)(struct IEnumVARIANT *, __int64, VARIANTARG *, _QWORD))lpVtbl->Next)(
                     a1,
                     1LL,
                     &pvarg,
                     0LL);
    if ( DiscRecorder )
    {
      break;
    }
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
