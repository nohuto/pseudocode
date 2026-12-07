/*
 * XREFs of EmpParseRules
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyName
 *     CmpGetSectionLineIndex
 *     CmpGetSectionLineIndexValueCount
 *     EmpInfParseGetGuidFromName
 *     EmpInfParseGetSectionLineCount
 *     EmpInfParseSearchDependencyList
 *     EmpParseRuleExpression
 *     EmpSearchEntryDatabase
 *     EmpSearchRuleDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     strtoul
 */

__int64 __fastcall EmpParseRules(__int64 ***a1)
{
  unsigned int v2; // esi
  int GuidFromName; // edi
  unsigned int SectionLineCount; // r13d
  const char *KeyName; // r12
  char *Pool2; // rax
  __int64 v7; // rbx
  GUID *v8; // r9
  _QWORD *v9; // rax
  void *v10; // rcx
  const char *SectionLineIndex; // rax
  const char *v12; // rax
  unsigned int SectionLineIndexValueCount; // eax
  __int64 v14; // r9
  unsigned int v15; // ebp
  bool v16; // zf
  unsigned int v17; // eax
  PVOID v18; // rax
  unsigned int i; // edi
  const char *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // r14
  _QWORD *v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rbp
  __int64 v27; // rdx
  _QWORD *v28; // rax
  unsigned int j; // edi
  __int64 v30; // rdx
  _QWORD *v31; // rax
  void *v32; // rcx
  GUID v34; // [rsp+20h] [rbp-48h] BYREF

  v34 = 0LL;
  v2 = 0;
  GuidFromName = 0;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "RuleDef");
  if ( SectionLineCount )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v2 >= SectionLineCount )
          {
            return (unsigned int)GuidFromName;
          }
          KeyName = (const char *)CmpGetKeyName(a1, "RuleDef", v2);
          if ( !KeyName )
          {
            return 0;
          }
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x68uLL, 'tiME');
          v7 = (__int64)Pool2;
          if ( !Pool2 )
          {
            return (unsigned int)-1073741670;
          }
          *((_DWORD *)Pool2 + 4) = 1;
          Pool2[20] = 0;
          v8 = (GUID *)Pool2;
          *((_QWORD *)Pool2 + 7) = 0LL;
          *((_QWORD *)Pool2 + 8) = 0LL;
          *((_QWORD *)Pool2 + 9) = 0LL;
          *((_QWORD *)Pool2 + 4) = 0LL;
          v9 = Pool2 + 80;
          v9[1] = v9;
          *v9 = v9;
          *(_DWORD *)(v7 + 48) = 0;
          *(_DWORD *)(v7 + 40) = 0;
          GuidFromName = EmpInfParseGetGuidFromName(a1, "RuleNameGuidDef", KeyName, v8);
          v10 = (void *)v7;
          if ( GuidFromName >= 0 && !EmpSearchRuleDatabase((_QWORD *)v7) )
          {
            break;
          }
          ExFreePoolWithTag(v10, 'tiME');
          ++v2;
        }
        SectionLineIndex = CmpGetSectionLineIndex(a1, "RuleDef", v2, 0);
        if ( SectionLineIndex )
        {
          *(_DWORD *)(v7 + 40) = strtoul(SectionLineIndex, 0LL, 10);
          v12 = CmpGetSectionLineIndex(a1, "RuleDef", v2, 1u);
          if ( v12 )
          {
            *(_DWORD *)(v7 + 44) = strtoul(v12, 0LL, 10);
            SectionLineIndexValueCount = CmpGetSectionLineIndexValueCount(a1, "RuleDef", v2);
            v15 = SectionLineIndexValueCount;
            if ( SectionLineIndexValueCount >= 2 )
            {
              break;
            }
          }
        }
LABEL_38:
        ExFreePoolWithTag((PVOID)v7, 'tiME');
        ++v2;
        GuidFromName = 0;
      }
      v16 = SectionLineIndexValueCount == 2;
      v17 = SectionLineIndexValueCount - 2;
      *(_DWORD *)(v7 + 48) = v17;
      if ( !v16 )
      {
        v18 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v17, 'tiME');
        *(_QWORD *)(v7 + 56) = v18;
        if ( !v18 )
        {
          ExFreePoolWithTag((PVOID)v7, 'tiME');
          return (unsigned int)-1073741670;
        }
        for ( i = 2; i < v15; ++i )
        {
          v20 = CmpGetSectionLineIndex(a1, "RuleDef", v2, i);
          if ( EmpInfParseGetGuidFromName(a1, "EntryTypeGuidDef", v20, &v34) < 0
            || (v21 = EmpSearchEntryDatabase(&v34)) == 0LL )
          {
LABEL_21:
            v24 = i - 2;
            if ( i != 2 )
            {
              v25 = 0LL;
              v26 = v24;
              do
              {
                v27 = *(_QWORD *)(v25 + *(_QWORD *)(v7 + 56));
                v28 = *(_QWORD **)(v27 + 72);
                if ( *(v28 - 1) == v7 )
                {
                  if ( v28 )
                  {
                    *(_QWORD *)(v27 + 72) = *v28;
                  }
                  ExFreePoolWithTag(v28 - 1, 'tiME');
                }
                v25 += 8LL;
                --v26;
              }
              while ( v26 );
            }
            goto LABEL_36;
          }
          v22 = v21 + 9;
          *(_QWORD *)(*(_QWORD *)(v7 + 56) + 8LL * (i - 2)) = v21;
          if ( !EmpInfParseSearchDependencyList((_QWORD **)v21 + 9, v7) )
          {
            v23 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
            if ( !v23 )
            {
              goto LABEL_21;
            }
            *v23 = v7;
            v23[1] = *v22;
            *v22 = v23 + 1;
          }
        }
      }
      GuidFromName = EmpParseRuleExpression(a1, KeyName, v7, v14);
      if ( GuidFromName < 0 )
      {
        for ( j = 0; j < *(_DWORD *)(v7 + 48); ++j )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 8LL * j);
          v31 = *(_QWORD **)(v30 + 72);
          if ( *(v31 - 1) == v7 )
          {
            if ( v31 )
            {
              *(_QWORD *)(v30 + 72) = *v31;
            }
            ExFreePoolWithTag(v31 - 1, 'tiME');
          }
        }
LABEL_36:
        v32 = *(void **)(v7 + 56);
        if ( v32 )
        {
          ExFreePoolWithTag(v32, 'tiME');
        }
        goto LABEL_38;
      }
      ++v2;
      *(_QWORD *)(v7 + 24) = EmpRuleListHead;
      ++EmpNumberOfRules;
      EmpRuleListHead = v7 + 24;
    }
  }
  return (unsigned int)GuidFromName;
}
