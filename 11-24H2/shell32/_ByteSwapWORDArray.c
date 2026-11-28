/*
 * XREFs of _ByteSwapWORDArray @ 0x1802344B0
 * Callers:
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x180143A84 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall ByteSwapWORDArray(_WORD *a1, int a2)
{
  __int16 result; // ax

  while ( a2 > 0 )
  {
    result = HIBYTE(*a1);
    *a1 = result | ((unsigned __int8)*a1 << 8);
    --a2;
    ++a1;
  }
  return result;
}
