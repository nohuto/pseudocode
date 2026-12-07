/*
 * XREFs of ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z
 * Callers:
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
