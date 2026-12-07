/*
 * XREFs of ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRibbonDeleteCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CRibbonDeleteCommand *__fastcall CRibbonDeleteCommand::`scalar deleting destructor'(
        CRibbonDeleteCommand *this,
        char a2)
{
  CRibbonDeleteCommand::~CRibbonDeleteCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
