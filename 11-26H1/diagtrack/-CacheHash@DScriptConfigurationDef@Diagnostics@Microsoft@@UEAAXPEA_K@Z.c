/*
 * XREFs of ?CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D12B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CC710 (-CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::CacheHash(
        Microsoft::Diagnostics::DScriptConfigurationDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cc
  size_t v5; // r8
  __int64 v6; // rsi
  __int64 i; // rbx
  char *v8; // rdx
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F8h] [rbp-10h]
  __int64 v13; // [rsp+100h] [rbp-8h]
  __int64 v14; // [rsp+158h] [rbp+50h]
  char v15; // [rsp+160h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802D13BALL);
  }
  v10 = 0LL;
  Microsoft::Diagnostics::IConfigurationDef::CacheHash(this, &v10);
  v3 = (char *)this + 56;
  v4 = *((_QWORD *)this + 10) <= 0xFuLL;
  v5 = *((_QWORD *)this + 9);
  v14 = 0LL;
  v15 = 0;
  v12 = v10;
  v13 = 0LL;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v11, v3, v5);
  v6 = *((_QWORD *)this + 12);
  for ( i = *((_QWORD *)this + 11); i != v6; i += 40LL )
  {
    LOBYTE(v9) = *(_BYTE *)i;
    SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 1uLL);
    v8 = (char *)(i + 8);
    if ( *(_QWORD *)(i + 32) > 7uLL )
      v8 = *(char **)v8;
    SpookyHash::Update((SpookyHash *)v11, v8, 2LL * *(_QWORD *)(i + 24));
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::DScriptConfigurationDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v11);
}
