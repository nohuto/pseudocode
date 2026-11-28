/*
 * XREFs of ??1CSortOrder@@QEAA@XZ @ 0x1802B3F54
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802B5C90 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ??1?$CList@PEAVCLanguageAssemblyList@@@@QEAA@XZ @ 0x1802B3ED4 (--1-$CList@PEAVCLanguageAssemblyList@@@@QEAA@XZ.c)
 *     ?Clear@CSortOrder@@QEAAXXZ @ 0x1802B4320 (-Clear@CSortOrder@@QEAAXXZ.c)
 */

void __fastcall CSortOrder::~CSortOrder(CSortOrder *this)
{
  CSortOrder::Clear(this);
  CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>((__int64)this + 64);
  CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>((__int64)this);
}
