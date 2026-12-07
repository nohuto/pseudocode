/*
 * XREFs of ??_GCDirectFlipInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCDirectFlipInfo@@U?$default_delete@VCDirectFlipInfo@@@std@@@std@@QEAA@XZ
 *     ?ClearDirectFlip@COverlayContext@@IEAAXXZ
 * Callees:
 *     ??1CDirectFlipInfo@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDirectFlipInfo *__fastcall CDirectFlipInfo::`scalar deleting destructor'(CDirectFlipInfo *this)
{
  CDirectFlipInfo::~CDirectFlipInfo(this);
  operator delete(this);
  return this;
}
