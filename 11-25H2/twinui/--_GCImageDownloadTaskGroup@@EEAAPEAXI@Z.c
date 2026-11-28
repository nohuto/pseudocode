/*
 * XREFs of ??_GCImageDownloadTaskGroup@@EEAAPEAXI@Z @ 0x1801947D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ @ 0x1801943E8 (--1CImageDownloadTaskGroup@@EEAA@XZ.c)
 */

CImageDownloadTaskGroup *__fastcall CImageDownloadTaskGroup::`scalar deleting destructor'(
        CImageDownloadTaskGroup *this,
        char a2)
{
  CImageDownloadTaskGroup::~CImageDownloadTaskGroup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
