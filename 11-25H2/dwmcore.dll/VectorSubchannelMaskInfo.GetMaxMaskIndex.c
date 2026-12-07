/*
 * XREFs of ?GetMaxMaskIndex@VectorSubchannelMaskInfo@@QEBAIXZ
 * Callers:
 *     ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VectorSubchannelMaskInfo::GetMaxMaskIndex(VectorSubchannelMaskInfo *this)
{
  unsigned int v1; // r8d
  __int64 result; // rax
  unsigned int i; // r9d
  unsigned int v4; // edx

  v1 = *((unsigned __int8 *)this + 4);
  result = 0LL;
  for ( i = 0; i < v1; result = v4 )
  {
    v4 = (*((unsigned __int8 *)this + 8) >> (2 * (v1 - i) - 2)) & 3;
    if ( v4 <= (unsigned int)result )
    {
      v4 = result;
    }
    ++i;
  }
  return result;
}
