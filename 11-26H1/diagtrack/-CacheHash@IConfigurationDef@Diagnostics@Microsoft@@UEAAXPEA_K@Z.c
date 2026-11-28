/*
 * XREFs of ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CC710
 * Callers:
 *     ?CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D12B0 (-CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::IConfigurationDef::CacheHash(
        Microsoft::Diagnostics::IConfigurationDef *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  char *v5; // rdx
  char v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v10[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+100h] [rbp+0h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802CC81BLL);
  }
  v4 = *(_QWORD *)this;
  v12 = 0LL;
  v13 = 0;
  v11 = 0LL;
  v6[0] = *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IConfigurationDef *, _BYTE *))(v4 + 80))(
                      this,
                      v7);
  SpookyHash::Update((SpookyHash *)v10, v6, 1uLL);
  v5 = (char *)this + 16;
  if ( *((_QWORD *)this + 5) > 7uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v10, v5, 2LL * *((_QWORD *)this + 4));
  v6[0] = *((_BYTE *)this + 48);
  SpookyHash::Update((SpookyHash *)v10, v6, 1uLL);
  v8 = 0LL;
  v9 = 0LL;
  SpookyHash::Final((SpookyHash *)v10, &v8, &v9);
  *a2 = v8;
}
