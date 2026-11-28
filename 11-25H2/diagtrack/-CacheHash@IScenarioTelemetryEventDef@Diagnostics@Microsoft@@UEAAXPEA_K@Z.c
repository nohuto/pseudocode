/*
 * XREFs of ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802934E0
 * Callers:
 *     ?CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180294790 (-CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x180090D00 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?value@?$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ @ 0x180293EC8 (-value@-$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::CacheHash(
        Microsoft::Diagnostics::IScenarioTelemetryEventDef *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+100h] [rbp+0h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802936C1LL);
  }
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  SpookyImplementHash<std::wstring>::Update((__int64)v8, (__int64)this + 16);
  SpookyImplementHash<std::wstring>::Update((__int64)v8, (__int64)this + 48);
  Src[0] = *((_BYTE *)this + 80);
  SpookyHash::Update((SpookyHash *)v8, Src, 1uLL);
  if ( *((_DWORD *)this + 46) )
  {
    if ( *((_BYTE *)this + 176) )
    {
      v4 = std::optional<ValueTypePair>::value((char *)this + 136);
      SpookyImplementHash<std::wstring>::Update((__int64)v8, v4);
      LODWORD(v6) = *(_DWORD *)(std::optional<ValueTypePair>::value((char *)this + 136) + 32);
      SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 4uLL);
    }
    LODWORD(v6) = *((_DWORD *)this + 46);
    SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 4uLL);
    LODWORD(v6) = *((_DWORD *)this + 47);
    SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 4uLL);
    *(_OWORD *)v7 = *((_OWORD *)this + 12);
    SpookyHash::Update((SpookyHash *)v8, (char *)v7, 0x10uLL);
  }
  v6 = *((_QWORD *)this + 11);
  SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 8uLL);
  Src[0] = *((_BYTE *)this + 96);
  SpookyHash::Update((SpookyHash *)v8, Src, 1uLL);
  v6 = *((_QWORD *)this + 13);
  SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 8uLL);
  v6 = 0LL;
  v7[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v8, &v6, v7);
  *a2 = v6;
}
