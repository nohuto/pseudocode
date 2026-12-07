/*
 * XREFs of NtfsCreateReparsePointInternal
 * Callers:
 *     NtfsSetReparsePointInternal
 *     TxfChangeReparsePoint
 *     TxfMoveReparsePoint
 *     TxfRedoCreateAttr
 * Callees:
 *     __security_check_cookie
 *     NtfsAddStructToRollbackList
 *     NtfsCreateAttributeWithValue
 *     NtfsUpdateStandardInformation
 *     NtOfsAddRecords
 */

void __fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        void *a3,
        size_t Size,
        int a5,
        char a6,
        char *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  int v10; // esi
  _DWORD *v13; // rax
  int v14; // r8d
  int v15; // ecx
  _WORD *v16; // rax
  int v17; // edx
  int v18; // r8d
  size_t Sizea; // [rsp+28h] [rbp-79h]
  __int128 v20; // [rsp+50h] [rbp-51h]
  __int128 v21; // [rsp+60h] [rbp-41h] BYREF
  __int64 v22; // [rsp+70h] [rbp-31h]
  __int64 v23; // [rsp+78h] [rbp-29h]
  int v24; // [rsp+80h] [rbp-21h] BYREF
  __int64 v25; // [rsp+84h] [rbp-1Dh]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 96);
  v10 = Size;
  v25 = v7;
  v22 = 0LL;
  *((_QWORD *)&v20 + 1) = &v24;
  v24 = a5;
  v23 = 0LL;
  *(_QWORD *)&v20 = 12LL;
  v21 = v20;
  NtOfsAddRecords((_LIST_ENTRY *)a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v21);
  LODWORD(Sizea) = v10;
  NtfsCreateAttributeWithValue(a1, a2, 192, 0LL, a3, Sizea, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 28) )
  {
    v13 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v14 = ~v13[11] & 0x400;
    v13[11] |= v14;
    v15 = *(_DWORD *)(a2 + 176);
    v13[1] |= 0x10u;
    v13[10] |= v14 & v15;
    v16 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v17 = *((_DWORD *)v16 + 1);
    if ( (v17 & 0x40) == 0 )
    {
      v18 = *(_DWORD *)(a2 + 180);
      *((_DWORD *)v16 + 1) = v17 | 0x40;
      *((_DWORD *)v16 + 22) = v18;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
  {
    NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, a2, 0LL);
  }
}
