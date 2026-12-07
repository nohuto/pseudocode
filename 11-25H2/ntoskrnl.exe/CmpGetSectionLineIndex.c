/*
 * XREFs of CmpGetSectionLineIndex
 * Callers:
 *     EmpInfParseGetValueFromSectionAndKeyName
 *     EmpParseCallbacks
 *     EmpParseEntryTypes
 *     EmpParseRuleExpression
 *     EmpParseRules
 *     EmpParseStrings
 *     EmpParseTargetRules
 * Callees:
 *     CmpProcessForSimpleStringSub
 *     CmpSearchLineInSectionByIndex
 *     CmpSearchSectionByName
 */

_BYTE *__fastcall CmpGetSectionLineIndex(__int64 ***a1, const char *a2, unsigned int a3, unsigned int a4)
{
  __int64 **v7; // rax
  _QWORD *v8; // rax
  __int64 **v9; // rdx
  int v10; // ecx

  v7 = CmpSearchSectionByName(a1, a2);
  if ( v7 )
  {
    v8 = CmpSearchLineInSectionByIndex((__int64)v7, a3);
    if ( v8 )
    {
      v9 = (__int64 **)v8[2];
      v10 = 0;
      if ( a4 )
      {
        while ( v9 )
        {
          v9 = (__int64 **)*v9;
          if ( ++v10 >= a4 )
          {
            goto LABEL_6;
          }
        }
      }
      else
      {
LABEL_6:
        if ( v9 )
        {
          return CmpProcessForSimpleStringSub((__int64)a1, v9[1]);
        }
      }
    }
  }
  return 0LL;
}
