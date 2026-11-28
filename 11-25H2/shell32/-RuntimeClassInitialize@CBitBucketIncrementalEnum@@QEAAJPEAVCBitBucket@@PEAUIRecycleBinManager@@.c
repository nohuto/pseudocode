/*
 * XREFs of ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x180219628
 * Callers:
 *     ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z @ 0x1801DA03C (--$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBi.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18006DC80 (-Release@CBitBucket@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucketIncrementalEnum::RuntimeClassInitialize(
        CBitBucketIncrementalEnum *this,
        struct CBitBucket *a2,
        struct IRecycleBinManager *a3,
        int a4)
{
  CBitBucket *v7; // rcx
  __int64 v8; // rcx

  if ( *((struct CBitBucket **)this + 2) != a2 )
  {
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
    v7 = (CBitBucket *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    if ( v7 )
      CBitBucket::Release(v7);
  }
  if ( *((struct IRecycleBinManager **)this + 4) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a3 + 8LL))(a3);
    v8 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a3;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  *((_DWORD *)this + 6) = a4;
  return 0LL;
}
