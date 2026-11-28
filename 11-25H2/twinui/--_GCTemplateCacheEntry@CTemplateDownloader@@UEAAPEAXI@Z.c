/*
 * XREFs of ??_GCTemplateCacheEntry@CTemplateDownloader@@UEAAPEAXI@Z @ 0x180190B40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ @ 0x180190490 (--1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ.c)
 */

CTemplateDownloader::CTemplateCacheEntry *__fastcall CTemplateDownloader::CTemplateCacheEntry::`scalar deleting destructor'(
        CTemplateDownloader::CTemplateCacheEntry *this,
        char a2)
{
  CTemplateDownloader::CTemplateCacheEntry::~CTemplateCacheEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
