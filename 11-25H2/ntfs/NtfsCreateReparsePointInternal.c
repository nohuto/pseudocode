/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1401603C8
 * Callers:
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfMoveReparsePoint @ 0x1401DCDC0 (TxfMoveReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256DE4 (TxfChangeReparsePoint.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtOfsAddRecords @ 0x14015FD40 (NtOfsAddRecords.c)
 */

_DWORD *__fastcall NtfsCreateReparsePointInternal(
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
  _DWORD *result; // rax
  _DWORD *v14; // rax
  int v15; // r8d
  int v16; // ecx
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
  NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v21);
  LODWORD(Sizea) = v10;
  result = NtfsCreateAttributeWithValue(a1, a2, 192, 0LL, a3, Sizea, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 28) )
  {
    v14 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v15 = ~v14[11] & 0x400;
    v14[11] |= v15;
    v16 = *(_DWORD *)(a2 + 176);
    v14[1] |= 0x10u;
    v14[10] |= v15 & v16;
    result = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v17 = result[1];
    if ( (v17 & 0x40) == 0 )
    {
      v18 = *(_DWORD *)(a2 + 180);
      result[1] = v17 | 0x40;
      result[22] = v18;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    return (_DWORD *)NtfsUpdateStandardInformation(a1, a2, 0LL);
  return result;
}
