/*
 * XREFs of SepConcatenatePrivileges
 * Callers:
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     IopCheckBackupRestorePrivilege
 *     ObCheckObjectAccess
 *     ObpGrantAccess
 *     SeAppendPrivileges
 * Callees:
 *     memmove
 */

__int64 __fastcall SepConcatenatePrivileges(_DWORD *a1, __int64 a2, unsigned int *a3)
{
  unsigned int v5; // r9d
  __int64 result; // rax

  if ( a1 )
  {
    if ( *a1 )
    {
      v5 = 12 * *a1 + 8;
    }
    else
    {
      v5 = 8;
    }
  }
  else
  {
    v5 = 0;
  }
  memmove((char *)a1 + v5, a3 + 2, 12 * *a3);
  result = *a3;
  *a1 += result;
  return result;
}
