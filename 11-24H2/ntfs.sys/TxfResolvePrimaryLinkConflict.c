/*
 * XREFs of TxfResolvePrimaryLinkConflict
 * Callers:
 *     TxfDoAddRemoveNameWork
 * Callees:
 *     NtfsCreateScb
 *     NtfsReleaseFcbEx
 *     NtfsRemoveLinkViaFlags
 *     NtfsUpdateFileNameFlags
 *     TxfCreateAndAcquireFcb
 */

void __fastcall TxfResolvePrimaryLinkConflict(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int16 *Scb; // r14
  char v8; // r15
  __int64 *v9; // rdi
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+48h] [rbp-20h]

  Scb = (__int16 *)a4;
  v8 = 0;
  v10[0] = 0;
  v11 = 0LL;
  v9 = *(__int64 **)(a4 + 184);
  if ( *(_DWORD *)a5 == *((_DWORD *)v9 + 2) )
  {
    v11 = *(__int64 **)(a4 + 184);
  }
  else
  {
    v9 = TxfCreateAndAcquireFcb((__int64)a1, a2, *(_QWORD *)a5, 1, 0, v10);
    v11 = v9;
    Scb = NtfsCreateScb((__int64)a1, (__int64)v9, 160, &NtfsFileNameIndex, 1, 0LL, 0LL);
    v8 = v10[0];
  }
  if ( (*(_BYTE *)(a5 + 65) & 2) == 0 )
  {
    NtfsRemoveLinkViaFlags(a1, a3, (__int64)Scb, 2, 0LL, 0LL);
  }
  NtfsUpdateFileNameFlags(a1, a3, (__int64)Scb, 0, a5, 0);
  if ( v8 )
  {
    NtfsReleaseFcbEx((__int64)a1, (__int64)v9, 0);
  }
}
