/*
 * XREFs of BindCtx_RegisterObjectParam_0 @ 0x1800D5E10
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x1800D5D50 (BindCtx_RegisterUIWindow.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800D5E74 (BindCtx_AddObjectParam_0.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_0(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  HRESULT BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_0(*a4, v6, a3);
    if ( BindCtx < 0 )
      SafeRelease<IViewSettings>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
