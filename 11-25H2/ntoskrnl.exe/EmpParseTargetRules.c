/*
 * XREFs of EmpParseTargetRules
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyName
 *     CmpGetSectionLineIndex
 *     CmpGetSectionLineIndexValueCount
 *     EmpInfParseGetGuidFromName
 *     EmpInfParseGetSectionLineCount
 *     EmpParseTargetRuleStringIndexList
 *     EmpSearchRuleDatabase
 *     EmpSearchTargetRuleList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall EmpParseTargetRules(__int64 ***a1)
{
  unsigned int v2; // edi
  unsigned int SectionLineCount; // eax
  unsigned int i; // ebx
  const char *KeyName; // rax
  _QWORD *v6; // rax
  __int64 v7; // rsi
  int v8; // eax
  int v9; // ebp
  PVOID v10; // r14
  _QWORD *v11; // r13
  int v12; // r8d
  unsigned int v13; // r12d
  PVOID Pool2; // rax
  void *v15; // rcx
  unsigned int v16; // r13d
  unsigned int v17; // edi
  _BYTE *SectionLineIndex; // rax
  _QWORD *v19; // rax
  unsigned int v21; // [rsp+40h] [rbp-58h]
  int v22; // [rsp+44h] [rbp-54h] BYREF
  unsigned int SectionLineIndexValueCount; // [rsp+48h] [rbp-50h]
  unsigned int v24; // [rsp+4Ch] [rbp-4Ch]
  int GuidFromName; // [rsp+50h] [rbp-48h]
  GUID v26; // [rsp+58h] [rbp-40h] BYREF

  v26 = 0LL;
  v2 = 0;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "TargetRuleDef");
  v21 = SectionLineCount;
  if ( SectionLineCount )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= SectionLineCount )
      {
        return v2;
      }
      v2 = 0;
      KeyName = (const char *)CmpGetKeyName(a1, "TargetRuleDef", i);
      if ( KeyName )
      {
        GuidFromName = EmpInfParseGetGuidFromName(a1, "RuleNameGuidDef", KeyName, &v26);
        v2 = GuidFromName;
        if ( GuidFromName >= 0 )
        {
          v6 = EmpSearchRuleDatabase(&v26);
          v7 = (__int64)v6;
          if ( v6 )
          {
            v8 = *((_DWORD *)v6 + 10);
            v9 = 0;
            v10 = 0LL;
            v22 = 0;
            if ( !(*(_DWORD *)(v7 + 44) + v8) )
            {
              goto LABEL_20;
            }
            SectionLineIndexValueCount = CmpGetSectionLineIndexValueCount(a1, "TargetRuleDef", i);
            if ( !SectionLineIndexValueCount )
            {
              goto LABEL_5;
            }
            v11 = EmpSearchTargetRuleList(v7);
            v13 = v12 * (*(_DWORD *)(v7 + 44) + *(_DWORD *)(v7 + 40));
            if ( v11 )
            {
              v13 += *((_DWORD *)v11 + 6);
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v13, 'tiME');
              v10 = Pool2;
              if ( !Pool2 )
              {
                return (unsigned int)-1073741670;
              }
              memmove(Pool2, (const void *)v11[2], 4LL * *((unsigned int *)v11 + 6));
              v9 = *((_DWORD *)v11 + 6);
              v15 = (void *)v11[2];
              v22 = v9;
              ExFreePoolWithTag(v15, 'tiME');
            }
            else
            {
              v10 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v13, 'tiME');
              if ( !v10 )
              {
                return (unsigned int)-1073741670;
              }
            }
            v24 = 0;
            v16 = SectionLineIndexValueCount;
            if ( SectionLineIndexValueCount )
            {
              v17 = v24;
              do
              {
                SectionLineIndex = CmpGetSectionLineIndex(a1, "TargetRuleDef", i, v17);
                EmpParseTargetRuleStringIndexList(
                  a1,
                  SectionLineIndex,
                  *(_DWORD *)(v7 + 40),
                  *(_DWORD *)(v7 + 44),
                  (__int64)v10,
                  v13,
                  &v22);
                ++v17;
              }
              while ( v17 < v16 );
              v2 = GuidFromName;
              v9 = v22;
            }
            if ( v9 )
            {
LABEL_20:
              v19 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tiME');
              *(_DWORD *)v19 = 0;
              ++EmpNumberOfTargetRules;
              v19[1] = v7;
              v19[2] = v10;
              *((_DWORD *)v19 + 6) = v9;
              v19[4] = EmpTargetRuleListHead;
              EmpTargetRuleListHead = (__int64)(v19 + 4);
            }
            else
            {
              ExFreePoolWithTag(v10, 'tiME');
            }
          }
        }
      }
LABEL_5:
      SectionLineCount = v21;
    }
  }
  return v2;
}
