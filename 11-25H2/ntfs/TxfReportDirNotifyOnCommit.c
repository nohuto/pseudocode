/*
 * XREFs of TxfReportDirNotifyOnCommit @ 0x1401EC640
 * Callers:
 *     TxfDeleteIsoNamesForTransaction @ 0x1401EC40C (TxfDeleteIsoNamesForTransaction.c)
 * Callees:
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1401EC81C (TxfAllocateFullFilePathForChangeNotify.c)
 *     NtfsNotifyFilterReportChange @ 0x1401EC990 (NtfsNotifyFilterReportChange.c)
 */

void __fastcall TxfReportDirNotifyOnCommit(__int64 a1, __int64 a2, __int16 *a3)
{
  __int64 v6; // r15
  __int64 v7; // r8
  __int16 v8; // r10
  __int16 *v9; // rsi
  char v10; // cl
  int v11; // r9d
  unsigned __int16 v12; // r14
  char v13; // dl
  int v14; // r8d
  int v15; // edx
  char v16; // dl
  int v17; // [rsp+50h] [rbp-48h]
  __int64 v18; // [rsp+68h] [rbp-30h] BYREF
  PVOID P; // [rsp+70h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = *a3;
  if ( (*a3 & 3) == 2 )
  {
    v9 = a3;
  }
  else if ( (*a3 & 3) == 1 )
  {
    v9 = (__int16 *)*((_QWORD *)a3 + 1);
  }
  else
  {
    v9 = 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 2436LL) && (v6 || *(_DWORD *)(v7 + 8) == 5) )
  {
    v18 = 0LL;
    P = 0LL;
    v10 = *((_BYTE *)a3 + 3) & 7;
    *((_BYTE *)a3 + 3) = v10;
    if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
    {
      *((_BYTE *)a3 + 3) = v10 & 0xFC;
      if ( (v8 & 0x20) == 0 )
        *((_BYTE *)a3 + 3) = 0;
    }
    v12 = TxfAllocateFullFilePathForChangeNotify(a1, a3, &v18);
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = *((_BYTE *)a3 + 3);
        if ( !v13 )
        {
          if ( P )
            ExFreePoolWithTag(P, 0);
          return;
        }
        v14 = ((*((_DWORD *)v9 + 23) & 0x10000000) != 0) + 1;
        if ( (v13 & 1) != 0 )
          break;
        if ( (v13 & 2) == 0 )
        {
          *((_BYTE *)a3 + 3) = v13 & 0xFB;
          v15 = 3;
          v14 = 508;
          goto LABEL_11;
        }
        *((_BYTE *)a3 + 3) = v13 & 0xF9;
        if ( (*(_BYTE *)a3 & 0x20) != 0 )
        {
          v15 = 2;
LABEL_11:
          LOBYTE(v17) = 0;
          LOBYTE(v11) = *((_BYTE *)v9 + 101);
          NtfsNotifyFilterReportChange(
            v6,
            (unsigned int)&v18,
            v12,
            v11,
            v14,
            v15,
            0LL,
            *(_QWORD *)(v6 + 184),
            a2,
            (__int64)(v9 + 22),
            v17,
            (__int64)(v9 + 8));
        }
      }
      v16 = v13 & 0xFA;
      *((_BYTE *)a3 + 3) = v16;
      if ( (*(_BYTE *)a3 & 0x20) == 0 )
      {
        v15 = 1;
        goto LABEL_11;
      }
      *((_BYTE *)a3 + 3) = v16 | 4;
    }
  }
}
