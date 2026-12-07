/*
 * XREFs of ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z
 * Callers:
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z
 * Callees:
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K_K@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CImageDownloadTaskGroup::IsImagePrefetched(RTL_SRWLOCK *this, const unsigned __int16 *a2, int *a3)
{
  int v5; // edi
  int v7; // ebx
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, this + 8);
  v9 = 0LL;
  v7 = CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::Find(&this[15].Ptr, a2, &v9);
  if ( v7 >= 0 )
  {
    LOBYTE(v5) = *((_BYTE *)this[10].Ptr + v9) != 0;
    *a3 = v5;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return (unsigned int)v7;
}
