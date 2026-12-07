/*
 * XREFs of ??_GCDrawListEntryBatch@@EEAAPEAXI@Z
 * Callers:
 *     ??1?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callees:
 *     ??1CDrawListEntryBatch@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDrawListEntryBatch *__fastcall CDrawListEntryBatch::`scalar deleting destructor'(CDrawListEntryBatch *this, char a2)
{
  CDrawListEntryBatch::~CDrawListEntryBatch(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
