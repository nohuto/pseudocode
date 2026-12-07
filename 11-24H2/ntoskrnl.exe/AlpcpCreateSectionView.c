/*
 * XREFs of AlpcpCreateSectionView
 * Callers:
 *     AlpcpMapLegacyPortView
 *     NtAlpcCreateSectionView
 * Callees:
 *     AlpcpCreateRegion
 *     AlpcpCreateView
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpUnlockBlob
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpCreateSectionView(
        ULONG_PTR BugCheckParameter2,
        signed __int64 *SiloContext,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  int Region; // ebx
  __int64 *v10; // rbx
  ULONG_PTR v11; // rbx
  int View; // esi
  ULONG_PTR BugCheckParameter2a; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v15[4]; // [rsp+28h] [rbp-20h] BYREF

  BugCheckParameter2a = 0LL;
  v15[0] = 0LL;
  *a5 = 0LL;
  AlpcpLockForCachedReferenceBlob(BugCheckParameter2);
  Region = AlpcpCreateRegion(BugCheckParameter2, a3, a4, (char **)&BugCheckParameter2a);
  AlpcpUnlockBlob(BugCheckParameter2);
  if ( Region < 0 )
  {
    return (unsigned int)Region;
  }
  v10 = KeAbPreAcquire((__int64)(SiloContext + 44), 0LL, 0LL);
  if ( _InterlockedCompareExchange64(SiloContext + 44, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(SiloContext + 44, 0, v10, (__int64)(SiloContext + 44));
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  v11 = BugCheckParameter2a;
  AlpcpLockForCachedReferenceBlob(BugCheckParameter2a);
  View = AlpcpCreateView(v11, SiloContext, v15);
  AlpcpUnlockBlob(v11);
  if ( _InterlockedCompareExchange64(SiloContext + 44, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(SiloContext + 44);
  }
  KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
  AlpcpDereferenceBlobEx(BugCheckParameter2a, 1);
  if ( View < 0 )
  {
    return (unsigned int)View;
  }
  *a5 = v15[0];
  return 0LL;
}
