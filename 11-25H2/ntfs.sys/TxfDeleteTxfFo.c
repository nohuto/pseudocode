/*
 * XREFs of TxfDeleteTxfFo
 * Callers:
 *     NtfsOpenAttribute
 * Callees:
 *     TxfDeleteTxfVscb
 *     TxfDereferenceTransaction
 *     TxfTransMgrSearchAddTrans
 */

void __fastcall TxfDeleteTxfFo(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  bool v4; // r14
  __int64 v5; // rsi
  char v6; // cl
  __int64 v7; // rbp
  _QWORD *Buffer; // rcx
  CLFS_WRITE_ENTRY v9; // [rsp+58h] [rbp+10h] BYREF

  v9.Buffer = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(void **)(a2 + 56), 0x54u, 0LL, (GUID **)&v9);
    if ( v9.Buffer )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v9.Buffer + 3) + 80LL), 1u);
      Buffer = v9.Buffer;
      if ( *(_QWORD *)(a2 + 64) == *((_QWORD *)v9.Buffer + 38) && *((_DWORD *)v9.Buffer + 3) >= 2u )
      {
        --*((_DWORD *)v9.Buffer + 1);
        *((_DWORD *)v9.Buffer + 3) = *((_DWORD *)v9.Buffer + 3) & 1 | (2 * (*((_DWORD *)v9.Buffer + 3) >> 1) - 2);
        Buffer = v9.Buffer;
      }
      ExReleaseResourceLite((PERESOURCE)(Buffer[3] + 80LL));
      TxfDereferenceTransaction(&v9, 1);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(a2 + 56));
    v3 = *(_QWORD *)(a2 + 8);
    v4 = *(_DWORD *)(a2 + 36) != 0;
    v5 = *(_QWORD *)(v3 + 16);
    if ( v5 )
    {
      v5 = *(_QWORD *)(v5 + 64);
    }
    v6 = 0;
    do
    {
      v7 = 0LL;
      if ( v5 && !v6 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 136), 1u);
        v6 = 1;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 4));
      if ( v4 )
      {
        --*(_DWORD *)(*(_QWORD *)(v3 + 16) + 32LL);
      }
      if ( !*(_DWORD *)(v3 + 4) )
      {
        v7 = *(_QWORD *)(v3 + 40);
        TxfDeleteTxfVscb((char *)v3);
        v6 = 0;
        v4 = 0;
      }
      v3 = v7;
    }
    while ( v7 );
    if ( v6 && v5 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 136));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  ExFreeToLookasideListEx(&TxfFoLookasideList, (PVOID)a2);
}
