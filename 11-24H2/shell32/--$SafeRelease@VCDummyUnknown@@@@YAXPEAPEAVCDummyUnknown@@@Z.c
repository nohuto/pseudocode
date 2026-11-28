/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18013CDA0
 * Callers:
 *     BindCtx_AddObjectParam_5 @ 0x18022E780 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x180231F14 (BindCtx_AddObjectParam_6.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x18026A9E0 (BindCtx_RegisterObjectParam_2.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1802F9570 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180347A38 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180368AE8 (BindCtx_CreateWithObjectParam_3.c)
 *     BindCtx_RegisterObjectParam_3 @ 0x1803F04A0 (BindCtx_RegisterObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x180406868 (BindCtx_CreateWithObjectParam_5.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x180427A20 (BindCtx_CreateWithObjectParam_6.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x180431700 (BindCtx_CreateWithObjectParam_7.c)
 *     BindCtx_RegisterObjectParam_4 @ 0x18044A0E0 (BindCtx_RegisterObjectParam_4.c)
 *     BindCtx_RegisterObjectParam_5 @ 0x18047A99C (BindCtx_RegisterObjectParam_5.c)
 *     ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804D1330 (-GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x180541DF0 (BindCtx_RegisterObjectParam_6.c)
 *     GenerateUserAssocChangeNotification @ 0x18054A308 (GenerateUserAssocChangeNotification.c)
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
