/*
 * XREFs of CmpKeyEnumStackEntryAdvance
 * Callers:
 *     CmpKeyEnumStackAdvanceInternal
 * Callees:
 *     CmpCompareKeysByName
 *     CmpDoFindSubKeyByNumber
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

unsigned __int64 __fastcall CmpKeyEnumStackEntryAdvance(_QWORD *a1)
{
  unsigned __int64 result; // rax
  int v3; // r8d
  __int64 v4; // rcx
  __int64 *v5; // rsi
  _QWORD *v6; // rdx
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned int *v10; // rbp
  int v11; // r8d
  unsigned int v12; // r8d
  unsigned int *v13; // rdi
  __int64 v14; // rdx
  unsigned int SubKeyByNumber; // eax
  ULONG_PTR v16; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v3 = 0;
  v4 = 0LL;
  v5 = a1 + 10;
  v6 = a1 + 10;
  v7 = 2LL;
  while ( v4 < 2 )
  {
    result = a1[15];
    if ( *v6 == result )
    {
      v8 = *a1;
      v9 = v3;
      v10 = (unsigned int *)&a1[v3 + 12];
      if ( (*(_BYTE *)(*a1 + 140LL) & 1) != 0 )
      {
        result = HvpReleaseCellFlat(v8, (__int64)v10);
      }
      else
      {
        result = HvpReleaseCellPaged(v8, v10);
      }
      a1[v9 + 10] = 0LL;
      v11 = *((_DWORD *)a1 + v9 + 6);
      *((_DWORD *)a1 + v9 + 18) = -1;
      v12 = v11 + 1;
      *((_DWORD *)a1 + v9 + 6) = v12;
      if ( v12 < *((_DWORD *)a1 + v9 + 8) )
      {
        SubKeyByNumber = CmpDoFindSubKeyByNumber(*a1, (_WORD *)a1[v9 + 5], v12);
        *((_DWORD *)a1 + v9 + 18) = SubKeyByNumber;
        v16 = *a1;
        if ( (*(_BYTE *)(*a1 + 140LL) & 1) != 0 )
        {
          result = HvpGetCellFlat(v16, SubKeyByNumber, v10);
        }
        else
        {
          result = HvpGetCellPaged(v16, SubKeyByNumber, (__int64)v10);
        }
        a1[v9 + 10] = result;
      }
      break;
    }
    ++v3;
    ++v4;
    ++v6;
  }
  a1[15] = 0LL;
  v13 = (unsigned int *)(a1 + 9);
  *((_DWORD *)a1 + 28) = -1;
  do
  {
    if ( *v5 )
    {
      v14 = a1[15];
      if ( !v14 || (result = CmpCompareKeysByName(*v5, v14), (result & 0x80000000) != 0LL) )
      {
        a1[15] = *v5;
        result = *v13;
        *((_DWORD *)a1 + 28) = result;
      }
    }
    ++v5;
    ++v13;
    --v7;
  }
  while ( v7 );
  return result;
}
