/*
 * XREFs of ??_ECTemplateDownloader@@EEAAPEAXI@Z @ 0x180190BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CTemplateDownloader@@EEAA@XZ @ 0x180190518 (--1CTemplateDownloader@@EEAA@XZ.c)
 */

CTemplateDownloader *__fastcall CTemplateDownloader::`vector deleting destructor'(CTemplateDownloader *this, char a2)
{
  CTemplateDownloader::~CTemplateDownloader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
