/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 * Callers:
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 *     BindCtx_AddObjectParam_5
 *     BindCtx_AddObjectParam_6
 *     BindCtx_CreateWithObjectParam_3
 *     BindCtx_CreateWithObjectParam_5
 *     BindCtx_CreateWithObjectParam_6
 *     BindCtx_CreateWithObjectParam_7
 *     BindCtx_RegisterObjectParam_2
 *     BindCtx_RegisterObjectParam_3
 *     BindCtx_RegisterObjectParam_4
 *     BindCtx_RegisterObjectParam_5
 *     BindCtx_RegisterObjectParam_6
 *     GenerateUserAssocChangeNotification
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall SafeRelease<CDummyUnknown>(_DWORD **a1)
{
  _DWORD *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    if ( (int)--v1[6] <= 0 )
    {
      operator delete(v1, (const struct std::nothrow_t *)0x40);
    }
  }
}
