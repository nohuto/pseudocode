/*
 * XREFs of ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 * Callers:
 *     ?Cancel@CImageDownloader@@QEAAXXZ
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator()
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(RTL_SRWLOCK *this)
{
  __int64 Ptr; // rdx
  CImageDownloadTaskGroup *v3; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  wil::AcquireSRWLockExclusive(&v4, this + 8);
  Ptr = (__int64)this[9].Ptr;
  this[9].Ptr = 0LL;
  Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach((__int64 *)&v3, Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
  if ( v3 )
  {
    CImageDownloadTaskGroup::Cancel(v3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
}
