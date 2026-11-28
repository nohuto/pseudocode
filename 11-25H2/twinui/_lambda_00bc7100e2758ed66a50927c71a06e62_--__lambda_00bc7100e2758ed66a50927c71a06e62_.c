/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18029D700
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18029C714 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     _lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_ @ 0x18029D790 (_lambda_b79ae78bee079ed58be1aa7565961160_--__lambda_b79ae78bee079ed58be1aa7565961160_.c)
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x18029EE90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[3];
  if ( v2 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
