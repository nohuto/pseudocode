/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18028BD98
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x18028F200 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     SetEvalStateEx @ 0x18009D044 (SetEvalStateEx.c)
 *     DPA_GetPtr @ 0x1800CA580 (DPA_GetPtr.c)
 *     GetEvalStateEx @ 0x1800D8270 (GetEvalStateEx.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180293898 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  int EvalState; // ebx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  struct ICondition *Ptr; // rax
  struct ICondition *v7; // rsi
  BOOL v8; // ebx
  enum tagCONDITION_OPERATION v10; // [rsp+20h] [rbp-40h] BYREF
  LONG v11; // [rsp+24h] [rbp-3Ch] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  struct _tagpropertykey v13; // [rsp+40h] [rbp-20h] BYREF

  EvalState = 0;
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 10);
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( i >= v5 || EvalState < 0 )
      break;
    Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v4, i);
    v10 = COP_IMPLICIT;
    v7 = Ptr;
    EvalState = GetEvalStateEx(Ptr, (__int64)L"ES", (LONG *)&v10);
    if ( EvalState >= 0 && v10 == COP_IMPLICIT )
    {
      v10 = COP_IMPLICIT;
      memset(&v13, 0, sizeof(v13));
      memset(&pvar, 0, sizeof(pvar));
      EvalState = SHGetComparisonInfo(v7, &v13, &v10, &pvar);
      if ( EvalState >= 0 )
      {
        v8 = pvar.vt <= 1u;
        if ( ((v10 - 2) & 0xFFFFFFF7) == 0 )
          v8 = pvar.vt > 1u;
        v11 = 0;
        if ( (int)GetEvalStateEx(v7, (__int64)L"Negate", &v11) >= 0 && v11 == 1 )
          v8 = !v8;
        EvalState = SetEvalStateEx(v7, (__int64)L"ES", 2 - (unsigned int)v8);
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)EvalState;
}
