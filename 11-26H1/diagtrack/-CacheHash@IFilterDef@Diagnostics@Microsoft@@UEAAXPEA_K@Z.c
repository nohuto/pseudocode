/*
 * XREFs of ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E770
 * Callers:
 *     ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017DF40 (-CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E0A0 (-CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E380 (-CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E5C0 (-CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D2650 (-CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D3780 (-CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D50B0 (-CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterDef::CacheHash(
        Microsoft::Diagnostics::IFilterDef *this,
        unsigned __int64 *a2)
{
  char *v4; // rdx
  char v5[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+100h] [rbp+0h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18017E852LL);
  }
  *(_WORD *)v5 = *((_WORD *)this + 8);
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  SpookyHash::Update((SpookyHash *)v8, v5, 2uLL);
  v4 = (char *)this + 24;
  if ( *((_QWORD *)this + 6) > 7uLL )
    v4 = (char *)*((_QWORD *)this + 3);
  SpookyHash::Update((SpookyHash *)v8, v4, 2LL * *((_QWORD *)this + 5));
  v6 = 0LL;
  v7 = 0LL;
  SpookyHash::Final((SpookyHash *)v8, &v6, &v7);
  *a2 = v6;
}
