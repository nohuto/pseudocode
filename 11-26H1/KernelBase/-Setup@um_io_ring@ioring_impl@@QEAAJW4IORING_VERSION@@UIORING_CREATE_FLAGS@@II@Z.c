/*
 * XREFs of ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x18013C158
 * Callers:
 *     CreateIoRing @ 0x18013CAA0 (CreateIoRing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x180075950 (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180110270 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::Setup(HANDLE *a1, int a2, __int64 a3, int a4, int a5)
{
  NTSTATUS IoRing; // eax
  signed int v8; // eax
  unsigned int v9; // ebx
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD CreateParameters[6]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (_DWORD)a3 )
    return 2152071169LL;
  if ( a2 != 1 && a2 != 2 && a2 != 300 && a2 != 400 )
    return 2152071171LL;
  CreateParameters[0] = a2;
  CreateParameters[1] = a4;
  CreateParameters[2] = a5;
  CreateParameters[3] = 0;
  CreateParameters[4] = HIDWORD(a3);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a1,
    0LL);
  v10[1] = 5LL;
  v10[0] = &unk_1802DFA20;
  IoRing = NtCreateIoRing(a1, 0x14u, CreateParameters, 0x30u, a1 + 1);
  v8 = ioring_impl::HRESULT_FROM_NTSTATUS(IoRing, (__int64)v10);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A,
    (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
