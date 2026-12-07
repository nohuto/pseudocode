/*
 * XREFs of ??_ECImageDownloader@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloader@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CImageDownloader *__fastcall CImageDownloader::`vector deleting destructor'(CImageDownloader *this, char a2)
{
  CImageDownloader::~CImageDownloader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
