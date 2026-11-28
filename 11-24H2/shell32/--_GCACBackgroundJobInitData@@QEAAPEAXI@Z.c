/*
 * XREFs of ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1804B435C
 * Callers:
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KKPEAUIAutoCompTestHook@@@Z @ 0x1804B4900 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KKP.c)
 *     _GenerateCompletionList @ 0x1804B4CA0 (_GenerateCompletionList.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CACBackgroundJobInitData@@QEAA@XZ @ 0x1804B4244 (--1CACBackgroundJobInitData@@QEAA@XZ.c)
 */

CACBackgroundJobInitData *__fastcall CACBackgroundJobInitData::`scalar deleting destructor'(
        CACBackgroundJobInitData *this)
{
  CACBackgroundJobInitData::~CACBackgroundJobInitData(this);
  operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
