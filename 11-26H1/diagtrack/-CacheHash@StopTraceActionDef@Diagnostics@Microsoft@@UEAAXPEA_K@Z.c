/*
 * XREFs of ?CacheHash@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180347600
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::StopTraceActionDef::CacheHash(
        Microsoft::Diagnostics::StopTraceActionDef *this,
        unsigned __int64 *a2)
{
  unsigned __int64 v3; // rax
  __int128 v4; // xmm0
  unsigned __int64 v5[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1803476DALL);
  }
  v5[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v5);
  v3 = v5[0];
  v4 = *((_OWORD *)this + 8);
  v9 = 0LL;
  v10 = 0;
  *(_OWORD *)v5 = v4;
  v7 = v3;
  v8 = 0LL;
  SpookyHash::Update((SpookyHash *)v6, (char *)v5, 0x10uLL);
  v5[0] = *((_QWORD *)this + 18);
  SpookyHash::Update((SpookyHash *)v6, (char *)v5, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
