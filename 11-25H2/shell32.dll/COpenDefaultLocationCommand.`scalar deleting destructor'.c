/*
 * XREFs of ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall COpenDefaultLocationCommand::`scalar deleting destructor'(void **this, char a2)
{
  COpenDefaultLocationCommand::~COpenDefaultLocationCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
