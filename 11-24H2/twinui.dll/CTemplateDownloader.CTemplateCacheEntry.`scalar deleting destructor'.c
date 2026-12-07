/*
 * XREFs of ??_GCTemplateCacheEntry@CTemplateDownloader@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CTemplateDownloader::CTemplateCacheEntry *__fastcall CTemplateDownloader::CTemplateCacheEntry::`scalar deleting destructor'(
        CTemplateDownloader::CTemplateCacheEntry *this,
        char a2)
{
  CTemplateDownloader::CTemplateCacheEntry::~CTemplateCacheEntry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
