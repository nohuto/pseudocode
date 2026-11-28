/*
 * XREFs of ?CacheHash@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180338AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StopSnapshotActionDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char *v4; // rdx
  char *v5; // rdx
  unsigned __int64 v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180338BB3LL);
  }
  v6[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v6);
  v3 = *((_BYTE *)this + 196) == 0;
  v8 = v6[0];
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  if ( !v3 )
  {
    LODWORD(v6[0]) = *((_DWORD *)this + 48);
    SpookyHash::Update((SpookyHash *)v7, (char *)v6, 4uLL);
  }
  v4 = (char *)this + 128;
  if ( *((_QWORD *)this + 19) > 7uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v7, v4, 2LL * *((_QWORD *)this + 18));
  v5 = (char *)this + 160;
  if ( *((_QWORD *)this + 23) > 7uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v7, v5, 2LL * *((_QWORD *)this + 22));
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
