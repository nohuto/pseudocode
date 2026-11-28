/*
 * XREFs of SHELL32_CFSFolderCallback_Create @ 0x1801D5310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CFSFolderCallback_Create(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IFSFolderPriv **),
        CFSFolderViewCB **a2)
{
  return CFSFolderCallback_Create(a1, a2);
}
