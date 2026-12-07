/*
 * XREFs of ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DataObj_GetHIDACount(struct IDataObject *a1)
{
  UINT cidl; // edi
  __int64 v3; // rdx
  const void *v4; // rcx
  struct _IDA *v6; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  cidl = 0;
  memset(&v7, 0, sizeof(v7));
  v6 = 0LL;
  _InitClipboardFormats();
  if ( (int)SHGetItemArrayFromDataObjEx(a1, v3, &v7, (const struct _IDA **)&v6) >= 0 )
  {
    cidl = v6->cidl;
    ReleaseStgMediumHGLOBAL(v4, &v7);
  }
  return cidl;
}
