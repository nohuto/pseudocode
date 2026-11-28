/*
 * XREFs of ??_ECImageDownloader@@EEAAPEAXI@Z @ 0x1801951A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CImageDownloader@@EEAA@XZ @ 0x180194E00 (--1CImageDownloader@@EEAA@XZ.c)
 */

CImageDownloader *__fastcall CImageDownloader::`vector deleting destructor'(CImageDownloader *this, char a2)
{
  CImageDownloader::~CImageDownloader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
