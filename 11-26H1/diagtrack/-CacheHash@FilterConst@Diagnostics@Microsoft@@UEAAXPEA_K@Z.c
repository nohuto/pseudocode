/*
 * XREFs of ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180170CE4 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171130 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::FilterConst::CacheHash(
        Microsoft::Diagnostics::FilterConst *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  size_t v5; // r8
  unsigned __int64 v6; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[40]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v9; // [rsp+110h] [rbp+10h]
  __int64 v10; // [rsp+118h] [rbp+18h]
  __int64 v11; // [rsp+170h] [rbp+70h]
  char v12; // [rsp+178h] [rbp+78h]

  v6 = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &v6);
  v9 = v6;
  LODWORD(v6) = *((_DWORD *)this + 10);
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 4uLL);
  LODWORD(v6) = *((_DWORD *)this + 12);
  SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 4uLL);
  v4 = Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(v7, (char *)this + 56);
  v5 = 2LL * *(_QWORD *)(v4 + 16);
  if ( *(_QWORD *)(v4 + 24) > 7uLL )
    v4 = *(_QWORD *)v4;
  SpookyHash::Update((SpookyHash *)v8, (char *)v4, v5);
  std::wstring::_Tidy_deallocate((__int64)v7);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterConst *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterConst *))this)(this);
}
