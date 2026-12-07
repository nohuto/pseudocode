/*
 * XREFs of XmGetImmediateSourceValue
 * Callers:
 *     XmByteImmediate
 *     XmGroup1Immediate
 *     XmGroup3General
 *     XmImulImmediate
 *     XmMoveImmediate
 *     XmPushImmediate
 * Callees:
 *     XmGetCodeByte
 *     XmGetLongImmediate
 *     XmGetWordImmediate
 */

__int64 __fastcall XmGetImmediateSourceValue(__int64 a1, int a2)
{
  int v2; // eax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 120);
  if ( !v2 )
  {
    return (unsigned __int8)XmGetCodeByte(a1);
  }
  if ( v2 == 1 )
  {
    if ( a2 )
    {
      LOWORD(result) = XmGetCodeByte(a1);
    }
    else
    {
      LOWORD(result) = XmGetWordImmediate(a1);
    }
    return (unsigned __int16)result;
  }
  else if ( a2 )
  {
    return (unsigned int)XmGetCodeByte(a1);
  }
  else
  {
    return XmGetLongImmediate(a1);
  }
}
