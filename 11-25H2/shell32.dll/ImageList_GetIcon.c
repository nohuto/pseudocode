/*
 * XREFs of ImageList_GetIcon
 * Callers:
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HICON __stdcall ImageList_GetIcon(HIMAGELIST himl, int i, UINT flags)
{
  HICON result; // rax

  result = (HICON)qword_18075DBE0;
  if ( qword_18075DBE0 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DBE0, "ImageList_GetIcon");
    result = (HICON)qword_18075DBE0;
  }
  if ( result )
  {
    return (HICON)((__int64 (__fastcall *)(HIMAGELIST, _QWORD, _QWORD))result)(himl, (unsigned int)i, flags);
  }
  return result;
}
