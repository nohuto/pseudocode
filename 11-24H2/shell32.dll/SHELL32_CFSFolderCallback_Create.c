/*
 * XREFs of SHELL32_CFSFolderCallback_Create
 * Callers:
 *     <none>
 * Callees:
 *     CFSFolderCallback_Create
 */

// attributes: thunk
__int64 __fastcall SHELL32_CFSFolderCallback_Create(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IFSFolderPriv **),
        CFSFolderViewCB **a2)
{
  return CFSFolderCallback_Create(a1, a2);
}
