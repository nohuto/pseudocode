/*
 * XREFs of ??_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncProviderRecycleBinLinks@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SyncProviderRecycleBinLinks *__fastcall SyncProviderRecycleBinLinks::`vector deleting destructor'(
        SyncProviderRecycleBinLinks *this,
        char a2)
{
  SyncProviderRecycleBinLinks::~SyncProviderRecycleBinLinks(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  }
  return this;
}
