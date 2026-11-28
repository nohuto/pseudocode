/*
 * XREFs of ??_GCScreenshotDataProviderHandler@@UEAAPEAXI@Z @ 0x18012DA50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CScreenshotDataProviderHandler@@UEAA@XZ @ 0x18012D4D0 (--1CScreenshotDataProviderHandler@@UEAA@XZ.c)
 */

CScreenshotDataProviderHandler *__fastcall CScreenshotDataProviderHandler::`scalar deleting destructor'(
        CScreenshotDataProviderHandler *this,
        char a2)
{
  CScreenshotDataProviderHandler::~CScreenshotDataProviderHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
