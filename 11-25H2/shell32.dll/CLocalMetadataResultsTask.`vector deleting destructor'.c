/*
 * XREFs of ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLocalMetadataResultsTask *__fastcall CLocalMetadataResultsTask::`vector deleting destructor'(
        CLocalMetadataResultsTask *this,
        char a2)
{
  CLocalMetadataResultsTask::~CLocalMetadataResultsTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  }
  return this;
}
