/*
 * XREFs of ?await_resume@?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>::await_resume(
        __int64 a1)
{
  signed int v1; // edx
  enum AsyncStatus v3; // edx
  _QWORD *v4; // rax
  signed int v5; // eax
  signed int v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  unsigned int v10; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 20);
  v8 = 0;
  v9 = 0LL;
  winrt::check_hresult((signed int *)&v10, v1, &v8);
  winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(a1 + 16), v3);
  v4 = *(_QWORD **)(a1 + 8);
  v10 = 0;
  v8 = 0;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v4 + 64LL))(*v4, &v10);
  winrt::check_hresult(&v7, v5, &v8);
  return v10;
}
