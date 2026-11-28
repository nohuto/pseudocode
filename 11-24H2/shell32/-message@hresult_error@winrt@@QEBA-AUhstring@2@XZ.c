/*
 * XREFs of ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18024A158
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z @ 0x1802499F0 (-MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z.c)
 * Callees:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180231230 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     FormatMessageW_0 @ 0x180237C8D (FormatMessageW_0.c)
 *     SysStringLen_0 @ 0x180237FC6 (SysStringLen_0.c)
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18024A0A8 (-close@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x18024A368 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::hresult_error::message(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int (__fastcall *v5)(__int64, BSTR *, int *, BSTR *, WCHAR *); // rbx
  UINT v6; // eax
  BSTR v7; // rdx
  DWORD v8; // ebx
  DWORD v9; // eax
  WCHAR Buffer[4]; // [rsp+40h] [rbp-30h] BYREF
  BSTR pbstr; // [rsp+48h] [rbp-28h] BYREF
  BSTR v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 )
    goto LABEL_9;
  v14 = 0;
  v13 = 0LL;
  pbstr = 0LL;
  *(_QWORD *)Buffer = 0LL;
  v5 = *(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, WCHAR *))(*(_QWORD *)v2 + 24LL);
  winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
  if ( v5(v2, &v13, &v14, &pbstr, Buffer) || v14 != *(_DWORD *)(a1 + 12) )
  {
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
LABEL_9:
    v8 = *(_DWORD *)(a1 + 12);
    *(_QWORD *)Buffer = 0LL;
    winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
    v9 = FormatMessageW_0(0x1300u, 0LL, v8, 0x400u, Buffer, 0, 0LL);
    winrt::impl::trim_hresult_message(a2, *(_QWORD *)Buffer, v9);
    winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
    return a2;
  }
  if ( pbstr )
  {
    v6 = SysStringLen_0(pbstr);
    v7 = pbstr;
  }
  else
  {
    v6 = SysStringLen_0(v13);
    v7 = v13;
  }
  winrt::impl::trim_hresult_message(a2, v7, v6);
  winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
  return a2;
}
