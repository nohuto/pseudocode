/*
 * XREFs of ??1?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??R?$default_delete@VCChainingHelper@@@std@@QEBAXPEAVCChainingHelper@@@Z
 */

void __fastcall std::unique_ptr<CChainingHelper>::~unique_ptr<CChainingHelper>(CDxHandleBitmapRealization ***a1)
{
  if ( *a1 )
  {
    std::default_delete<CChainingHelper>::operator()((__int64)a1, *a1);
  }
}
