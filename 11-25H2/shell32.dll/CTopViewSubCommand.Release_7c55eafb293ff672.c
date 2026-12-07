/*
 * XREFs of ?Release@CTopViewSubCommand@@UEAAKXZ
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ
 *     ?Release@CTopViewSubCommand@@WBA@EAAKXZ
 * Callees:
 *     ??_GCTopViewSubCommand@@EEAAPEAXI@Z
 */

__int64 __fastcall CTopViewSubCommand::Release(CTopViewSubCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CTopViewSubCommand::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
