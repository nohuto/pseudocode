/*
 * XREFs of TxfMoveReparsePoint
 * Callers:
 *     TxfChangeReparsePoint
 *     TxfDeleteReparsePoint
 *     TxfRedoUndoMoveReparsePoint
 * Callees:
 *     Feature_2217893176__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsDeleteReparsePointInternal
 *     NtfsMapAttributeValue
 */

void __fastcall TxfMoveReparsePoint(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v8; // rax
  int v9; // edx
  PVOID v10; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  size_t Size; // [rsp+48h] [rbp-80h] BYREF
  __int64 v13; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v14[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  v13 = 0LL;
  LODWORD(Size) = 0;
  memset(v14, 0, 0x58uLL);
  NtfsMapAttributeValue(a1, a2, (PVOID *)&v13, &Size, &Bcb, (LARGE_INTEGER)a4);
  if ( (unsigned int)Feature_2217893176__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = NtfsAddStructToRollbackList((__int64)a1, 1827, a3, 1);
    v9 = *((_DWORD *)v8 + 1);
    if ( (v9 & 0x2000) == 0 )
    {
      *((_BYTE *)v8 + 92) = *(_BYTE *)(a3 + 37);
      *((_DWORD *)v8 + 1) = v9 | 0x2000;
    }
    *(_BYTE *)(a3 + 37) = *(_BYTE *)(a2 + 37);
  }
  NtfsCreateReparsePointInternal(
    (__int64)a1,
    a3,
    (void *)v13,
    (unsigned int)Size,
    *(_DWORD *)(a2 + 180),
    1,
    (char *)v14);
  if ( *(_QWORD *)(a4 + 16) )
  {
    if ( !Bcb )
    {
      goto LABEL_10;
    }
    CcUnpinData(Bcb);
  }
  else
  {
    *(_QWORD *)(a4 + 16) = Bcb;
  }
  Bcb = 0LL;
LABEL_10:
  NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 180), 1, a4);
  v10 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v10, v14);
}
