/*
 * XREFs of ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18019E430
 * Callers:
 *     ?CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18019E390 (-CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802AE3F0 (-CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802BF070 (-CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::CacheHash(
        Microsoft::Diagnostics::ITraceProfileDef *this,
        unsigned __int64 *a2)
{
  char v4[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+160h] [rbp+60h]
  char v10; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18019E50ELL);
  }
  v4[0] = *((_BYTE *)this + 16);
  v9 = 0LL;
  v10 = 0;
  v8 = 0LL;
  SpookyHash::Update((SpookyHash *)v7, v4, 1uLL);
  v5 = *((_QWORD *)this + 3);
  SpookyHash::Update((SpookyHash *)v7, (char *)&v5, 8uLL);
  v5 = 0LL;
  v6 = 0LL;
  SpookyHash::Final((SpookyHash *)v7, &v5, &v6);
  *a2 = v5;
}
