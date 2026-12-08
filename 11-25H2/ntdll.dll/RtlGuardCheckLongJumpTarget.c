/*
 * XREFs of RtlGuardCheckLongJumpTarget
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     bsearch_s
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     RtlAcquireSRWLockShared
 *     RtlFailFast2
 *     RtlpxLookupFunctionTable
 *     RtlReleaseSRWLockShared
 */

NTSTATUS RtlGuardCheckLongJumpTarget(PVOID PcValue, BOOL IsFastFail, PBOOL IsLongJumpTarget)
{
  bool v4; // r14
  char v6; // bp
  int v7; // edi
  _DWORD *Config; // rax
  rsize_t v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rdi
  PVOID BaseOfImage[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  int Key; // [rsp+88h] [rbp+20h] BYREF

  v4 = IsFastFail;
  Key = 0;
  if ( LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0 )
  {
    v6 = 0;
    *(_OWORD *)BaseOfImage = 0LL;
    v14 = 0LL;
    if ( (unsigned __int64)PcValue < *((_QWORD *)&xmmword_1801ED440 + 1)
      || (unsigned __int64)PcValue >= *((_QWORD *)&xmmword_1801ED440 + 1)
                                    + (unsigned __int64)(unsigned int)qword_1801ED450 )
    {
      RtlpxLookupFunctionTable(PcValue, (char **)BaseOfImage);
    }
    else
    {
      *(_OWORD *)BaseOfImage = xmmword_1801ED440;
    }
    v7 = (int)BaseOfImage[1];
    if ( BaseOfImage[1] )
    {
      Config = LdrImageDirectoryEntryToLoadConfigEx(BaseOfImage[1]);
      if ( Config )
      {
        if ( *Config >= 0xC0u && (Config[36] & 0x10000) != 0 )
        {
          Key = (_DWORD)PcValue - v7;
          v10 = *((_QWORD *)Config + 23);
          if ( !v10
            || !bsearch_s(
                  &Key,
                  *((const void **)Config + 22),
                  v10,
                  (unsigned int)((Config[36] >> 28) + 4),
                  RtlpTargetCompare,
                  0LL) )
          {
            goto LABEL_21;
          }
        }
      }
    }
    else
    {
      if ( !RtlpProtectedPolicies )
      {
        goto LABEL_21;
      }
      RtlAcquireSRWLockShared(&RtlpProtectedPoliciesSRWLock);
      v11 = bsearch(
              &unk_180185238,
              RtlpProtectedPolicies,
              (unsigned int)RtlpProtectedPoliciesActiveCount,
              0x18uLL,
              RtlpCompareProtectedPolicyEntry);
      if ( !v11 )
      {
        RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
        goto LABEL_21;
      }
      v12 = v11[2];
      RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
      if ( !v12 )
      {
LABEL_21:
        if ( !v4 )
        {
          RtlFailFast2(0x26u, (__int64)PcValue);
        }
        goto LABEL_8;
      }
    }
    v6 = 1;
LABEL_8:
    if ( IsLongJumpTarget )
    {
      *(_BYTE *)IsLongJumpTarget = v6;
    }
    return 0;
  }
  if ( IsLongJumpTarget )
  {
    *(_BYTE *)IsLongJumpTarget = 1;
  }
  return 0;
}
