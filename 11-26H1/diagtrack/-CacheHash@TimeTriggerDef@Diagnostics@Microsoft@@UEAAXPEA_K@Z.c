/*
 * XREFs of ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802FA7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18018F4B0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerDef::CacheHash(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        unsigned __int64 *a2)
{
  char v3[16]; // [rsp+20h] [rbp-E0h] BYREF
  void *v4[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[192]; // [rsp+40h] [rbp-C0h] BYREF
  void *v6; // [rsp+100h] [rbp+0h]
  __int64 v7; // [rsp+108h] [rbp+8h]
  __int64 v8; // [rsp+160h] [rbp+60h]
  char v9; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802FA93FLL);
  }
  v4[0] = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, (unsigned __int64 *)v4);
  v6 = v4[0];
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  std::wstring::operator std::wstring_view((_QWORD *)this + 2, v4);
  SpookyHash::Update((SpookyHash *)v5, (char *)v4[0], 2 * (__int64)v4[1]);
  v4[0] = *((void **)this + 9);
  SpookyHash::Update((SpookyHash *)v5, (char *)v4, 8uLL);
  v3[0] = *((_BYTE *)this + 56);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  *(_OWORD *)v4 = *((_OWORD *)this + 5);
  SpookyHash::Update((SpookyHash *)v5, (char *)v4, 0x10uLL);
  v3[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v4[0] = *((void **)this + 8);
  SpookyHash::Update((SpookyHash *)v5, (char *)v4, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
