/*
 * XREFs of ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017DF40
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E770 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::CacheHash(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char *v4; // rdx
  char *v5; // rdx
  unsigned __int64 v6; // rax
  char *v7; // rdx
  unsigned __int64 v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18017E098LL);
  }
  v8[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, v8);
  v3 = *((_BYTE *)this + 56) == 0;
  v10 = v8[0];
  v12 = 0LL;
  v13 = 0;
  v11 = 0LL;
  if ( !v3 )
  {
    LODWORD(v8[0]) = *((_DWORD *)this + 15);
    SpookyHash::Update((SpookyHash *)v9, (char *)v8, 4uLL);
  }
  LODWORD(v8[0]) = *((_DWORD *)this + 16);
  SpookyHash::Update((SpookyHash *)v9, (char *)v8, 4uLL);
  v4 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) > 7uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, 2LL * *((_QWORD *)this + 11));
  v5 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) > 7uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v9, v5, 2LL * *((_QWORD *)this + 15));
  v6 = **((_QWORD **)this + 17);
  v8[0] = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v7 = (char *)(v6 + 32);
    if ( *(_QWORD *)(v6 + 56) > 7uLL )
      v7 = *(char **)v7;
    SpookyHash::Update((SpookyHash *)v9, v7, 2LL * *(_QWORD *)(v6 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v8);
    v6 = v8[0];
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::TelemetryProtocolFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v9);
}
