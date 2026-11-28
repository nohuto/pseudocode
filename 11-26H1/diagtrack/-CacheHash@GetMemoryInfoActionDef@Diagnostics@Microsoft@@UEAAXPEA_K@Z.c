/*
 * XREFs of ?CacheHash@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18033A6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::CacheHash(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  bool v5; // cc
  char *v6; // rdx
  unsigned __int64 v7; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-88h]
  __int64 v10; // [rsp+F8h] [rbp-80h]
  __int64 v11; // [rsp+150h] [rbp-28h]
  char v12; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18033A7D2LL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v7);
  v3 = (char *)this + 128;
  v4 = 2LL * *((_QWORD *)this + 18);
  v11 = 0LL;
  v5 = *((_QWORD *)this + 19) <= 7uLL;
  v12 = 0;
  v9 = v7;
  v10 = 0LL;
  if ( !v5 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, v4);
  v6 = (char *)this + 160;
  if ( *((_QWORD *)this + 23) > 7uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v8, v6, 2LL * *((_QWORD *)this + 22));
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetMemoryInfoActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
