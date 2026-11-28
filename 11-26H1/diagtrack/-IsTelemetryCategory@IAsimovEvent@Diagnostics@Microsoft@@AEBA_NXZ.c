/*
 * XREFs of ?IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011D5B0
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x1801AF724 (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::IsTelemetryCategory(Microsoft::Diagnostics::IAsimovEvent *this)
{
  _BYTE *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(*(_QWORD *)this + 112LL))(
                  this,
                  &v11);
  v3 = *(_QWORD *)this;
  if ( *v2 )
    return *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(v3 + 112))(this, &v11) == 1;
  v4 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v3 + 104))(this);
  v5 = *(_QWORD *)this;
  if ( v4 )
    (*(void (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v5 + 104))(this);
  else
    (*(void (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v5 + 96))(this);
  if ( !_InterlockedCompareExchange64(&qword_1804882F8, 0LL, 0LL) )
    return 0;
  if ( !_InterlockedCompareExchange64(&qword_1804882F8, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v6);
  v7 = std::_Atomic_storage<unsigned __int64,8>::load(qword_1804882F8 + 928, 5LL);
  return (v7 & v8) != 0;
}
