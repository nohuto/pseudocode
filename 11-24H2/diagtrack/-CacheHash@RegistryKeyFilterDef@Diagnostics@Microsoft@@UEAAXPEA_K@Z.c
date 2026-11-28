/*
 * XREFs of ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011BF80 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::CacheHash(unsigned __int64 **this, unsigned __int64 *a2)
{
  unsigned __int64 v3; // rdx
  char v4[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 *Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18011B330LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash((Microsoft::Diagnostics::IFilterDef *)this, (unsigned __int64 *)&Src);
  v9 = 0LL;
  v8 = 0LL;
  v7 = (unsigned __int64)Src;
  Src = this[7];
  v10 = 0;
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 8uLL);
  SpookyImplementHash<std::wstring>::Update(v6, this + 8);
  SpookyImplementHash<std::wstring>::Update(v6, this + 12);
  LODWORD(Src) = *((_DWORD *)this + 32);
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 4uLL);
  if ( *((_BYTE *)this + 132) )
  {
    LODWORD(Src) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 4uLL);
  }
  v3 = *this[18];
  Src = (unsigned __int64 *)v3;
  while ( !*(_BYTE *)(v3 + 25) )
  {
    SpookyImplementHash<std::wstring>::Update(v6, v3 + 32);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&Src);
    v3 = (unsigned __int64)Src;
  }
  v4[0] = *((_BYTE *)this + 160);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  ((void (__fastcall *)(unsigned __int64 **, _BYTE *))(*this)[3])(this, v6);
}
