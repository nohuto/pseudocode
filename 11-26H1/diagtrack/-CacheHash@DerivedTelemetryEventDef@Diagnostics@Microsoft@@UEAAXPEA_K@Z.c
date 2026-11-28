/*
 * XREFs of ?CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CE3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CD3A0 (-CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::CacheHash(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this,
        unsigned __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  char *v6; // rdx
  char *v7; // rdx
  __int64 v8; // rdx
  char *v9; // rdx
  char v10[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v14; // [rsp+100h] [rbp+0h]
  __int64 v15; // [rsp+108h] [rbp+8h]
  __int64 v16; // [rsp+160h] [rbp+60h]
  char v17; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802CE553LL);
  }
  v11 = 0LL;
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::CacheHash(this, &v11);
  v14 = v11;
  v3 = (__int64 *)*((_QWORD *)this + 26);
  v16 = 0LL;
  v17 = 0;
  v15 = 0LL;
  v4 = *v3;
  v12 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = v4 + 32;
    v6 = (char *)(v4 + 32);
    if ( *(_QWORD *)(v4 + 56) > 7uLL )
      v6 = *(char **)v5;
    SpookyHash::Update((SpookyHash *)v13, v6, 2LL * *(_QWORD *)(v4 + 48));
    v7 = (char *)(v5 + 32);
    if ( *(_QWORD *)(v5 + 56) > 7uLL )
      v7 = *(char **)v7;
    SpookyHash::Update((SpookyHash *)v13, v7, 2LL * *(_QWORD *)(v5 + 48));
    LODWORD(v11) = *(_DWORD *)(v5 + 64);
    SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 4uLL);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v12,
      v8);
    v4 = v12;
  }
  v9 = (char *)this + 224;
  if ( *((_QWORD *)this + 31) > 7uLL )
    v9 = *(char **)v9;
  SpookyHash::Update((SpookyHash *)v13, v9, 2LL * *((_QWORD *)this + 30));
  LODWORD(v11) = *((_DWORD *)this + 64);
  SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 4uLL);
  v10[0] = *((_BYTE *)this + 264);
  SpookyHash::Update((SpookyHash *)v13, v10, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::DerivedTelemetryEventDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v13);
}
