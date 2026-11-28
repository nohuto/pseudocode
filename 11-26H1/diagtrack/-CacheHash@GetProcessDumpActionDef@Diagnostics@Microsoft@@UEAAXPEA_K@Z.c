/*
 * XREFs of ?CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801837E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::CacheHash(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  bool v5; // cc
  char *v6; // rdx
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1801838F9LL);
  }
  v8 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v8);
  v3 = (char *)this + 136;
  v4 = 2LL * *((_QWORD *)this + 19);
  v12 = 0LL;
  v5 = *((_QWORD *)this + 20) <= 7uLL;
  v13 = 0;
  v10 = v8;
  v11 = 0LL;
  if ( !v5 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, v4);
  v7[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  v6 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) > 7uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v9, v6, 2LL * *((_QWORD *)this + 23));
  LODWORD(v8) = *((_DWORD *)this + 50);
  SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetProcessDumpActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v9);
}
