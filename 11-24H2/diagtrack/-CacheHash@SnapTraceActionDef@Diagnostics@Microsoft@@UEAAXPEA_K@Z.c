/*
 * XREFs of ?CacheHash@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18032E7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011B340 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SnapTraceActionDef::CacheHash(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        unsigned __int64 *a2)
{
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-10h]
  __int64 v7; // [rsp+F8h] [rbp-8h]
  __int64 v8; // [rsp+150h] [rbp+50h]
  char v9; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18032E91DLL);
  }
  v4 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v4);
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  v6 = v4;
  Src[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 129);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 130);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 131);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  v4 = *((_QWORD *)this + 17);
  SpookyHash::Update((SpookyHash *)v5, (char *)&v4, 8uLL);
  v4 = *((_QWORD *)this + 18);
  SpookyHash::Update((SpookyHash *)v5, (char *)&v4, 8uLL);
  LODWORD(v4) = *((_DWORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v5, (char *)&v4, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
