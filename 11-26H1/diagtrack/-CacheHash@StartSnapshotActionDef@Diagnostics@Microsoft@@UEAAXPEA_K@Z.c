/*
 * XREFs of ?CacheHash@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180336CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StartSnapshotActionDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char *v4; // rdx
  char *v5; // rdx
  char v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180336E32LL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v7);
  v3 = *((_BYTE *)this + 132) == 0;
  v9 = v7;
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  if ( !v3 )
  {
    LODWORD(v7) = *((_DWORD *)this + 32);
    SpookyHash::Update((SpookyHash *)v8, (char *)&v7, 4uLL);
  }
  v4 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) > 7uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v8, v4, 2LL * *((_QWORD *)this + 19));
  v5 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) > 7uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v8, v5, 2LL * *((_QWORD *)this + 23));
  v7 = *((_QWORD *)this + 25);
  SpookyHash::Update((SpookyHash *)v8, (char *)&v7, 8uLL);
  v6[0] = *((_BYTE *)this + 208);
  SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  v6[0] = *((_BYTE *)this + 209);
  SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StartSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
