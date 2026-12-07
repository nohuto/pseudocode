/*
 * XREFs of ??_EFileActionMetadata@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileActionMetadata@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

FileActionMetadata *__fastcall FileActionMetadata::`vector deleting destructor'(FileActionMetadata *this, char a2)
{
  FileActionMetadata::~FileActionMetadata(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
