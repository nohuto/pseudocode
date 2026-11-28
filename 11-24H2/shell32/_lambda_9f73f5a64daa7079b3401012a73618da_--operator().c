/*
 * XREFs of _lambda_9f73f5a64daa7079b3401012a73618da_::operator() @ 0x18030DED8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___::Run @ 0x18030EFB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x18030E5A0 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9f73f5a64daa7079b3401012a73618da_::operator()(_QWORD *a1)
{
  int v2; // ebx
  DPI_AWARENESS_CONTEXT v3; // rbx
  IDataObject *pdtobj; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  OleInitialize(0LL);
  pdtobj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdtobj);
  pdtobj = 0LL;
  if ( *a1 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, IDataObject **))(*(_QWORD *)*a1 + 24LL))(
           *a1,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &pdtobj);
  else
    v2 = 0;
  if ( v2 >= 0 )
  {
    v3 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
    ExecutePropSheet(pdtobj, (LPCWSTR)a1[1], (CLSID *)(a1 + 3));
    SetThreadDpiAwarenessContext(v3);
    OleUninitialize();
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x320,
      (int)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdtobj);
  return (unsigned int)v2;
}
