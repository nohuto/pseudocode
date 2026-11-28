/*
 * XREFs of ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x180490CA0
 * Callers:
 *     ?Release@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x180490CD0 (-Release@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ @ 0x180490CE0 (-Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x180490CF0 (-Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ @ 0x180490D00 (-Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ.c)
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x18049538C (CPublishedUsersFilesDescription_CreateInstance.c)
 * Callees:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x18048E234 (--_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::Release(CPublishedUsersFilesDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CPublishedUsersFilesDescription::`scalar deleting destructor'((struct _DPA **)this, 1);
  return v1;
}
