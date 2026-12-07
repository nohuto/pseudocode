/*
 * XREFs of ?GetMaxMaskIndex@MatrixSubchannelMaskInfo@@QEBAIXZ
 * Callers:
 *     ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MatrixSubchannelMaskInfo::GetMaxMaskIndex(MatrixSubchannelMaskInfo *this)
{
  unsigned int v1; // r8d
  __int64 result; // rax
  unsigned int i; // r9d
  __int64 v4; // rdx

  v1 = *((unsigned __int8 *)this + 4);
  result = 0LL;
  for ( i = 0; i < v1; result = (unsigned int)v4 )
  {
    v4 = (*((_QWORD *)this + 1) >> (4 * ((unsigned __int8)v1 - (unsigned __int8)i) - 4)) & 0xFLL;
    if ( (unsigned int)v4 <= (unsigned int)result )
    {
      LODWORD(v4) = result;
    }
    ++i;
  }
  return result;
}
