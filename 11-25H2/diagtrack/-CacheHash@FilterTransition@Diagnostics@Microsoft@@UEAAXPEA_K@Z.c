/*
 * XREFs of ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A990
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011AB60 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::CacheHash(__int64 **this, unsigned __int64 *a2)
{
  __int64 *v4; // rsi
  __int64 *i; // rdi
  __int64 *v6; // rsi
  __int64 *j; // rdi
  __int64 v8; // rcx
  unsigned __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  Src = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash((Microsoft::Diagnostics::IFilterNode *)this, &Src);
  v14 = 0LL;
  v13 = 0LL;
  v12 = Src;
  LODWORD(Src) = *((_DWORD *)this + 10);
  v15 = 0;
  SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 20);
  SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 4uLL);
  SpookyImplementHash<std::wstring>::Update(v11, this + 6);
  LOWORD(Src) = *((_WORD *)this + 42);
  SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 2uLL);
  v4 = this[12];
  for ( i = this[11]; i != v4; i += 5 )
  {
    SpookyImplementHash<std::wstring>::Update(v11, i);
    Src = i[4];
    SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 8uLL);
  }
  v6 = this[3];
  for ( j = this[2]; j != v6; j += 2 )
  {
    v8 = *j;
    Src = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 16LL))(v8, &Src);
    v10 = Src;
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 8uLL);
  }
  ((void (__fastcall *)(__int64 **, _BYTE *))(*this)[3])(this, v11);
  if ( a2 )
    *a2 = ((__int64 (__fastcall *)(__int64 **))**this)(this);
}
