/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180110270
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x18013C128 (-InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ.c)
 *     ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x18013C158 (-Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x18015CE90 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 * Callees:
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x18012AB44 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 */

unsigned __int64 __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 result; // rax

  result = *a1 - 1LL;
  if ( result <= 0xFFFFFFFFFFFFFFFDuLL )
    result = wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset();
  *a1 = a2;
  return result;
}
