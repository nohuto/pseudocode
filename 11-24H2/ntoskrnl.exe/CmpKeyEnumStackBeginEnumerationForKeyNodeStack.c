/*
 * XREFs of CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 * Callers:
 *     CmpKeyEnumStackStartFromKeyNodeStack
 *     CmpSubtreeEnumeratorAdvance
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 */

__int64 __fastcall CmpKeyEnumStackBeginEnumerationForKeyNodeStack(__int16 *a1, __int64 a2)
{
  __int64 result; // rax
  __int16 i; // bx
  __int16 v6; // dx
  __int64 *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // r10
  int v12; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  for ( i = *a1; i >= 0; i += result )
  {
    CmpKeyNodeStackGetEntryAtLayerHeight(a2, i);
    CmpKeyEnumStackGetEntryAtLayerHeight((__int64)a1, v6);
    v8 = v7[2];
    if ( v8 )
    {
      result = CmpGetEffectiveKeyNodeSemantics(*v7, v8);
      v12 = result;
      if ( (_DWORD)result == 1 )
      {
        return result;
      }
      result = CmpKeyEnumStackEntryBegin(v11, v10, v9);
      if ( (v12 & 0xFFFFFFFD) != 0 )
      {
        return result;
      }
      result = 0xFFFFFFFFLL;
    }
    else
    {
      result = 0xFFFFLL;
    }
  }
  return result;
}
