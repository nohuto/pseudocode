/*
 * XREFs of CmpBlockTwoHiveWrites
 * Callers:
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 *     CmSaveMergedKeys
 * Callees:
 *     CmpDereferenceHive
 *     CmpGetNextActiveHive
 *     CmpReferenceHive
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

__int64 __fastcall CmpBlockTwoHiveWrites(__int64 a1, __int64 a2, char a3)
{
  char v3; // r14
  char v4; // bp
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v10; // rbx
  __int64 v12; // rcx

  v3 = 0;
  v4 = 0;
  for ( i = 0LL; ; i = v10 )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    v10 = (_EX_RUNDOWN_REF *)NextActiveHive;
    if ( !NextActiveHive )
    {
      break;
    }
    if ( (__int64 *)a1 == NextActiveHive || (__int64 *)a2 == NextActiveHive )
    {
      if ( a3 )
      {
        CmpReferenceHive((__int64)NextActiveHive);
      }
      HvLockHiveFlusherExclusive((__int64)v10);
      if ( (_EX_RUNDOWN_REF *)a1 == v10 )
      {
        v3 = 1;
      }
      else
      {
        v4 = 1;
      }
      if ( (!a1 || v3 == 1) && (!a2 || v4 == 1) )
      {
        ExReleaseRundownProtection_0(v10 + 205);
        break;
      }
    }
  }
  if ( a1 && !v3 )
  {
    if ( v4 != 1 )
    {
      return 3221225524LL;
    }
    HvUnlockHiveFlusherExclusive(a2);
    if ( !a3 )
    {
      return 3221225524LL;
    }
    v12 = a2;
    goto LABEL_27;
  }
  if ( !a2 || v4 )
  {
    return 0LL;
  }
  if ( v3 == 1 )
  {
    HvUnlockHiveFlusherExclusive(a1);
    if ( a3 )
    {
      v12 = a1;
LABEL_27:
      CmpDereferenceHive(v12);
    }
  }
  return 3221225524LL;
}
