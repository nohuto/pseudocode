/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x180118AD0
 * Callers:
 *     BindCtx_AddObjectParam @ 0x1800219FC (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x1801184B0 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x180118870 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18011891C (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x18011899C (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x180118A38 (BindCtx_AddObjectParam_4.c)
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
