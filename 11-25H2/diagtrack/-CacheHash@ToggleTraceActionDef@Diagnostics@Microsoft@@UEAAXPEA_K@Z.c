/*
 * XREFs of ?CacheHash@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180330D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A030 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::CacheHash(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        unsigned __int64 *a2)
{
  char v3[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+100h] [rbp+0h]
  __int64 v7; // [rsp+108h] [rbp+8h]
  __int64 v8; // [rsp+160h] [rbp+60h]
  char v9; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180330EC0LL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v6 = Src;
  *(_QWORD *)&Src = *((_QWORD *)this + 16);
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  Src = *(_OWORD *)((char *)this + 136);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 0x10uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 19);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  v3[0] = *((_BYTE *)this + 160);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 161);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 162);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 163);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 21);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  LODWORD(Src) = *((_DWORD *)this + 44);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ToggleTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
