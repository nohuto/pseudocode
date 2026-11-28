/*
 * XREFs of _lambda_0cd68e455021265fb6ab02d509bbe74a_::operator() @ 0x18027DC70
 * Callers:
 *     std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_ @ 0x18027DBF0 (std--thread--_Invoke_std--tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_.c)
 * Callees:
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x180076274 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FA51C (--1-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$integr.c)
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z @ 0x18027DDB0 (-CoInitializeEx@wil@@YA-AV-$unique_call@P6AXXZ$1-CoUninitialize@@YAXXZ$00@1@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_0cd68e455021265fb6ab02d509bbe74a_::operator()(__int64 a1)
{
  HWND v2; // rbx
  char v3; // di
  MSG Msg; // [rsp+30h] [rbp-30h] BYREF
  char v5; // [rsp+80h] [rbp+20h] BYREF
  HANDLE pHandles; // [rsp+88h] [rbp+28h] BYREF
  HWND v7; // [rsp+90h] [rbp+30h] BYREF

  wil::CoInitializeEx(&v5);
  FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
    *(FullscreenCXHExperienceManagerBase **)a1,
    *(HWND *)(a1 + 8));
  v2 = *(HWND *)(*(_QWORD *)a1 + 288LL);
  *(_QWORD *)(*(_QWORD *)a1 + 288LL) = 0LL;
  v7 = v2;
  if ( v2 )
    ShowWindow(v2, 4);
  pHandles = *(HANDLE *)(*(_QWORD *)a1 + 304LL);
  v3 = 0;
  do
  {
    if ( !MsgWaitForMultipleObjects(1u, &pHandles, 0, 0xFFFFFFFF, 0x1CFFu) )
      v3 = 1;
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  while ( !v3 );
  if ( v2 )
    DestroyWindow(v2);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>(&v7);
  if ( v5 )
    CoUninitialize();
}
