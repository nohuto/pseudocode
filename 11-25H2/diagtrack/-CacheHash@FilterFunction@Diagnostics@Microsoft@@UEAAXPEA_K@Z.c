/*
 * XREFs of ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A160
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011AB60 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::CacheHash(__int64 **this, unsigned __int64 *a2)
{
  __int64 *v4; // r14
  __int64 *i; // rdi
  __int64 v6; // rcx
  unsigned __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  Src = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash((Microsoft::Diagnostics::IFilterNode *)this, &Src);
  v12 = 0LL;
  v11 = 0LL;
  v10 = Src;
  LODWORD(Src) = *((_DWORD *)this + 10);
  v13 = 0;
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 60);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
  SpookyImplementHash<std::wstring>::Update(v9, this + 22);
  SpookyImplementHash<std::wstring>::Update(v9, this + 26);
  v4 = this[3];
  for ( i = this[2]; i != v4; i += 2 )
  {
    v6 = *i;
    Src = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v6 + 16LL))(v6, &Src);
    v8 = Src;
    SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 8uLL);
  }
  ((void (__fastcall *)(__int64 **, _BYTE *))(*this)[3])(this, v9);
  if ( a2 )
    *a2 = ((__int64 (__fastcall *)(__int64 **))**this)(this);
}
