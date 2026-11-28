/*
 * XREFs of ?CacheHash@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18034EB70
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::CacheHash(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        unsigned __int64 *a2)
{
  unsigned __int64 v3[2]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v4[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v5; // [rsp+F0h] [rbp-88h]
  __int64 v6; // [rsp+F8h] [rbp-80h]
  __int64 v7; // [rsp+150h] [rbp-28h]
  char v8; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18034EC2FLL);
  }
  v3[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v3);
  v5 = v3[0];
  v3[0] = *((_QWORD *)this + 16);
  v7 = 0LL;
  v8 = 0;
  v6 = 0LL;
  SpookyHash::Update((SpookyHash *)v4, (char *)v3, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetShutdownTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v4);
}
