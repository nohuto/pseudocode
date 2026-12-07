/*
 * XREFs of ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetConflictItemStateCount@CConflictDialogDataDecorator@@UEAAJPEAK000@Z
 *     ?UpdateComplementaryConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_CHECKBOX_STATE@@0@Z
 */

__int64 __fastcall CConflictDialogDataDecorator::InitializeAsCurrentMode(CConflictDialogDataDecorator *this)
{
  __int64 result; // rax

  result = CConflictDialogDataDecorator::GetConflictItemStateCount(
             this,
             (unsigned int *)this + 16,
             (unsigned int *)this + 17,
             (unsigned int *)this + 18,
             (unsigned int *)this + 19);
  if ( (int)result >= 0 && *(_DWORD *)(*((_QWORD *)this + 4) + 4LL) == 1 )
  {
    return CConflictDialogDataDecorator::UpdateComplementaryConflictState((__int64)this, 1, 1);
  }
  return result;
}
