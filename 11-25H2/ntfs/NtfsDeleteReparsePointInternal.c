/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x140161D78
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfMoveReparsePoint @ 0x1401DCDC0 (TxfMoveReparsePoint.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 */

_WORD *__fastcall NtfsDeleteReparsePointInternal(_DWORD *a1, __int64 a2, int a3, char a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  _DWORD *v10; // rax
  int v11; // r8d
  int v12; // ecx
  _WORD *result; // rax
  int *v14; // rdx
  int v15; // r8d
  int v16; // ecx
  _DWORD v17[2]; // [rsp+20h] [rbp-48h] BYREF
  int *v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+34h] [rbp-34h]

  v17[1] = 0;
  NtfsDeleteAttributeRecord((_DWORD)a1, a2);
  v8 = *(_QWORD *)(a2 + 96);
  v20 = *(_QWORD *)(a2 + 8);
  v18 = &v19;
  v19 = a3;
  v17[0] = 12;
  NtOfsDeleteRecords(a1, *(_QWORD *)(v8 + 152), v9, (__int64)v17);
  v10 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v11 = ~(unsigned __int16)v10[11] & 0x400;
  v10[11] |= v11;
  v12 = *(_DWORD *)(a2 + 176);
  v10[1] |= 0x10u;
  v10[10] |= v11 & v12;
  result = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v14 = (int *)(a2 + 180);
  v15 = *((_DWORD *)result + 1);
  if ( (v15 & 0x40) == 0 )
  {
    v16 = *v14;
    *((_DWORD *)result + 1) = v15 | 0x40;
    *((_DWORD *)result + 22) = v16;
  }
  *(_DWORD *)(a2 + 176) &= ~0x400u;
  *v14 = 0;
  if ( a4 )
    return (_WORD *)NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  return result;
}
