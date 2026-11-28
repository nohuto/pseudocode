/*
 * XREFs of ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1802588D8
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180089F28 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180258618 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_GetDiscRecorderVolumeName(struct IDiscRecorder2 *a1, char *a2)
{
  struct IDiscRecorder2Vtbl *lpVtbl; // rax
  int v4; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-18h] BYREF

  *(_WORD *)a2 = 0;
  lpVtbl = a1->lpVtbl;
  bstrString = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IDiscRecorder2 *, BSTR *))lpVtbl->get_VolumeName)(a1, &bstrString);
  if ( v4 >= 0 )
  {
    StringCchCopyW(a2, 260LL, (char *)bstrString);
    SysFreeString(bstrString);
  }
  return (unsigned int)v4;
}
