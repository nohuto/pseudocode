/*
 * XREFs of ?GetConflictCount@CConflictDialogData@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogData::GetConflictCount(CConflictDialogData *this, unsigned int *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 44) )
  {
    *a2 = *((_DWORD *)this + 16);
  }
  else
  {
    return (unsigned int)-2147483634;
  }
  return v2;
}
