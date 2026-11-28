/*
 * XREFs of BindCtx_RegisterObjectParam_1 @ 0x18023405C
 * Callers:
 *     BindCtx_RegisterUIWindow_1 @ 0x180233EF4 (BindCtx_RegisterUIWindow_1.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     BindCtx_AddObjectParam_5 @ 0x18022E780 (BindCtx_AddObjectParam_5.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_1(__int64 a1, __int64 a2, CDummyUnknown *a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_5((__int64)*a4, (__int64)L"UI During Binding", a3);
    if ( BindCtx < 0 )
      SafeRelease<IViewSettings>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
