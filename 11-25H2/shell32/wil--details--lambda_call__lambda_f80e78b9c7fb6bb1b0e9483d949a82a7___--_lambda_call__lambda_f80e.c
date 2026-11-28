/*
 * XREFs of wil::details::lambda_call__lambda_f80e78b9c7fb6bb1b0e9483d949a82a7___::_lambda_call__lambda_f80e78b9c7fb6bb1b0e9483d949a82a7___ @ 0x1805C6620
 * Callers:
 *     _CMountPoint::GetMountPointWithPathCache_::_1_::dtor$1 @ 0x18060CBC5 (_CMountPoint--GetMountPointWithPathCache_--_1_--dtor$1.c)
 *     _CMountPoint::TryGetMappedDriveMountPoint_::_1_::dtor$0 @ 0x18060CC28 (_CMountPoint--TryGetMappedDriveMountPoint_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_f80e78b9c7fb6bb1b0e9483d949a82a7___::_lambda_call__lambda_f80e78b9c7fb6bb1b0e9483d949a82a7___(
        __int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)v1 + 56LL));
  }
}
