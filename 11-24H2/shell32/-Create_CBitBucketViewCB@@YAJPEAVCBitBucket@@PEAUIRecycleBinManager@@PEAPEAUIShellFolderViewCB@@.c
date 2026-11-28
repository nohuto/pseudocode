/*
 * XREFs of ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803E11F0
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801294C0 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z @ 0x1803E0728 (--0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_CBitBucketViewCB(
        struct CBitBucket *a1,
        struct IRecycleBinManager *a2,
        struct IShellFolderViewCB **a3)
{
  CBitBucketViewCB *v6; // rax
  struct IShellFolderViewCB *v7; // r9
  __int64 result; // rax

  v6 = (CBitBucketViewCB *)operator new(0x70uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = (struct IShellFolderViewCB *)CBitBucketViewCB::CBitBucketViewCB(v6, a1, a2);
  result = v7 == 0LL ? 0x8007000E : 0;
  *a3 = v7;
  return result;
}
