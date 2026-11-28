/*
 * XREFs of TxfModifySecurity @ 0x1401DA858
 * Callers:
 *     NtfsModifySecurity @ 0x1401D5F3C (NtfsModifySecurity.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     TxfChargeQuotaToTxfFcb @ 0x140103450 (TxfChargeQuotaToTxfFcb.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfMakeTxfFcbLarge @ 0x14019C91C (TxfMakeTxfFcbLarge.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfLogModifySecurityRecord @ 0x1401DA18C (TxfLogModifySecurityRecord.c)
 */

void __fastcall TxfModifySecurity(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  LONGLONG v9; // r13
  __int64 v10; // r12
  char v11; // r15
  __int64 *v12; // rsi
  __int64 v13; // r8
  _WORD *v14; // rax
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // [rsp+20h] [rbp-B8h]
  volatile signed __int32 *v23; // [rsp+78h] [rbp-60h] BYREF
  CLFS_LSN v24; // [rsp+80h] [rbp-58h] BYREF
  __int16 v25; // [rsp+88h] [rbp-50h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  volatile signed __int32 *v27; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v28; // [rsp+F0h] [rbp+18h]
  int v29; // [rsp+F8h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v9 = *(_QWORD *)(a1 + 392);
  v10 = 0LL;
  v11 = 0;
  v27 = 0LL;
  v23 = 0LL;
  v12 = (__int64 *)a6;
  if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
    v11 = TxfChargeQuotaToTxfFcb(a1, (_QWORD *)a3, *(_QWORD *)(a6 + 8), *(_QWORD *)a6);
  if ( a2 )
  {
    v18 = *(_QWORD *)(a2 + 72);
    if ( v18 )
    {
      v10 = *(_QWORD *)(v18 + 24);
      v19 = *(unsigned __int16 *)(a2 + 32);
      v25 = *(_WORD *)(a2 + 16) - v19;
      v26 = *(_QWORD *)(a2 + 24) + v19;
    }
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a3 + 328));
  v13 = *(_QWORD *)(a3 + 328);
  if ( !**(_DWORD **)(v13 + 48) )
  {
    v14 = NtfsAddStructToRollbackList(a1, 1828, v13, 1);
    *((_DWORD *)v14 + 1) |= 1u;
    **(_DWORD **)(*(_QWORD *)(a3 + 328) + 48LL) = a5;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
  v15 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), a5);
  v27 = v15;
  v16 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), *(_DWORD *)(a3 + 280));
  v23 = v16;
  if ( v11 )
    v17 = *v12;
  else
    v17 = 0LL;
  v24 = TxfLogModifySecurityRecord(
          a1,
          v9,
          (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 ? 3 : 1,
          (_QWORD *)a3,
          (_QWORD *)(v10 & -(__int64)((*(_DWORD *)(v9 + 16) & 0x2000000) != 0)),
          v29,
          *(_DWORD *)(a3 + 264),
          (__int64)v15,
          (__int64)v16,
          v17,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v20,
    v21,
    v22,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    &v24,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsDereferenceSharedSecurity(&v27);
  NtfsDereferenceSharedSecurity(&v23);
}
