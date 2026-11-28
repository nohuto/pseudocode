/*
 * XREFs of DataObj_CopyHIDA @ 0x18054272C
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803919C0 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803A3AD0 (FileSystem_AddPages.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F2670 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0BCC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

int __fastcall DataObj_CopyHIDA(struct IDataObject *a1, _QWORD *a2)
{
  int result; // eax
  HBITMAP hBitmap; // rdi
  SIZE_T v5; // rbp
  const void *v6; // rcx
  HGLOBAL v7; // rbx
  const void *v8; // rax
  struct tagSTGMEDIUM hMem; // [rsp+20h] [rbp-28h] BYREF
  struct _IDA *v10; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  result = SHGetItemArrayFromDataObj(a1, &hMem, &v10);
  if ( result >= 0 )
  {
    hBitmap = hMem.hBitmap;
    v5 = GlobalSize(hMem.hBitmap);
    v7 = GlobalAlloc(0, v5);
    if ( v7 )
    {
      v8 = GlobalLock(hBitmap);
      memcpy_0(v7, v8, v5);
      GlobalUnlock(hBitmap);
    }
    *a2 = v7;
    ReleaseStgMediumHGLOBAL(v6, &hMem);
    return v7 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
