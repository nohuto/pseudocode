/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x1800D5CD4
 * Callers:
 *     BindCtx_RegisterUIWindow_0 @ 0x1800D6820 (BindCtx_RegisterUIWindow_0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     BindCtx_AddObjectParam_3 @ 0x1800D635C (BindCtx_AddObjectParam_3.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
