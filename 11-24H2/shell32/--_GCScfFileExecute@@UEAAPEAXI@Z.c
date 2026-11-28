/*
 * XREFs of ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x18024A890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x18024A7FC (--1CExecuteCommandBase@@MEAA@XZ.c)
 */

CScfFileExecute *__fastcall CScfFileExecute::`scalar deleting destructor'(CScfFileExecute *this, char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
