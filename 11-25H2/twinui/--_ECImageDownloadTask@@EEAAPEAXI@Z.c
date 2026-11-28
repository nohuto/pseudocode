/*
 * XREFs of ??_ECImageDownloadTask@@EEAAPEAXI@Z @ 0x180194790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CImageDownloadTask@@EEAA@XZ @ 0x180194364 (--1CImageDownloadTask@@EEAA@XZ.c)
 */

CImageDownloadTask *__fastcall CImageDownloadTask::`vector deleting destructor'(CImageDownloadTask *this, char a2)
{
  CImageDownloadTask::~CImageDownloadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
