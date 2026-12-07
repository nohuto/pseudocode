/*
 * XREFs of TxfCreateBackupFileInternal
 * Callers:
 *     TxfCreateBackupFile
 *     TxfRedoCreateBackupFile
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteScb
 *     NtfsInitializeFileInDirectory
 *     TxfAddTxfDataAttribute
 *     TxfConvertTxfFileIdToMungedName
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfCreateBackupFileInternal(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6)
{
  __int64 *v10; // rax
  __int16 *v11; // rbx
  void *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-158h]
  size_t Size; // [rsp+28h] [rbp-150h]
  __int16 *v18; // [rsp+78h] [rbp-100h] BYREF
  UNICODE_STRING v19; // [rsp+80h] [rbp-F8h] BYREF
  _QWORD *v20; // [rsp+90h] [rbp-E8h]
  _LIST_ENTRY *v21; // [rsp+98h] [rbp-E0h]
  UNICODE_STRING v22; // [rsp+A0h] [rbp-D8h] BYREF
  _QWORD v23[12]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v24[32]; // [rsp+110h] [rbp-68h] BYREF

  v21 = a1;
  v20 = a5;
  memset(v23, 0, 0x58uLL);
  v18 = 0LL;
  *(_DWORD *)(&v19.MaximumLength + 1) = 0;
  v22 = 0LL;
  v19.MaximumLength = 32;
  v19.Buffer = (PWCH)v24;
  v19.Length = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v24);
  v10 = NtfsInitializeFileInDirectory((__int64)a1, *(_QWORD *)(a2 + 80), a4, &v19, 0, 0, 0, 0, 1, 0);
  *a6 = (__int64)v10;
  LODWORD(Size) = 0;
  NtfsCreateAttributeWithValue((__int64)a1, (__int64)v10, 128, 0LL, 0LL, Size, 0, 0LL, 1, (char *)v23);
  *(_DWORD *)&v22.Length = 0;
  v11 = NtfsCreateScb((__int64)a1, *a6, 128, &v22, 0, 0LL, 0LL);
  v18 = v11;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v11, 0, 16, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)v11 + 35);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)v11, 0, 0);
  *(_QWORD *)(*a6 + 312) = *a3;
  TxfAddTxfDataAttribute(a1, a2, *a6, 0LL, 0, 1, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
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
  NtfsCleanupAttributeContext(v15, v23);
  if ( !*a5 )
  {
    NtfsDeleteScb((__int64)a1, (__int64 *)&v18);
  }
}
