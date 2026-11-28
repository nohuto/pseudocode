/*
 * XREFs of ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x18012AB44
 * Callers:
 *     CreateFile2FromAppW @ 0x18010C380 (CreateFile2FromAppW.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180110270 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

void __fastcall wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(
        void *a1)
{
  ULONG LastErrorValue; // ebx

  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  CloseHandle(a1);
  RtlSetLastWin32Error(LastErrorValue);
}
