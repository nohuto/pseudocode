/*
 * XREFs of ?CacheHash@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18034FE40
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::CacheHash(
        Microsoft::Diagnostics::GetKernelDumpActionDef *this,
        unsigned __int64 *a2)
{
  char v3[8]; // [rsp+20h] [rbp-158h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-150h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-88h]
  __int64 v7; // [rsp+F8h] [rbp-80h]
  __int64 v8; // [rsp+150h] [rbp-28h]
  char v9; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18034FEFDLL);
  }
  v4 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v4);
  v6 = v4;
  v3[0] = *((_BYTE *)this + 128);
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetKernelDumpActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
