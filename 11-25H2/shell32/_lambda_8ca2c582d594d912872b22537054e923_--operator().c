/*
 * XREFs of _lambda_8ca2c582d594d912872b22537054e923_::operator() @ 0x180516E14
 * Callers:
 *     std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_ @ 0x180516D00 (std--thread--_Invoke_std--tuple__lambda_8ca2c582d594d912872b22537054e923____0_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z @ 0x18028BBEC (-CoInitializeEx@wil@@YA-AV-$unique_call@P6AXXZ$1-CoUninitialize@@YAXXZ$00@1@K@Z.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18040EC30 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___ @ 0x180516B34 (ProcessHangGuard--Run__lambda_134e06f2025dbf5495d2a2246d2361f7___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_8ca2c582d594d912872b22537054e923_::operator()(LPVOID **a1)
{
  LPVOID *ppv; // rsi
  LPVOID v3; // rcx
  HRESULT ClassObject; // eax
  HRESULT v5; // ebx
  int *v6; // rdi
  int v7; // eax
  int v8; // ebx
  char v9[4]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+34h] [rbp-34h] BYREF
  _DWORD pv[2]; // [rsp+38h] [rbp-30h] BYREF
  void *v12; // [rsp+40h] [rbp-28h] BYREF
  char v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::CoInitializeEx(v9, 0);
  ppv = *a1;
  v3 = **a1;
  **a1 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  ClassObject = CoGetClassObject(
                  (const IID *const)((char *)&pstmTemplate.lpVtbl + 4),
                  4u,
                  0LL,
                  &GUID_bab68806_c880_59d9_806e_92aa9c0bd9ac,
                  ppv);
  v5 = ClassObject;
  if ( ClassObject < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10F,
      (int)"shell\\shell32\\unicpp\\dutil.cpp",
      (const char *)(unsigned int)ClassObject);
  v6 = (int *)a1[2];
  *v6 = v5;
  v10 = 0;
  if ( *v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)*ppv + 48LL))(*ppv, &v10);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x113,
        (int)"shell\\shell32\\unicpp\\dutil.cpp",
        (const char *)(unsigned int)v7);
    *v6 = v8;
    if ( v8 >= 0 )
    {
      pv[0] = 10000;
      pv[1] = v10;
      v12 = 0LL;
      v13 = 0;
      *v6 = ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___(pv, (__int64)a1[1]);
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
    }
  }
  if ( v9[0] )
    CoUninitialize();
}
