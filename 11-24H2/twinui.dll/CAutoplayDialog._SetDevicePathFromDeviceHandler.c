/*
 * XREFs of ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoplayDialog::_SetDevicePathFromDeviceHandler(CAutoplayDialog *this, struct IAutoplayHandler *a2)
{
  __int64 v2; // rcx
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 51);
  pv = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 152LL))(v2, &pv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID))(*(_QWORD *)a2 + 128LL))(a2, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
