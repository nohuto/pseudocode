/*
 * XREFs of ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800199A4
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180025888 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 * Callees:
 *     ??0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x180019A60 (--0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180019AB0 (--$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@.c)
 *     ??0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x180150EC4 (--0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::IUserIdentity::Create(_QWORD *a1, int a2, __int64 a3, const char *a4)
{
  _QWORD *v5; // rax
  int v7; // edx
  __int64 *v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v12; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
    v12 = (Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *)operator new(0x10uLL);
    v5 = (_QWORD *)Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::MsaSafeCustomerIdUserIdentity(v12);
LABEL_3:
    *a1 = v5;
    return a1;
  }
  v7 = a2 - 1;
  if ( v7 )
  {
    v10 = v7 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentity.cpp",
          a4);
      v12 = (Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *)operator new(0x10uLL);
      v5 = (_QWORD *)Microsoft::Diagnostics::AadObjectIdUserIdentity::AadObjectIdUserIdentity(v12);
    }
    else
    {
      v5 = operator new(8uLL);
      *v5 = &Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::`vftable';
    }
    goto LABEL_3;
  }
  v8 = (__int64 *)std::make_unique<Microsoft::Diagnostics::MsaUserTicketUserIdentity,,0>(&v12);
  v9 = *v8;
  *v8 = 0LL;
  *a1 = v9;
  if ( v12 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *, __int64))v12)(v12, 1LL);
  return a1;
}
