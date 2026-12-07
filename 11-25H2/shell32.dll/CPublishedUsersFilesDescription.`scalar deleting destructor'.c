/*
 * XREFs of ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ
 * Callees:
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

struct _DPA **__fastcall CPublishedUsersFilesDescription::`scalar deleting destructor'(struct _DPA **this, char a2)
{
  CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
