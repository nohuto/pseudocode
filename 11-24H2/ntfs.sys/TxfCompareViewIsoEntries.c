/*
 * XREFs of TxfCompareViewIsoEntries
 * Callers:
 *     <none>
 * Callees:
 *     NtOfsCollateUlongs
 */

__int64 __fastcall TxfCompareViewIsoEntries(_RTL_AVL_TABLE *Table, char *FirstStruct, char *SecondStruct)
{
  __int64 *TableContext; // r9
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int v8[2]; // [rsp+20h] [rbp-20h] BYREF
  char *v9; // [rsp+28h] [rbp-18h]
  unsigned int v10[2]; // [rsp+30h] [rbp-10h] BYREF
  char *v11; // [rsp+38h] [rbp-8h]

  TableContext = (__int64 *)Table->TableContext;
  v10[1] = 0;
  v8[1] = 0;
  v4 = *TableContext;
  v11 = FirstStruct + 16;
  v9 = SecondStruct + 16;
  v5 = *(_QWORD *)(v4 + 192);
  v6 = 12;
  if ( TableContext != (__int64 *)(v5 + 152) )
  {
    v6 = 16;
  }
  v10[0] = v6;
  v8[0] = v6;
  return dword_1400676C4[(int)NtOfsCollateUlongs(v10, v8, 0LL)];
}
