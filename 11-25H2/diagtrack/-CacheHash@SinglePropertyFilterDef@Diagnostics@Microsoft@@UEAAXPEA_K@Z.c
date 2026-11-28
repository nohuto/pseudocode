/*
 * XREFs of ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011AC70 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::CacheHash(
        unsigned __int64 **this,
        unsigned __int64 *a2)
{
  unsigned __int64 *v3; // rsi
  unsigned __int64 *i; // rdi
  unsigned __int64 v5; // rdx
  unsigned __int64 Src[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v7[192]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+F8h] [rbp-10h]
  __int64 v9; // [rsp+100h] [rbp-8h]
  __int64 v10; // [rsp+158h] [rbp+50h]
  char v11; // [rsp+160h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18011A49DLL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash((Microsoft::Diagnostics::IFilterDef *)this, Src);
  v10 = 0LL;
  v9 = 0LL;
  v8 = Src[0];
  LOBYTE(Src[0]) = *((_BYTE *)this + 56);
  v11 = 0;
  SpookyHash::Update((SpookyHash *)v7, (char *)Src, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v7, (char *)Src, 4uLL);
  }
  if ( *((_BYTE *)this + 68) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v7, (char *)Src, 4uLL);
  }
  LOWORD(Src[0]) = *((_WORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v7, (char *)Src, 2uLL);
  LOBYTE(Src[0]) = *((_BYTE *)this + 78);
  SpookyHash::Update((SpookyHash *)v7, (char *)Src, 1uLL);
  SpookyImplementHash<std::wstring>::Update(v7, this + 10);
  SpookyImplementHash<std::wstring>::Update(v7, this + 14);
  SpookyImplementHash<std::wstring>::Update(v7, this + 18);
  v3 = this[23];
  for ( i = this[22]; i != v3; i += 5 )
  {
    SpookyImplementHash<std::wstring>::Update(v7, i);
    Src[0] = i[4];
    SpookyHash::Update((SpookyHash *)v7, (char *)Src, 8uLL);
  }
  v5 = *this[25];
  Src[0] = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    SpookyImplementHash<std::wstring>::Update(v7, v5 + 32);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(Src);
    v5 = Src[0];
  }
  ((void (__fastcall *)(unsigned __int64 **, _BYTE *))(*this)[3])(this, v7);
}
