/*
 * XREFs of ??_GCExtractThumbnailTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtractThumbnailTask@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CExtractThumbnailTask *__fastcall CExtractThumbnailTask::`scalar deleting destructor'(
        CExtractThumbnailTask *this,
        char a2)
{
  CExtractThumbnailTask::~CExtractThumbnailTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
