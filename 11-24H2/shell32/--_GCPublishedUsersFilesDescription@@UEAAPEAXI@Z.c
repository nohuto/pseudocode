/*
 * XREFs of ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x18048E234
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z @ 0x18048E0F0 (--_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x180490CA0 (-Release@CPublishedUsersFilesDescription@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x18048DE28 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 */

struct _DPA **__fastcall CPublishedUsersFilesDescription::`scalar deleting destructor'(struct _DPA **this, char a2)
{
  CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
