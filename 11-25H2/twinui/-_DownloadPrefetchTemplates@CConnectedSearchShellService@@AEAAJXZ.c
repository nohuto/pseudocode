/*
 * XREFs of ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C758
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180187A30 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180187E90 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180187FE0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x1801809E8 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C98C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18019152C (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchTemplates(CConnectedSearchShellService *this)
{
  int v2; // edi
  __int64 v3; // rcx
  const unsigned __int16 *const *v4; // rbp
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = CConnectedSearchShellService::_EnsureDownloaderInitialized(this);
  if ( v2 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v9, (RTL_SRWLOCK *)this + 41);
    v3 = *((_QWORD *)this + 52);
    v4 = (const unsigned __int16 *const *)*((_QWORD *)this + 50);
    v5 = *((_QWORD *)this + 51);
    v6 = *((_QWORD *)this + 53);
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    v8[2] = v3;
    v8[0] = v4;
    v8[1] = v5;
    v8[3] = v6;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    if ( v5 )
      v2 = CTemplateDownloader::DownloadMissingTemplates(*((CTemplateDownloader **)this + 88), v4, v5, 1, 0LL);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(v8);
  }
  return (unsigned int)v2;
}
