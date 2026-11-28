/*
 * XREFs of ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E380
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E770 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  char *v5; // rdx
  __int64 v6; // rsi
  __int64 i; // rdi
  char *v8; // rdx
  unsigned __int64 v9; // rax
  char *v10; // rdx
  unsigned __int64 v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v12[192]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+F8h] [rbp-10h]
  __int64 v14; // [rsp+100h] [rbp-8h]
  __int64 v15; // [rsp+158h] [rbp+50h]
  char v16; // [rsp+160h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18017E5BALL);
  }
  v11[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, v11);
  v13 = v11[0];
  LOBYTE(v11[0]) = *((_BYTE *)this + 56);
  v15 = 0LL;
  v16 = 0;
  v14 = 0LL;
  SpookyHash::Update((SpookyHash *)v12, (char *)v11, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(v11[0]) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v12, (char *)v11, 4uLL);
  }
  if ( *((_BYTE *)this + 68) )
  {
    LODWORD(v11[0]) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v12, (char *)v11, 4uLL);
  }
  LOWORD(v11[0]) = *((_WORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v12, (char *)v11, 2uLL);
  LOBYTE(v11[0]) = *((_BYTE *)this + 78);
  SpookyHash::Update((SpookyHash *)v12, (char *)v11, 1uLL);
  v3 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) > 7uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v12, v3, 2LL * *((_QWORD *)this + 12));
  v4 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) > 7uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v12, v4, 2LL * *((_QWORD *)this + 16));
  v5 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) > 7uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v12, v5, 2LL * *((_QWORD *)this + 20));
  v6 = *((_QWORD *)this + 23);
  for ( i = *((_QWORD *)this + 22); i != v6; i += 40LL )
  {
    v8 = (char *)i;
    if ( *(_QWORD *)(i + 24) > 7uLL )
      v8 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v12, v8, 2LL * *(_QWORD *)(i + 16));
    v11[0] = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v12, (char *)v11, 8uLL);
  }
  v9 = **((_QWORD **)this + 25);
  v11[0] = v9;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v10 = (char *)(v9 + 32);
    if ( *(_QWORD *)(v9 + 56) > 7uLL )
      v10 = *(char **)v10;
    SpookyHash::Update((SpookyHash *)v12, v10, 2LL * *(_QWORD *)(v9 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v11);
    v9 = v11[0];
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SinglePropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v12);
}
