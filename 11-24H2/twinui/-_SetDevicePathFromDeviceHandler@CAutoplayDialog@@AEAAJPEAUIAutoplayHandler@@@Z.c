/*
 * XREFs of ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x18017285C
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180171620 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180172700 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801729F0 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
