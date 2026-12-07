/*
 * XREFs of ??_GCModernErrorDialogCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CModernErrorDialogCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CModernErrorDialogCommand *__fastcall CModernErrorDialogCommand::`scalar deleting destructor'(
        CModernErrorDialogCommand *this,
        char a2)
{
  CModernErrorDialogCommand::~CModernErrorDialogCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
