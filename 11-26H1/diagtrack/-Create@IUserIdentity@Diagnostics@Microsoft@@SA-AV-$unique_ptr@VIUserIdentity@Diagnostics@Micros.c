/*
 * XREFs of ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x18011CCC0
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x18011C9A8 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 * Callees:
 *     ??0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CCBF0 (--0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CCC38 (--0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18011CFE4 (--$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::AadObjectIdUserIdentity **__fastcall Microsoft::Diagnostics::IUserIdentity::Create(
        Microsoft::Diagnostics::AadObjectIdUserIdentity **a1,
        int a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::AadObjectIdUserIdentity **v5; // rax
  Microsoft::Diagnostics::AadObjectIdUserIdentity *v6; // rcx
  int v8; // edx
  Microsoft::Diagnostics::AadObjectIdUserIdentity *v9; // rax
  int v10; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::MsaUserTicketUserIdentity *v12; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      v10 = v8 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x1E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentity.cpp",
            a4);
        v12 = (Microsoft::Diagnostics::MsaUserTicketUserIdentity *)operator new(0x10uLL);
        v9 = Microsoft::Diagnostics::AadObjectIdUserIdentity::AadObjectIdUserIdentity(v12);
      }
      else
      {
        v9 = (Microsoft::Diagnostics::AadObjectIdUserIdentity *)operator new(8uLL);
        *(_QWORD *)v9 = &Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::`vftable';
      }
    }
    else
    {
      v12 = (Microsoft::Diagnostics::MsaUserTicketUserIdentity *)operator new(0x10uLL);
      v9 = Microsoft::Diagnostics::MsaUserTicketUserIdentity::MsaUserTicketUserIdentity(v12);
    }
    *a1 = v9;
  }
  else
  {
    v5 = (Microsoft::Diagnostics::AadObjectIdUserIdentity **)std::make_unique<Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity,,0>(&v12);
    v6 = *v5;
    *v5 = 0LL;
    *a1 = v6;
    if ( v12 )
      (**(void (__fastcall ***)(Microsoft::Diagnostics::MsaUserTicketUserIdentity *, __int64))v12)(v12, 1LL);
  }
  return a1;
}
