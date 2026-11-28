/*
 * XREFs of ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z @ 0x1801DA03C
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803E95F0 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180100E68 (InlineIsEqualGUID.c)
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CCF40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x180219628 (-RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@.c)
 *     ??0CBitBucketIncrementalEnum@@QEAA@XZ @ 0x18021BBE0 (--0CBitBucketIncrementalEnum@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBitBucketIncrementalEnum,IEnumIDList,CBitBucket *,IRecycleBinManager * &,unsigned long &>(
        CBitBucketIncrementalEnum **a1,
        struct CBitBucket **a2,
        struct IRecycleBinManager **a3,
        unsigned int *a4)
{
  void *v8; // rax
  unsigned int v9; // edi
  CBitBucketIncrementalEnum *v10; // rbx
  volatile int *v11; // rdx
  int v12; // esi
  const GUID *v14; // rcx
  volatile int *v15; // rdx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_14:
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v16);
    return v9;
  }
  v10 = CBitBucketIncrementalEnum::CBitBucketIncrementalEnum((CBitBucketIncrementalEnum *)v8);
  v16 = 0LL;
  v12 = CBitBucketIncrementalEnum::RuntimeClassInitialize(v10, *a2, *a3, *a4);
  if ( v12 >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_000214f2_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v10;
      (*(void (__fastcall **)(CBitBucketIncrementalEnum *))(*(_QWORD *)v10 + 8LL))(v10);
      v9 = 0;
    }
    else if ( InlineIsEqualGUID(v14, v14) )
    {
      *a1 = v10;
      v9 = 0;
      (*(void (__fastcall **)(CBitBucketIncrementalEnum *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    else
    {
      v9 = -2147467262;
    }
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
        (__int64)v10,
        v15);
    goto LABEL_14;
  }
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
      (__int64)v10,
      v11);
  return (unsigned int)v12;
}
