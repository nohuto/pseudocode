/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18059F870
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801498B4 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     SetEvalStateEx @ 0x1800F4208 (SetEvalStateEx.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1800F5660 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x180149DB8 (GetEvalStateEx.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
    Ptr = (struct ICondition *)DPA_GetPtr(v4, i);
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
