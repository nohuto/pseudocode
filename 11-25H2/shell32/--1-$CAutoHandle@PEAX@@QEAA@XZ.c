/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18022C74C
 * Callers:
 *     _MoveFileWithUsnSourceInfo_::_1_::dtor$0 @ 0x1805FF001 (_MoveFileWithUsnSourceInfo_--_1_--dtor$0.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$4 @ 0x1806051FD (_ConvertMSUriToFileUri_--_1_--dtor$4.c)
 *     _GetImageFileInfo_::_1_::dtor$0 @ 0x1806080DF (_GetImageFileInfo_--_1_--dtor$0.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$0 @ 0x180608193 (__DoesVolumeMatchImage_--_1_--dtor$0.c)
 *     __GetVirtualDriveHandleAndLockedState_::_1_::dtor$0 @ 0x1806081B7 (__GetVirtualDriveHandleAndLockedState_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
