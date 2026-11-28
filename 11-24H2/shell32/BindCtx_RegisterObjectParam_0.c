/*
 * XREFs of BindCtx_RegisterObjectParam_0 @ 0x18011844C
 * Callers:
 *     BindCtx_RegisterUIWindow_0 @ 0x18011838C (BindCtx_RegisterUIWindow_0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1801184B0 (BindCtx_AddObjectParam_0.c)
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
