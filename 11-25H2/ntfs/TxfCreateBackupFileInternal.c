/*
 * XREFs of TxfCreateBackupFileInternal @ 0x14022691C
 * Callers:
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfCreateBackupFile @ 0x1401DD0CC (TxfCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteScb @ 0x140159320 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttribute @ 0x1401AA98C (TxfAddTxfDataAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401EDEF0 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall TxfCreateBackupFileInternal(
        const void *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6)
{
  _DWORD *v10; // rax
  __int16 *v11; // rbx
  void *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-158h]
  size_t Size; // [rsp+28h] [rbp-150h]
  __int16 *v18; // [rsp+78h] [rbp-100h] BYREF
  const void *v19[4]; // [rsp+80h] [rbp-F8h] BYREF
  UNICODE_STRING v20; // [rsp+A0h] [rbp-D8h] BYREF
  _QWORD v21[12]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v22[32]; // [rsp+110h] [rbp-68h] BYREF

  v19[3] = a1;
  v19[2] = a5;
  memset(v21, 0, 0x58uLL);
  v18 = 0LL;
  HIDWORD(v19[0]) = 0;
  v20 = 0LL;
  WORD1(v19[0]) = 32;
  v19[1] = v22;
  LOWORD(v19[0]) = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v22);
  v10 = NtfsInitializeFileInDirectory((__int64)a1, *(_QWORD *)(a2 + 80), a4, v19, 0, 0, 0, 0, 1, 0);
  *a6 = (__int64)v10;
  LODWORD(Size) = 0;
  NtfsCreateAttributeWithValue((__int64)a1, (__int64)v10, 128, 0LL, 0LL, Size, 0, 0LL, 1, (char *)v21);
  *(_DWORD *)&v20.Length = 0;
  v11 = NtfsCreateScb((__int64)a1, *a6, 128, &v20, 0, 0LL, 0LL);
  v18 = v11;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v11, 0, 16, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)v11 + 35);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)v11, 0, 0);
  *(_QWORD *)(*a6 + 312) = *a3;
  TxfAddTxfDataAttribute((int)a1, a2, *a6, 0LL, 0, 1, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL),
    v13,
    v14,
    v16,
    0,
    0,
    0LL,
    0LL,
    0LL,
    a3,
    0LL,
    0LL);
  NtfsCleanupAttributeContext(v15, v21);
  if ( !*a5 )
    NtfsDeleteScb((__int64)a1, (__int64 *)&v18);
}
