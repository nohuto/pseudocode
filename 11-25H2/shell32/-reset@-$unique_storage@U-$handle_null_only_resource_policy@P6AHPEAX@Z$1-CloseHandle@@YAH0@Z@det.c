/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18040FB90
 * Callers:
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x18040FBD0 (-v_AllowVerb@CTaskbandPin@@MEAAHI@Z.c)
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___ @ 0x180516B34 (ProcessHangGuard--Run__lambda_134e06f2025dbf5495d2a2246d2361f7___.c)
 * Callees:
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x1802230D4 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 */

void __fastcall wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v4; // rcx

  v4 = *a1;
  if ( v4 )
    wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(v4);
  *a1 = a2;
}
