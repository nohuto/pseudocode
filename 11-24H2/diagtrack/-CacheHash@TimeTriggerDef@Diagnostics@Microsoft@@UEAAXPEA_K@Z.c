/*
 * XREFs of ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802DB6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014FDC0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerDef::CacheHash(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        unsigned __int64 *a2)
{
  char v3[16]; // [rsp+20h] [rbp-E0h] BYREF
  void *Src[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[192]; // [rsp+40h] [rbp-C0h] BYREF
  void *v6; // [rsp+100h] [rbp+0h]
  __int64 v7; // [rsp+108h] [rbp+8h]
  __int64 v8; // [rsp+160h] [rbp+60h]
  char v9; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802DB7E9LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, (unsigned __int64 *)Src);
  v8 = 0LL;
  v7 = 0LL;
  v6 = Src[0];
  v9 = 0;
  std::wstring::operator std::wstring_view((__int64)this + 16);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src[0], 2 * (__int64)Src[1]);
  Src[0] = *((void **)this + 9);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src, 8uLL);
  v3[0] = *((_BYTE *)this + 56);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  *(_OWORD *)Src = *((_OWORD *)this + 5);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src, 0x10uLL);
  v3[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  Src[0] = *((void **)this + 8);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
