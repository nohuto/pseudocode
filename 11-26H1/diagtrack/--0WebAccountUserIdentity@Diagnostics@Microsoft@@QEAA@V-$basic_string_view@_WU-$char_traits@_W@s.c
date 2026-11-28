/*
 * XREFs of ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CE63C
 * Callers:
 *     ??0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CCBF0 (--0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CCC38 (--0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18011CFE4 (--$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CE2B8 (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  winrt *v4; // rbx
  winrt *v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rdx
  unsigned int v9; // [rsp+20h] [rbp-78h]
  _QWORD v10[2]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v11[7]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v10[1] = a1;
  *a1 = &Microsoft::Diagnostics::WebAccountUserIdentity::`vftable';
  v4 = (winrt *)(a1 + 1);
  a1[1] = 0LL;
  v11[0] = off_1803925A0;
  v11[1] = a2;
  v12 = v11;
  v5 = Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccountProvider>(
         (winrt *)v10,
         (__int64)v11,
         a3,
         1u);
  if ( v4 != v5 )
  {
    if ( *(_QWORD *)v4 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v4);
    v6 = *(_QWORD *)v5;
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)v4 = v6;
  }
  if ( v10[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v10);
  if ( v12 )
  {
    v7 = v11;
    LOBYTE(v7) = v12 != v11;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v7);
  }
  if ( !*(_QWORD *)v4 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1E,
      (int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)0x4B4,
      v9);
  return a1;
}
