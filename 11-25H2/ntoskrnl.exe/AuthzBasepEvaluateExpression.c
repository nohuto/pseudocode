/*
 * XREFs of AuthzBasepEvaluateExpression
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     AuthzBasepCompareFQBNOperands
 *     AuthzBasepCompareIntegerOperands
 *     AuthzBasepCompareOctetStringOperands
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepEvaluateSetRelationship
 *     AuthzBasepGetOperandTypeForEvaluation
 *     AuthzBasepOperandValueTypesCompatible
 */

__int64 __fastcall AuthzBasepEvaluateExpression(unsigned __int8 a1, unsigned __int16 *a2, BOOL *a3)
{
  BOOL v3; // esi
  unsigned int v4; // r14d
  unsigned int v5; // ebx
  int OperandTypeForEvaluation; // r15d
  __int16 *v9; // rcx
  int v11; // eax
  int v12; // eax

  v3 = 0;
  v4 = a1;
  *a3 = 0;
  v5 = 0;
  OperandTypeForEvaluation = (unsigned __int16)AuthzBasepGetOperandTypeForEvaluation(a2);
  if ( !AuthzBasepOperandValueTypesCompatible(v9) )
  {
    goto LABEL_2;
  }
  if ( v4 > 0x85 )
  {
    if ( v4 != 134 )
    {
      if ( v4 != 136 )
      {
        if ( v4 == 142 )
        {
          goto LABEL_9;
        }
        if ( v4 != 143 )
        {
          return v5;
        }
      }
      v5 = AuthzBasepEvaluateSetRelationship(2, (__int64)a2, a3);
      if ( (v5 & 0x80000000) == 0 )
      {
        return v5;
      }
      goto LABEL_3;
    }
LABEL_9:
    v11 = AuthzBasepEvaluateSetRelationship(1, (__int64)a2, a3);
    goto LABEL_10;
  }
  if ( v4 == 133 )
  {
LABEL_17:
    switch ( OperandTypeForEvaluation )
    {
      case 1:
      case 2:
        v12 = AuthzBasepCompareIntegerOperands(v4, (__int64)a2);
        break;
      case 3:
        v11 = AuthzBasepCompareUnicodeStringOperands(v4, (__int64)a2, a3);
LABEL_10:
        v5 = v11;
        if ( v11 >= 0 )
        {
          return v5;
        }
        goto LABEL_3;
      case 4:
        v11 = AuthzBasepCompareFQBNOperands(v4, (__int64)a2, a3);
        goto LABEL_10;
      case 5:
      case 16:
        v12 = AuthzBasepCompareOctetStringOperands(v4, (__int64)a2);
        break;
      default:
LABEL_2:
        v5 = -1073741406;
LABEL_3:
        *a3 = -1;
        return v5;
    }
    *a3 = v12;
    return v5;
  }
  if ( v4 == 128 || v4 == 129 )
  {
    v5 = AuthzBasepEvaluateSetRelationship(0, (__int64)a2, a3);
    if ( (v5 & 0x80000000) != 0 )
    {
      goto LABEL_3;
    }
    if ( (_BYTE)v4 == 0x81 && *a3 != -1 )
    {
      LOBYTE(v3) = !*a3;
      *a3 = v3;
    }
  }
  else if ( v4 == 130 || v4 - 131 <= 1 )
  {
    goto LABEL_17;
  }
  return v5;
}
