/*
 * XREFs of CmpSetAccessStateForBackupRestore
 * Callers:
 *     CmpCheckCreateAccessOnKcbStack
 *     CmpCheckKeySecurityDescriptorAccess
 * Callees:
 *     SepAdjustAccessStateForConstraints
 *     SeSinglePrivilegeCheckEx
 */

__int64 __fastcall CmpSetAccessStateForBackupRestore(struct _ACCESS_STATE *a1, char a2, __int64 a3, char a4)
{
  ACCESS_MASK *p_PreviouslyGrantedAccess; // rbx
  ACCESS_MASK *v9; // r14

  p_PreviouslyGrantedAccess = &a1->PreviouslyGrantedAccess;
  a1->PreviouslyGrantedAccess = 0;
  if ( (unsigned __int8)SeSinglePrivilegeCheckEx(*(_QWORD *)&SeBackupPrivilege, &a1->SubjectSecurityContext, a2) )
  {
    a1->Flags |= 2u;
    v9 = &a1->PreviouslyGrantedAccess;
    *p_PreviouslyGrantedAccess |= 0x1020019u;
  }
  else
  {
    v9 = p_PreviouslyGrantedAccess;
  }
  if ( (unsigned __int8)SeSinglePrivilegeCheckEx(*(_QWORD *)&SeRestorePrivilege, &a1->SubjectSecurityContext, a2) )
  {
    a1->Flags |= 4u;
    *p_PreviouslyGrantedAccess |= 0x10F0006u;
  }
  else
  {
    v9 = p_PreviouslyGrantedAccess;
  }
  if ( a4 )
  {
    a1->OriginalDesiredAccess = *p_PreviouslyGrantedAccess;
  }
  if ( !*v9 )
  {
    return 3221225506LL;
  }
  SepAdjustAccessStateForConstraints((__int64)CmKeyObjectType, a3, 1, a1);
  a1->RemainingDesiredAccess = a1->OriginalDesiredAccess & ~*v9;
  return 0LL;
}
