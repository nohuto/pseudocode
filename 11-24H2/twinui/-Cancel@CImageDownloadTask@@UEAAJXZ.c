/*
 * XREFs of ?Cancel@CImageDownloadTask@@UEAAJXZ @ 0x1801951E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x18010FF90 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageDownloadTask::Cancel(RTL_SRWLOCK *this)
{
  PVOID v2; // rbx
  __int64 Ptr; // rdx
  PVOID v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  PVOID v8; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  wil::AcquireSRWLockExclusive(&v9, this + 10);
  Ptr = (__int64)this[13].Ptr;
  this[13].Ptr = 0LL;
  Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v7, Ptr);
  LOBYTE(this[11].Ptr) = 1;
  v4 = this[12].Ptr;
  if ( v4 )
  {
    v8 = this[12].Ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    v2 = v4;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  if ( v2 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v2 + 24LL))(v2);
  v5 = v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, LODWORD(this[6].Ptr));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v2 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v2 + 16LL))(v2);
  return 0LL;
}
