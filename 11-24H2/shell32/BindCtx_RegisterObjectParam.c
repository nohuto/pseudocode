/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x180118310
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x180070ED8 (BindCtx_RegisterUIWindow.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     BindCtx_AddObjectParam_3 @ 0x18011899C (BindCtx_AddObjectParam_3.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  BindCtx = BindCtx_AddObjectParam_3(*a4, L"UI During Binding", a3);
  if ( BindCtx < 0 )
    SafeRelease<IViewSettings>((__int64 *)a4);
  return (unsigned int)BindCtx;
}
