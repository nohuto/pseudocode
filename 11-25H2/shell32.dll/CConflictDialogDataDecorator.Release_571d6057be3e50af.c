/*
 * XREFs of ?Release@CConflictDialogDataDecorator@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CConflictDialogDataDecorator@@W7EAAKXZ
 * Callees:
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z
 */

__int64 __fastcall CConflictDialogDataDecorator::Release(CConflictDialogDataDecorator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CConflictDialogDataDecorator::`vector deleting destructor'(this, 1);
  }
  return v1;
}
