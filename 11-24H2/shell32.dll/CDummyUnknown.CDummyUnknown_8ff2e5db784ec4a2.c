/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ
 * Callers:
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 *     BindCtx_AddObjectParam
 *     BindCtx_AddObjectParam_0
 *     BindCtx_AddObjectParam_1
 *     BindCtx_AddObjectParam_2
 *     BindCtx_AddObjectParam_3
 *     BindCtx_AddObjectParam_4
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
