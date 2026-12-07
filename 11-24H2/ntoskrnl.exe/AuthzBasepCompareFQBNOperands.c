/*
 * XREFs of AuthzBasepCompareFQBNOperands
 * Callers:
 *     AuthzBasepEvaluateExpression
 *     AuthzBasepValueInSet
 * Callees:
 *     AuthzBasepCompareUnsigned
 *     AuthzBasepGetConstantOperand
 *     AuthzBasepGetOperandStringCaseForEvaluation
 *     AuthzBasepUnicodeStringFromOperandValue
 *     ExFreePoolWithTag
 *     RtlIsNameInExpression
 */

__int64 __fastcall AuthzBasepCompareFQBNOperands(unsigned __int8 a1, __int64 a2, BOOL *a3)
{
  wchar_t **p_Buffer; // rax
  __int64 v6; // r13
  __int64 v7; // rcx
  int OperandStringCaseForEvaluation; // r15d
  __int64 i; // rax
  __int64 v10; // rsi
  __int64 v11; // r12
  _QWORD *v12; // rcx
  UNICODE_STRING *p_Expression; // rdx
  UNICODE_STRING *p_Name; // rcx
  BOOLEAN IsNameInExpression; // al
  BOOLEAN v16; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  BOOL v19; // eax
  _BYTE *v20; // rdi
  wchar_t **v21; // rsi
  __int64 v23; // rcx
  int v24; // eax
  _WORD v25[2]; // [rsp+24h] [rbp-94h] BYREF
  unsigned int v26; // [rsp+28h] [rbp-90h] BYREF
  int v27; // [rsp+2Ch] [rbp-8Ch]
  unsigned __int64 v28; // [rsp+30h] [rbp-88h]
  unsigned __int64 v29; // [rsp+38h] [rbp-80h]
  _OWORD v30[2]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v31; // [rsp+60h] [rbp-58h]
  UNICODE_STRING Expression; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING Name; // [rsp+78h] [rbp-40h] BYREF
  char v35; // [rsp+D8h] [rbp+20h] BYREF

  v26 = 0;
  memset(v30, 0, sizeof(v30));
  LODWORD(v31) = 0;
  WORD2(v31) = 0;
  v28 = 0LL;
  v29 = 0LL;
  v25[0] = 0;
  v35 = 0;
  *a3 = 0;
  p_Buffer = &Expression.Buffer;
  v6 = 2LL;
  v7 = 2LL;
  do
  {
    *p_Buffer = 0LL;
    p_Buffer += 2;
    --v7;
  }
  while ( v7 );
  OperandStringCaseForEvaluation = AuthzBasepGetOperandStringCaseForEvaluation(a2, &v35);
  if ( OperandStringCaseForEvaluation < 0 )
  {
LABEL_33:
    *a3 = -1;
  }
  else
  {
    for ( i = 0LL; ; i = (unsigned int)(v27 + 1) )
    {
      v27 = i;
      if ( (unsigned int)i >= 2 )
      {
        break;
      }
      v10 = (unsigned int)i;
      v11 = 5 * i;
      if ( *(_DWORD *)(a2 + 40 * i + 12) == 1 )
      {
        if ( !*(_BYTE *)(a2 + 40 * i + 4) )
        {
          OperandStringCaseForEvaluation = -1073741406;
          goto LABEL_33;
        }
        OperandStringCaseForEvaluation = AuthzBasepGetConstantOperand(
                                           *(unsigned __int8 **)(a2 + 40 * i + 32),
                                           *(_DWORD *)(a2 + 40 * i + 24),
                                           (__int64)v30,
                                           (int *)&v26);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_33;
        }
        if ( LOWORD(v30[0]) != 3 )
        {
          goto LABEL_33;
        }
        OperandStringCaseForEvaluation = AuthzBasepUnicodeStringFromOperandValue(
                                           (__int64)v30,
                                           v35 == 0,
                                           &Expression.Length + 8 * (unsigned int)v10,
                                           (_BYTE *)v25 + v10);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_33;
        }
        OperandStringCaseForEvaluation = AuthzBasepGetConstantOperand(
                                           (unsigned __int8 *)(*(_QWORD *)(a2 + 8 * v11 + 32) + v26),
                                           *(_DWORD *)(a2 + 8 * v11 + 24) - v26,
                                           (__int64)v30,
                                           (int *)&v26);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_33;
        }
        if ( LOWORD(v30[0]) != 2 )
        {
          goto LABEL_33;
        }
        v12 = v31;
        *(&v28 + v10) = *v31;
        if ( *((_BYTE *)v12 + 8) == 2 )
        {
          goto LABEL_33;
        }
      }
      else
      {
        v23 = *(_QWORD *)(*(_QWORD *)(a2 + 40 * i + 16) + 48LL);
        *(&v28 + (unsigned int)i) = *(_QWORD *)v23;
        *(&Expression + (unsigned int)i) = *(UNICODE_STRING *)(v23 + 8);
      }
    }
    if ( *(_DWORD *)(a2 + 52) == 1 )
    {
      p_Expression = &Expression;
      p_Name = &Name;
    }
    else
    {
      p_Expression = &Name;
      p_Name = &Expression;
    }
    IsNameInExpression = RtlIsNameInExpression(p_Name, p_Expression, v35 == 0, 0LL);
    v16 = IsNameInExpression;
    v17 = v28;
    v18 = v29;
    v19 = v28 == v29 && IsNameInExpression;
    *a3 = v19;
    if ( a1 == 0x81 )
    {
      v24 = !v19;
    }
    else
    {
      if ( a1 == 0x80 )
      {
        goto LABEL_22;
      }
      if ( !v16 )
      {
        *a3 = 0;
        goto LABEL_22;
      }
      LOBYTE(v24) = AuthzBasepCompareUnsigned(a1, v17, v18);
    }
    *a3 = v24;
  }
LABEL_22:
  v20 = v25;
  v21 = &Expression.Buffer;
  do
  {
    if ( *v20 )
    {
      ExFreePoolWithTag(*v21, 0);
    }
    ++v20;
    v21 += 2;
    --v6;
  }
  while ( v6 );
  return (unsigned int)OperandStringCaseForEvaluation;
}
