/*
 * XREFs of ??_GCScfFileExecute@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CScfFileExecute *__fastcall CScfFileExecute::`scalar deleting destructor'(CScfFileExecute *this, char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
