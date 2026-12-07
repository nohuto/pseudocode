/*
 * XREFs of CmpJoinClassOfTrust
 * Callers:
 *     CmpLoadKeyCommon
 *     CmpResolveHiveLoadConflict
 * Callees:
 *     CmpLockHiveListExclusive
 *     CmpPerformTrustClassAccessCheck
 *     CmpUnlockHiveList
 */

__int64 __fastcall CmpJoinClassOfTrust(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  result = CmpPerformTrustClassAccessCheck(a2, a3);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(a2 + 4112) & 1) != 0 )
    {
      CmpLockHiveListExclusive();
      v6 = *(_QWORD **)(a2 + 4128);
      v7 = (_QWORD *)(a1 + 4120);
      if ( *v6 != a2 + 4120 )
      {
        __fastfail(3u);
      }
      *v7 = a2 + 4120;
      *(_QWORD *)(a1 + 4128) = v6;
      *v6 = v7;
      *(_QWORD *)(a2 + 4128) = v7;
      CmpUnlockHiveList();
    }
    else
    {
      *(_DWORD *)(a1 + 4112) &= ~1u;
    }
    return 0LL;
  }
  return result;
}
