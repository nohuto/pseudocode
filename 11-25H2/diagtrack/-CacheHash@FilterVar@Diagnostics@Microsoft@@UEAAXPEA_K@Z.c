/*
 * XREFs of ?CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802A0EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011AB60 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::FilterVar::CacheHash(
        Microsoft::Diagnostics::FilterVar *this,
        unsigned __int64 *a2)
{
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-10h]
  __int64 v7; // [rsp+F8h] [rbp-8h]
  __int64 v8; // [rsp+150h] [rbp+50h]
  char v9; // [rsp+158h] [rbp+58h]

  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, Src);
  v8 = 0LL;
  v7 = 0LL;
  v6 = Src[0];
  LODWORD(Src[0]) = *((_DWORD *)this + 10);
  v9 = 0;
  SpookyHash::Update((SpookyHash *)v5, (char *)Src, 4uLL);
  SpookyImplementHash<std::wstring>::Update((__int64)v5, (__int64)this + 48);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterVar *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterVar *))this)(this);
}
