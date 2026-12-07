/*
 * XREFs of ??_GCItemCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CItemCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CItemCommand *__fastcall CItemCommand::`scalar deleting destructor'(CItemCommand *this, char a2)
{
  CItemCommand::~CItemCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
