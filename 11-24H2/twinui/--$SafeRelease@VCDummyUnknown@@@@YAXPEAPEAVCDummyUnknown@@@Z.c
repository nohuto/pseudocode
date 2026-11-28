/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180282C44
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x180283980 (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18029F040 (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_AddObjectParam @ 0x1802AC640 (BindCtx_AddObjectParam.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802B4D80 (BindCtx_CreateWithObjectParam_2.c)
 *     BindCtx_AddObjectParam_0 @ 0x1802BA164 (BindCtx_AddObjectParam_0.c)
 *     GenerateUserAssocChangeNotification @ 0x18036FD20 (GenerateUserAssocChangeNotification.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180285F30 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CDummyUnknown::Release(v1);
  return (int)v1;
}
