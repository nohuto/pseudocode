/*
 * XREFs of ?Release@CTopViewCommand@@UEAAKXZ @ 0x18012F300
 * Callers:
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F000 (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CTopViewCommand@@WBA@EAAKXZ @ 0x1803117E0 (-Release@CTopViewCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1801B45E0 (--_GCTopViewCommand@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewCommand::Release(CTopViewCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CTopViewCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
