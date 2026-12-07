/*
 * XREFs of CmpValueEnumStackInitialize
 * Callers:
 *     CmpGetValueCountForKeyNodeStack
 * Callees:
 *     CmpValueEnumStackEntryInitialize
 *     memset_0
 */

__int64 __fastcall CmpValueEnumStackInitialize(_DWORD *a1)
{
  _OWORD *v2; // rbx
  __int64 result; // rax
  __int64 v4; // rdx

  memset_0(a1 + 1, 0, 0x54uLL);
  *a1 = -1;
  v2 = a1 + 4;
  do
  {
    result = CmpValueEnumStackEntryInitialize(v2);
    v2 += 2;
  }
  while ( v4 != 1 );
  return result;
}
