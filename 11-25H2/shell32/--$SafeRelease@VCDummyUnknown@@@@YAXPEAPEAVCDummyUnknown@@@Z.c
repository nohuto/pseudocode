/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180134A00
 * Callers:
 *     BindCtx_AddObjectParam_5 @ 0x18022B1C0 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x18022EAD8 (BindCtx_AddObjectParam_6.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x180267300 (BindCtx_RegisterObjectParam_2.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x180300A90 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18034EFC8 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180370078 (BindCtx_CreateWithObjectParam_3.c)
 *     BindCtx_RegisterObjectParam_3 @ 0x1803F88C0 (BindCtx_RegisterObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x18040ECE8 (BindCtx_CreateWithObjectParam_5.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x18042FEA0 (BindCtx_CreateWithObjectParam_6.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x180439B80 (BindCtx_CreateWithObjectParam_7.c)
 *     BindCtx_RegisterObjectParam_4 @ 0x180456110 (BindCtx_RegisterObjectParam_4.c)
 *     BindCtx_RegisterObjectParam_5 @ 0x1804869EC (BindCtx_RegisterObjectParam_5.c)
 *     ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804DCF10 (-GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x1805523B0 (BindCtx_RegisterObjectParam_6.c)
 *     GenerateUserAssocChangeNotification @ 0x18055A8C8 (GenerateUserAssocChangeNotification.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<CDummyUnknown>(_DWORD **a1)
{
  _DWORD *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    if ( (int)--v1[6] <= 0 )
      operator delete(v1, (const struct std::nothrow_t *)0x40);
  }
}
