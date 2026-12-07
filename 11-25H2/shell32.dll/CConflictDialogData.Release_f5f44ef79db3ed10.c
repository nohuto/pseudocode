/*
 * XREFs of ?Release@CConflictDialogData@@UEAAKXZ
 * Callers:
 *     ?Release@CConflictDialogData@@W7EAAKXZ
 *     ?Release@CConflictDialogData@@WBA@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConflictDialogData::Release(CConflictDialogData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    (**((void (__fastcall ***)(char *, __int64))this + 3))((char *)this + 24, 1LL);
  }
  return v1;
}
