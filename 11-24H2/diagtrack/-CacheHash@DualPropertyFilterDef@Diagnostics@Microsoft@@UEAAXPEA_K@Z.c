/*
 * XREFs of ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011BE38 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011BF80 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        unsigned __int64 *a2)
{
  __int64 v3; // rsi
  __int64 i; // rdi
  __int64 v5; // rsi
  __int64 j; // rdi
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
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
    JUMPOUT(0x18011B9F2LL);
  }
  v8 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v8);
  v12 = 0LL;
  v11 = 0LL;
  v10 = v8;
  Src[0] = *((_BYTE *)this + 57);
  v13 = 0;
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(v8) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 4uLL);
  }
  SpookyImplementHash<std::wstring>::Update(v9, (char *)this + 72);
  SpookyImplementHash<std::wstring>::Update(v9, (char *)this + 104);
  SpookyImplementHash<std::wstring>::Update(v9, (char *)this + 136);
  v3 = *((_QWORD *)this + 22);
  for ( i = *((_QWORD *)this + 21); i != v3; i += 40LL )
  {
    SpookyImplementHash<std::wstring>::Update(v9, i);
    v8 = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 8uLL);
  }
  if ( *((_BYTE *)this + 192) )
  {
    LODWORD(v8) = *((_DWORD *)this + 49);
    SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 4uLL);
  }
  Src[0] = *((_BYTE *)this + 201);
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  if ( *((_BYTE *)this + 204) )
  {
    LODWORD(v8) = *((_DWORD *)this + 52);
    SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 4uLL);
  }
  SpookyImplementHash<std::wstring>::Update(v9, (char *)this + 216);
  SpookyImplementHash<std::wstring>::Update(v9, (char *)this + 248);
  SpookyImplementHash<std::wstring>::Update(v9, (char *)this + 280);
  v5 = *((_QWORD *)this + 40);
  for ( j = *((_QWORD *)this + 39); j != v5; j += 40LL )
  {
    SpookyImplementHash<std::wstring>::Update(v9, j);
    v8 = *(_QWORD *)(j + 32);
    SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::DualPropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
