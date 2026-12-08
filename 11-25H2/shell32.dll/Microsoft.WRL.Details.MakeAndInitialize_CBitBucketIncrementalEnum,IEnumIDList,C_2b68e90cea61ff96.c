/*
 * XREFs of ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??0CBitBucketIncrementalEnum@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBitBucketIncrementalEnum,IEnumIDList,CBitBucket *,IRecycleBinManager * &,unsigned long &>(
        CBitBucketIncrementalEnum **a1,
        struct CBitBucket **a2,
        struct IRecycleBinManager **a3,
        int *a4,
        __int64 a5)
{
  void *v9; // rax
  unsigned int v10; // edi
  CBitBucketIncrementalEnum *v11; // rbx
  volatile int *v12; // rdx
  int v13; // esi
  GUID *v15; // rcx
  volatile int *v16; // rdx
  void *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_14:
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v17);
    return v10;
  }
  v11 = CBitBucketIncrementalEnum::CBitBucketIncrementalEnum((CBitBucketIncrementalEnum *)v9);
  v17 = 0LL;
  v13 = CBitBucketIncrementalEnum::RuntimeClassInitialize(v11, *a2, *a3, *a4);
  if ( v13 >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_000214f2_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v11;
      (*(void (__fastcall **)(CBitBucketIncrementalEnum *))(*(_QWORD *)v11 + 8LL))(v11);
      v10 = 0;
    }
    else if ( InlineIsEqualGUID(v15, v15) )
    {
      *a1 = v11;
      v10 = 0;
      (*(void (__fastcall **)(CBitBucketIncrementalEnum *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    else
    {
      v10 = -2147467262;
    }
    if ( v11 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
        (__int64)v11,
        v16);
    }
    goto LABEL_14;
  }
  if ( v11 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
      (__int64)v11,
      v12);
  }
  return (unsigned int)v13;
}
