/*
 * XREFs of ?Release@CPublishedUsersFilesDescription@@UEAAKXZ
 * Callers:
 *     ?Release@CPublishedUsersFilesDescription@@W7EAAKXZ
 *     ?Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ
 *     ?Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ
 *     ?Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ
 *     CPublishedUsersFilesDescription_CreateInstance
 * Callees:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z
 */

__int64 __fastcall CPublishedUsersFilesDescription::Release(CPublishedUsersFilesDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
  {
    CPublishedUsersFilesDescription::`scalar deleting destructor'((struct _DPA **)this, 1);
  }
  return v1;
}
