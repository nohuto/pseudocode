/*
 * XREFs of ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E770 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::CacheHash(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  unsigned __int64 v5; // rax
  char *v6; // rdx
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18017E766LL);
  }
  v8 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v8);
  v10 = v8;
  v8 = *((_QWORD *)this + 7);
  v12 = 0LL;
  v13 = 0;
  v11 = 0LL;
  SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 8uLL);
  v3 = (char *)this + 64;
  if ( *((_QWORD *)this + 11) > 7uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, 2LL * *((_QWORD *)this + 10));
  v4 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) > 7uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, 2LL * *((_QWORD *)this + 14));
  LODWORD(v8) = *((_DWORD *)this + 32);
  SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 4uLL);
  if ( *((_BYTE *)this + 132) )
  {
    LODWORD(v8) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 4uLL);
  }
  v5 = **((_QWORD **)this + 18);
  v8 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = (char *)(v5 + 32);
    if ( *(_QWORD *)(v5 + 56) > 7uLL )
      v6 = *(char **)v6;
    SpookyHash::Update((SpookyHash *)v9, v6, 2LL * *(_QWORD *)(v5 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v8);
    v5 = v8;
  }
  v7[0] = *((_BYTE *)this + 160);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RegistryKeyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
