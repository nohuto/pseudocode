/*
 * XREFs of ?CacheHash@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18032C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A030 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::CacheHash(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this,
        unsigned __int64 *a2)
{
  char v3[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-10h]
  __int64 v7; // [rsp+F8h] [rbp-8h]
  __int64 v8; // [rsp+150h] [rbp+50h]
  char v9; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18032C5FELL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v6 = Src;
  Src = *((_QWORD *)this + 16);
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  v3[0] = *((_BYTE *)this + 136);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 137);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 138);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  Src = *((_QWORD *)this + 18);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  LODWORD(Src) = *((_DWORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v5);
}
