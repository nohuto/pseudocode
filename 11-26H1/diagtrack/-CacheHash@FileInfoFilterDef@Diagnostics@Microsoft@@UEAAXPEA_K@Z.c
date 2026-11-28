/*
 * XREFs of ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D2650
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E770 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::FileInfoFilterDef::CacheHash(
        Microsoft::Diagnostics::FileInfoFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  bool v5; // cc
  unsigned __int64 v6; // rax
  char *v7; // rdx
  char v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v11; // [rsp+F0h] [rbp-10h]
  __int64 v12; // [rsp+F8h] [rbp-8h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802D27A8LL);
  }
  v9 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v9);
  v3 = (char *)this + 56;
  v4 = 2LL * *((_QWORD *)this + 9);
  v13 = 0LL;
  v5 = *((_QWORD *)this + 10) <= 7uLL;
  v14 = 0;
  v11 = v9;
  v12 = 0LL;
  if ( !v5 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v10, v3, v4);
  v6 = **((_QWORD **)this + 11);
  v9 = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v7 = (char *)(v6 + 32);
    if ( *(_QWORD *)(v6 + 56) > 7uLL )
      v7 = *(char **)v7;
    SpookyHash::Update((SpookyHash *)v10, v7, 2LL * *(_QWORD *)(v6 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v9);
    v6 = v9;
  }
  if ( *((_BYTE *)this + 104) )
  {
    LODWORD(v9) = *((_DWORD *)this + 27);
    SpookyHash::Update((SpookyHash *)v10, (char *)&v9, 4uLL);
  }
  if ( *((_BYTE *)this + 112) )
  {
    LODWORD(v9) = *((_DWORD *)this + 29);
    SpookyHash::Update((SpookyHash *)v10, (char *)&v9, 4uLL);
  }
  v8[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v10, v8, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FileInfoFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v10);
}
