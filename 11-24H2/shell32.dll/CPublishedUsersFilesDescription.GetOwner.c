/*
 * XREFs of ?GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z
 */

__int64 __fastcall CPublishedUsersFilesDescription::GetOwner(
        CPublishedUsersFilesDescription *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        LPVOID *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  return CPublishBaseWithOwner::GetOwner((CPublishedUsersFilesDescription *)((char *)this + 16), a2, a3, a4, a5, a6);
}
