/*
 * XREFs of ?CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1803436F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::CacheHash(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  bool v5; // cc
  char *v6; // rdx
  char *v7; // rdx
  char *v8; // rdx
  char v9[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18034382ELL);
  }
  v10 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v10);
  v3 = (char *)this + 128;
  v4 = 2LL * *((_QWORD *)this + 18);
  v14 = 0LL;
  v5 = *((_QWORD *)this + 19) <= 7uLL;
  v15 = 0;
  v12 = v10;
  v13 = 0LL;
  if ( !v5 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v11, v3, v4);
  v6 = (char *)this + 160;
  if ( *((_QWORD *)this + 23) > 7uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v11, v6, 2LL * *((_QWORD *)this + 22));
  v7 = (char *)this + 192;
  if ( *((_QWORD *)this + 27) > 7uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v11, v7, 2LL * *((_QWORD *)this + 26));
  v8 = (char *)this + 224;
  if ( *((_QWORD *)this + 31) > 7uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v11, v8, 2LL * *((_QWORD *)this + 30));
  v9[0] = *((_BYTE *)this + 256);
  SpookyHash::Update((SpookyHash *)v11, v9, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SetRegKeyActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
}
