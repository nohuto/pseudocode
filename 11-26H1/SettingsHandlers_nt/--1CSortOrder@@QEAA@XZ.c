/*
 * XREFs of ??1CSortOrder@@QEAA@XZ @ 0x18025E87C
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ??1?$CList@PEAVCLanguageAssemblyList@@@@QEAA@XZ @ 0x18025E7FC (--1-$CList@PEAVCLanguageAssemblyList@@@@QEAA@XZ.c)
 *     ?Clear@CSortOrder@@QEAAXXZ @ 0x18025EC54 (-Clear@CSortOrder@@QEAAXXZ.c)
 */

void __fastcall CSortOrder::~CSortOrder(CSortOrder *this)
{
  CSortOrder::Clear(this);
  CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>((__int64)this + 64);
  CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>((__int64)this);
}
