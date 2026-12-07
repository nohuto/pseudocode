/*
 * XREFs of EmpParseRuleTerm
 * Callers:
 *     EmpParseRuleExpression
 * Callees:
 *     __security_check_cookie
 *     EmpInfParseGetGuidFromName
 *     EmpParseRuleTermArgMapping
 *     EmpSearchCallbackDatabase
 *     EmpSearchRuleDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     strchr
 */

__int64 __fastcall EmpParseRuleTerm(__int64 ***a1, __int64 a2, _QWORD *a3, _QWORD *a4, unsigned int *a5)
{
  const char *v5; // rbx
  void *v8; // rsi
  char *v11; // rax
  char *v12; // r12
  int GuidFromName; // ebx
  _DWORD *v14; // rax
  int v15; // r14d
  int v16; // ebp
  int v17; // r15d
  _DWORD *v18; // rax
  unsigned int v19; // edi
  PVOID Pool2; // rax
  GUID v22; // [rsp+38h] [rbp-60h] BYREF

  v5 = (const char *)(a2 + 1);
  v8 = 0LL;
  v22 = 0LL;
  v11 = strchr((const char *)(a2 + 1), 40);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0;
    if ( *(_BYTE *)a2 == 63 )
    {
      GuidFromName = EmpInfParseGetGuidFromName(a1, "CallbackGuidDef", v5, &v22);
      if ( GuidFromName < 0 )
      {
        return (unsigned int)GuidFromName;
      }
      v14 = EmpSearchCallbackDatabase(&v22);
      if ( !v14 )
      {
        return (unsigned int)-1073741275;
      }
      *a3 = v14;
      v15 = v14[14];
      v16 = v14[15];
      v17 = v14[16];
    }
    else
    {
      GuidFromName = EmpInfParseGetGuidFromName(a1, "RuleNameGuidDef", v5, &v22);
      if ( GuidFromName < 0 )
      {
        return (unsigned int)GuidFromName;
      }
      v18 = EmpSearchRuleDatabase(&v22);
      if ( !v18 )
      {
        return (unsigned int)-1073741275;
      }
      *a3 = v18;
      v15 = v18[10];
      v16 = v18[11];
      v17 = v18[12];
    }
    *v12 = 40;
    v19 = v17 + v15 + v16;
    if ( v19 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v19, 'tsME');
      v8 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      if ( !EmpParseRuleTermArgMapping(v12, (__int64)Pool2, v15, v16, v17) )
      {
        GuidFromName = -1073741811;
        ExFreePoolWithTag(v8, 'tsME');
        return (unsigned int)GuidFromName;
      }
    }
    *a4 = v8;
    *a5 = v19;
    return (unsigned int)GuidFromName;
  }
  return (unsigned int)-1073741811;
}
