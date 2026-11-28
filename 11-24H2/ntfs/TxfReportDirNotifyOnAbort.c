/*
 * XREFs of TxfReportDirNotifyOnAbort @ 0x140168CE0
 * Callers:
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1401EC8FC (TxfAllocateFullFilePathForChangeNotify.c)
 *     NtfsNotifyFilterReportChange @ 0x1401ECA70 (NtfsNotifyFilterReportChange.c)
 */

void __fastcall TxfReportDirNotifyOnAbort(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v7; // rdi
  __int16 v8; // ax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  int v11; // r9d
  __int64 v12; // [rsp+60h] [rbp-18h] BYREF
  PVOID P; // [rsp+68h] [rbp-10h]

  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_WORD *)a3 & 3;
  if ( v8 == 2 )
  {
    v9 = a3;
  }
  else if ( v8 == 1 )
  {
    v9 = *(_QWORD *)(a3 + 8);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v7 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 16LL) + 2436LL) )
  {
    v12 = 0LL;
    P = 0LL;
    v10 = TxfAllocateFullFilePathForChangeNotify(a1, a3, &v12);
    LOBYTE(v11) = *(_BYTE *)(v9 + 101);
    NtfsNotifyFilterReportChange(
      v7,
      (unsigned int)&v12,
      v10,
      v11,
      a4,
      a5,
      0LL,
      *(_QWORD *)(v7 + 184),
      a2,
      v9 + 44,
      0,
      v9 + 16);
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
}
