/*
 * XREFs of ??_ESearchMetadata@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SearchMetadata@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall SearchMetadata::`vector deleting destructor'(void **this, char a2)
{
  SearchMetadata::~SearchMetadata(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
