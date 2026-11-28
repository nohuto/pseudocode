/*
 * XREFs of ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180292A20
 * Callers:
 *     ?CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180297AA0 (-CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x180090D00 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::IConfigurationDef::CacheHash(
        Microsoft::Diagnostics::IConfigurationDef *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+160h] [rbp+60h]
  char v12; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180292B11LL);
  }
  v4 = *(_QWORD *)this;
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  Src[0] = *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IConfigurationDef *, _BYTE *))(v4 + 80))(
                       this,
                       v6);
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  SpookyImplementHash<std::wstring>::Update((__int64)v9, (__int64)this + 16);
  Src[0] = *((_BYTE *)this + 48);
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  v7 = 0LL;
  v8 = 0LL;
  SpookyHash::Final((SpookyHash *)v9, &v7, &v8);
  *a2 = v7;
}
