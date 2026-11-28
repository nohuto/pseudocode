/*
 * XREFs of ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801952A4
 * Callers:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180196328 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180196388 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x1801962A8 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::Cancel(CImageDownloadTaskGroup *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, RTL_SRWLOCK **); // rbx
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = CImageDownloadTaskGroup::_CheckIfCancelled(this);
  if ( v2 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v9, (RTL_SRWLOCK *)this + 8);
    *((_BYTE *)this + 72) = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    v3 = *((_QWORD *)this + 6);
    v8 = 0;
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v8);
    if ( v2 >= 0 )
    {
      v4 = 0;
      do
      {
        if ( v4 >= v8 )
          break;
        v5 = *((_QWORD *)this + 6);
        v9 = 0LL;
        v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, RTL_SRWLOCK **))(*(_QWORD *)v5 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
        v2 = v6(v5, v4, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, &v9);
        if ( v2 >= 0 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 4))(v9);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
        ++v4;
      }
      while ( v2 >= 0 );
    }
  }
  return (unsigned int)v2;
}
