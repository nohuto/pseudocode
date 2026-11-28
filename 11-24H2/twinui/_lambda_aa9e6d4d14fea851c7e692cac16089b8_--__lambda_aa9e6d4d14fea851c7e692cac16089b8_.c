/*
 * XREFs of _lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_ @ 0x1802EEB90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::_CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x1802EEBD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___--_CTask.c)
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1802F0900 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rcx
  __int64 v4; // rax

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
  v3 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *v3;
    *(_QWORD *)a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64 *))(v4 + 16))(v3);
  }
  return result;
}
