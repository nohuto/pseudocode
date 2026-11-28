/*
 * XREFs of ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802A0D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011BF80 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScriptFilter::CacheHash(__int64 **this, unsigned __int64 *a2)
{
  __int64 *v3; // rsi
  __int64 *i; // rdi
  __int64 v5; // rcx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+108h] [rbp+8h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802A0E9FLL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash((Microsoft::Diagnostics::IFilterDef *)this, &v7);
  v12 = 0LL;
  v11 = 0LL;
  v10 = v7;
  Src[0] = *((_BYTE *)this + 56);
  v13 = 0;
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 58);
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  v3 = this[9];
  for ( i = this[8]; i != v3; i += 2 )
  {
    v5 = *i;
    v7 = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v5 + 16LL))(v5, &v7);
    v8 = v7;
    SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 8uLL);
  }
  ((void (__fastcall *)(__int64 **, _BYTE *))(*this)[3])(this, v9);
}
