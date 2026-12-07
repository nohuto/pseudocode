/*
 * XREFs of CmpSetAccessStateForBackupRestore
 * Callers:
 *     CmpCheckCreateAccessOnKcbStack
 *     CmpCheckKeySecurityDescriptorAccess
 * Callees:
 *     SepAdjustAccessStateForConstraints
 *     SeSinglePrivilegeCheckEx
 */

__int64 __fastcall CmpSetAccessStateForBackupRestore(_DWORD *a1, char a2, __int64 a3, char a4)
{
  _DWORD *v4; // rbx
  _DWORD *v9; // r14

  v4 = a1 + 5;
  a1[5] = 0;
  if ( (unsigned __int8)SeSinglePrivilegeCheckEx(*(_QWORD *)&SeBackupPrivilege, (__int64)(a1 + 8), a2) )
  {
    a1[3] |= 2u;
    v9 = a1 + 5;
    *v4 |= 0x1020019u;
  }
  else
  {
    v9 = v4;
  }
  if ( (unsigned __int8)SeSinglePrivilegeCheckEx(*(_QWORD *)&SeRestorePrivilege, (__int64)(a1 + 8), a2) )
  {
    a1[3] |= 4u;
    *v4 |= 0x10F0006u;
  }
  else
  {
    v9 = v4;
  }
  if ( a4 )
  {
    a1[6] = *v4;
  }
  if ( !*v9 )
  {
    return 3221225506LL;
  }
  SepAdjustAccessStateForConstraints((__int64)CmKeyObjectType, a3, 1, (__int64)a1);
  a1[4] = a1[6] & ~*v9;
  return 0LL;
}
