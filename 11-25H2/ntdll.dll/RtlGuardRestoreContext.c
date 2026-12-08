/*
 * XREFs of RtlGuardRestoreContext
 * Callers:
 *     KiUserExceptionDispatcher
 * Callees:
 *     bsearch
 *     bsearch_s
 *     LdrControlFlowGuardEnforced
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpValidateUserCallTarget
 *     LdrpValidateUserCallTargetES
 *     RtlAcquireSRWLockShared
 *     RtlFailFast2
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardIsValidStackPointer
 *     RtlpxLookupFunctionTable
 *     RtlReleaseSRWLockShared
 *     RtlRestoreContext
 */

void __cdecl RtlGuardRestoreContext(PCONTEXT ContextRecord, struct _EXCEPTION_RECORD *ExceptionRecord)
{
  int ExceptionCode; // eax
  unsigned __int64 v5; // rdi
  ULONG64 CfgBitMap; // rdx
  void *v7; // rbp
  int v8; // edi
  _DWORD *Config; // rax
  rsize_t v10; // r8
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rdi
  PVOID BaseOfImage[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  int Key; // [rsp+78h] [rbp+10h] BYREF

  if ( !ExceptionRecord )
  {
LABEL_23:
    if ( !LdrSystemDllInitBlock.CfgBitMap
      || (LdrSystemDllInitBlock.Flags & 1) != 0
      || RtlGuardIsValidStackPointer(ContextRecord->Rsp) )
    {
      goto LABEL_26;
    }
    goto LABEL_33;
  }
  ExceptionCode = ExceptionRecord->ExceptionCode;
  if ( ExceptionRecord->ExceptionCode != -2147483610 )
  {
    if ( ExceptionCode == -2147483607 )
    {
      if ( ExceptionRecord->NumberParameters )
      {
        v11 = ExceptionRecord->ExceptionInformation[0];
        if ( LdrControlFlowGuardEnforced() )
        {
          if ( LdrControlFlowGuardEnforcedWithExportSuppression() )
          {
            LdrpValidateUserCallTargetES(v11);
          }
          else
          {
            LdrpValidateUserCallTarget(v11);
          }
        }
      }
    }
    else if ( ExceptionCode == -1073741785 )
    {
      if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
      {
        RtlGuardCheckExceptionHandler((PVOID)ContextRecord->Rip, 0, 0LL);
      }
      goto LABEL_26;
    }
    goto LABEL_23;
  }
  v5 = ExceptionRecord->ExceptionInformation[0];
  CfgBitMap = LdrSystemDllInitBlock.CfgBitMap;
  if ( LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0 )
  {
    if ( RtlGuardIsValidStackPointer(*(_QWORD *)(v5 + 16)) )
    {
      CfgBitMap = LdrSystemDllInitBlock.CfgBitMap;
      goto LABEL_7;
    }
LABEL_33:
    __fastfail(0xDu);
  }
LABEL_7:
  if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
  {
    v7 = *(void **)(v5 + 80);
    Key = 0;
    if ( CfgBitMap )
    {
      if ( (LdrSystemDllInitBlock.Flags & 1) == 0 )
      {
        v15 = 0LL;
        *(_OWORD *)BaseOfImage = 0LL;
        if ( (unsigned __int64)v7 < *((_QWORD *)&xmmword_1801ED440 + 1)
          || (unsigned __int64)v7 >= *((_QWORD *)&xmmword_1801ED440 + 1)
                                   + (unsigned __int64)(unsigned int)qword_1801ED450 )
        {
          RtlpxLookupFunctionTable(v7, (char **)BaseOfImage);
        }
        else
        {
          *(_OWORD *)BaseOfImage = xmmword_1801ED440;
        }
        v8 = (int)BaseOfImage[1];
        if ( BaseOfImage[1] )
        {
          Config = LdrImageDirectoryEntryToLoadConfigEx(BaseOfImage[1]);
          if ( Config )
          {
            if ( *Config >= 0xC0u && (Config[36] & 0x10000) != 0 )
            {
              Key = (_DWORD)v7 - v8;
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
                goto LABEL_36;
              }
            }
          }
        }
        else
        {
          if ( !RtlpProtectedPolicies )
          {
            goto LABEL_36;
          }
          RtlAcquireSRWLockShared(&RtlpProtectedPoliciesSRWLock);
          v12 = bsearch(
                  &unk_180185238,
                  RtlpProtectedPolicies,
                  (unsigned int)RtlpProtectedPoliciesActiveCount,
                  0x18uLL,
                  RtlpCompareProtectedPolicyEntry);
          if ( !v12 )
          {
            RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
            goto LABEL_36;
          }
          v13 = v12[2];
          RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
          if ( !v13 )
          {
LABEL_36:
            RtlFailFast2(0x26u, (__int64)v7);
          }
        }
      }
    }
  }
LABEL_26:
  RtlRestoreContext(ContextRecord, ExceptionRecord);
}
