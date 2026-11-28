/*
 * XREFs of ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x18053BB10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18053BAD4 (--1CLocalMetadataResultsTask@@UEAA@XZ.c)
 */

void **__fastcall CLocalMetadataResultsTask::`vector deleting destructor'(void **this, char a2)
{
  CLocalMetadataResultsTask::~CLocalMetadataResultsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
