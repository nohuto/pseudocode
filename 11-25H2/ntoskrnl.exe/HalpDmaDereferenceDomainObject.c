/*
 * XREFs of HalpDmaDereferenceDomainObject
 * Callers:
 *     HalCreateCommonBufferFromMdl
 *     HalCreateCommonBufferFromMdlDmarThin
 *     HalCreateCommonBufferFromMdlDmaThin
 *     HalFreeCommonBufferDmarThin
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV3
 *     HalFreeCommonBufferVector
 *     HalJoinDmaDomain
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateDomain
 *     HalpDmaIsAutomaticDomain
 *     HalpLeaveDmaDomain
 * Callees:
 *     HalpDmaDeleteDomain
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall HalpDmaDereferenceDomainObject(__int64 *BugCheckParameter3)
{
  char v2; // si
  char v3; // di
  KIRQL v4; // al
  __int64 *v5; // rcx
  KIRQL v6; // dl
  bool v7; // zf
  __int64 v9; // rcx
  __int64 **v10; // rax

  v2 = 0;
  v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc(&HalpDmaDomainListLock);
  v5 = (__int64 *)HalpDmaDomainList;
  v6 = v4;
  while ( v5 != &HalpDmaDomainList )
  {
    if ( BugCheckParameter3 == v5 )
    {
      v7 = (*((_DWORD *)BugCheckParameter3 + 28))-- == 1;
      v3 = 1;
      if ( v7 )
      {
        v9 = *BugCheckParameter3;
        if ( *(__int64 **)(*BugCheckParameter3 + 8) != BugCheckParameter3
          || (v10 = (__int64 **)BugCheckParameter3[1], *v10 != BugCheckParameter3) )
        {
          __fastfail(3u);
        }
        *v10 = (__int64 *)v9;
        v2 = 1;
        *(_QWORD *)(v9 + 8) = v10;
      }
      break;
    }
    v5 = (__int64 *)*v5;
  }
  KeReleaseSpinLock(&HalpDmaDomainListLock, v6);
  if ( v2 )
  {
    HalpDmaDeleteDomain((ULONG_PTR)BugCheckParameter3);
  }
  return v3 == 0 ? 0xC000000D : 0;
}
