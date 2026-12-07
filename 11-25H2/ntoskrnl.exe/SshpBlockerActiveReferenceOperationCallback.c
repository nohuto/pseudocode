/*
 * XREFs of SshpBlockerActiveReferenceOperationCallback
 * Callers:
 *     SshpIterateParentBlockers
 * Callees:
 *     SshpSetBlockerActive
 */

char __fastcall SshpBlockerActiveReferenceOperationCallback(_DWORD *a1, char a2, __int64 a3)
{
  char v3; // r9
  char v4; // dl

  v3 = 0;
  if ( !*(_DWORD *)a3 )
  {
    if ( a2 )
    {
      if ( (a1[2] & 1) != 0 )
      {
        return v3;
      }
      return 1;
    }
    if ( a1 == *(_DWORD **)(a3 + 8) )
    {
      a1[5] += *(_DWORD *)(a3 + 16);
    }
    else if ( ++a1[6] == 1 )
    {
      ++a1[5];
    }
    if ( (a1[2] & 1) == 0 )
    {
      v4 = 1;
      goto LABEL_11;
    }
    return 1;
  }
  if ( !a2 )
  {
    return 1;
  }
  if ( a1 != *(_DWORD **)(a3 + 8) )
  {
    if ( (int)--a1[6] > 0 )
    {
      return v3;
    }
    *(_DWORD *)(a3 + 16) = 1;
  }
  a1[5] -= *(_DWORD *)(a3 + 16);
  if ( (int)a1[5] <= 0 )
  {
    v4 = 0;
LABEL_11:
    SshpSetBlockerActive((__int64)a1, v4);
    return 1;
  }
  return v3;
}
