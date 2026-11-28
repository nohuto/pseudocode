/*
 * XREFs of ?CacheHash@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180330080
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A030 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::StopTraceActionDef::CacheHash(
        Microsoft::Diagnostics::StopTraceActionDef *this,
        unsigned __int64 *a2)
{
  __int64 v3; // rax
  __int128 v4; // xmm0
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180330154LL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v3 = Src;
  v4 = *((_OWORD *)this + 8);
  v9 = 0LL;
  v8 = 0LL;
  Src = v4;
  v10 = 0;
  v7 = v3;
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 0x10uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 18);
  SpookyHash::Update((SpookyHash *)v6, (char *)&Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
