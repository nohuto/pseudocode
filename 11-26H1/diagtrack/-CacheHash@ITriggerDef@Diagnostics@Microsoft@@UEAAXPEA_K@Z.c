/*
 * XREFs of ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18018F4B0
 * Callers:
 *     ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18018F2F0 (-CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802FA7F0 (-CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802FB1A0 (-CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerDef::CacheHash(
        Microsoft::Diagnostics::ITriggerDef *this,
        unsigned __int64 *a2)
{
  char v3[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v5; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v6[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v7; // [rsp+100h] [rbp+0h]
  __int64 v8; // [rsp+160h] [rbp+60h]
  char v9; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18018F560LL);
  }
  v3[0] = *((_BYTE *)this + 48);
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  SpookyHash::Update((SpookyHash *)v6, v3, 1uLL);
  v4 = 0LL;
  v5 = 0LL;
  SpookyHash::Final((SpookyHash *)v6, &v4, &v5);
  *a2 = v4;
}
