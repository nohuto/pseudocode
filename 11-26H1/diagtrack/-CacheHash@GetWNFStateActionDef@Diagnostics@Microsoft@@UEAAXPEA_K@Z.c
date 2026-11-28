/*
 * XREFs of ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18033FE40
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        unsigned __int64 *a2)
{
  _DWORD *v3; // rsi
  _DWORD *i; // rdi
  char *v5; // rdx
  unsigned __int64 v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18033FFD4LL);
  }
  v6[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v6);
  v8 = v6[0];
  LOBYTE(v6[0]) = *((_BYTE *)this + 128);
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  SpookyHash::Update((SpookyHash *)v7, (char *)v6, 1uLL);
  v3 = (_DWORD *)*((_QWORD *)this + 18);
  for ( i = (_DWORD *)*((_QWORD *)this + 17); i != v3; ++i )
  {
    LODWORD(v6[0]) = *i;
    SpookyHash::Update((SpookyHash *)v7, (char *)v6, 4uLL);
  }
  LODWORD(v6[0]) = *((_DWORD *)this + 40);
  SpookyHash::Update((SpookyHash *)v7, (char *)v6, 4uLL);
  LODWORD(v6[0]) = *((_DWORD *)this + 41);
  SpookyHash::Update((SpookyHash *)v7, (char *)v6, 4uLL);
  if ( *((_BYTE *)this + 184) )
  {
    *(_OWORD *)v6 = *(_OWORD *)((char *)this + 168);
    SpookyHash::Update((SpookyHash *)v7, (char *)v6, 0x10uLL);
  }
  v5 = (char *)this + 192;
  if ( *((_QWORD *)this + 27) > 7uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v7, v5, 2LL * *((_QWORD *)this + 26));
  LOWORD(v6[0]) = *((_WORD *)this + 112);
  SpookyHash::Update((SpookyHash *)v7, (char *)v6, 2uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
