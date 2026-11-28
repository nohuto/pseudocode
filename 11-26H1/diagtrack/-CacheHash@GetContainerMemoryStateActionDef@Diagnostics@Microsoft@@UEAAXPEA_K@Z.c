/*
 * XREFs of ?CacheHash@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180339990
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::GetContainerMemoryStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetContainerMemoryStateActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  bool v5; // cc
  unsigned __int64 v6; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-88h]
  __int64 v9; // [rsp+F8h] [rbp-80h]
  __int64 v10; // [rsp+150h] [rbp-28h]
  char v11; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180339A50LL);
  }
  v6 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v6);
  v3 = (char *)this + 128;
  v4 = 2LL * *((_QWORD *)this + 18);
  v10 = 0LL;
  v5 = *((_QWORD *)this + 19) <= 7uLL;
  v11 = 0;
  v8 = v6;
  v9 = 0LL;
  if ( !v5 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v7, v3, v4);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetContainerMemoryStateActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v7);
}
