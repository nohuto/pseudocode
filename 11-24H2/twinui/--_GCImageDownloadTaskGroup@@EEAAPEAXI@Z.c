/*
 * XREFs of ??_GCImageDownloadTaskGroup@@EEAAPEAXI@Z @ 0x180195160
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ @ 0x180194D78 (--1CImageDownloadTaskGroup@@EEAA@XZ.c)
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
