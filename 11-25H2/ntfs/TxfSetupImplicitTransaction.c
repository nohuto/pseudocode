/*
 * XREFs of TxfSetupImplicitTransaction @ 0x1402A98F0
 * Callers:
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F548 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfSetupImplicitTransaction(__int64 a1)
{
  unsigned int v2; // ebx
  GUID *v3; // rax
  GUID *v5; // [rsp+30h] [rbp-28h] BYREF
  UUID Uuid; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  Uuid = 0LL;
  ExUuidCreate(&Uuid);
  v2 = TxfTransMgrSearchAddTrans(a1, &Uuid, 0LL, 0x1Au, 0LL, &v5);
  if ( v5 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v5[1].Data4 + 80LL), 1u);
    _InterlockedAnd((volatile signed __int32 *)&v5[1], 0xFDFFFFFF);
    _InterlockedOr((volatile signed __int32 *)&v5[1], 0x5000000u);
    ++*(_DWORD *)&v5->Data2;
    v3 = v5;
    *(_QWORD *)(a1 + 696) = v5;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v3[1].Data4 + 80LL));
    TxfDereferenceTransaction((__int64 *)&v5, 1);
  }
  return v2;
}
