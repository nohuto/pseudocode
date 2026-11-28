/*
 * XREFs of ?CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180296370
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802950C0 (-CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::CacheHash(__int64 **this, unsigned __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  char v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+108h] [rbp+8h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802964B5LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::CacheHash(
    (Microsoft::Diagnostics::IScenarioTelemetryEventDef *)this,
    &Src);
  v12 = 0LL;
  v11 = 0LL;
  v10 = Src;
  v3 = this[26];
  v13 = 0;
  v4 = *v3;
  v8 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = v4 + 32;
    SpookyImplementHash<std::wstring>::Update((__int64)v9, v4 + 32);
    SpookyImplementHash<std::wstring>::Update((__int64)v9, v5 + 32);
    LODWORD(Src) = *(_DWORD *)(v5 + 64);
    SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v8);
    v4 = v8;
  }
  SpookyImplementHash<std::wstring>::Update((__int64)v9, (__int64)(this + 28));
  LODWORD(Src) = *((_DWORD *)this + 64);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
  v6[0] = *((_BYTE *)this + 264);
  SpookyHash::Update((SpookyHash *)v9, v6, 1uLL);
  ((void (__fastcall *)(__int64 **, _BYTE *))(*this)[3])(this, v9);
}
