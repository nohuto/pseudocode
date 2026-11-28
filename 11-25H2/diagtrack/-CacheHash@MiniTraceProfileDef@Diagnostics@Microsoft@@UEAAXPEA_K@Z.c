/*
 * XREFs of ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180283A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014D5A0 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::MiniTraceProfileDef::CacheHash(
        Microsoft::Diagnostics::MiniTraceProfileDef *this,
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
    JUMPOUT(0x180283B39LL);
  }
  v4 = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash(this, &v4);
  v8 = 0LL;
  v7 = 0LL;
  v6 = v4;
  Src[0] = *((_BYTE *)this + 64);
  v9 = 0;
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 65);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::MiniTraceProfileDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
