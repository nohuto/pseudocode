/*
 * XREFs of ?IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18010ED74
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18016153C (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::IsTelemetryCategory(Microsoft::Diagnostics::IAsimovEvent *this)
{
  _BYTE *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(*(_QWORD *)this + 112LL))(
                  this,
                  &v10);
  v3 = *(_QWORD *)this;
  if ( *v2 )
    return *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(v3 + 112))(this, &v10) == 1;
  v4 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v3 + 104))(this);
  v5 = *(_QWORD *)this;
  if ( v4 )
    v6 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v5 + 104))(this);
  else
    v6 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v5 + 96))(this);
  if ( !_InterlockedCompareExchange64(&qword_180472F88, 0LL, 0LL) )
    return 0;
  if ( !_InterlockedCompareExchange64(&qword_180472F88, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v7);
  return (*(_QWORD *)(qword_180472F88 + 640) & v6) != 0;
}
