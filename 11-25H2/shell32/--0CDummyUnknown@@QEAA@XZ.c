/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x1800D6490
 * Callers:
 *     BindCtx_AddObjectParam @ 0x18001E76C (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800D5E74 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800D6230 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1800D62DC (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1800D635C (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1800D63F8 (BindCtx_AddObjectParam_4.c)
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

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 14) = 0;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
