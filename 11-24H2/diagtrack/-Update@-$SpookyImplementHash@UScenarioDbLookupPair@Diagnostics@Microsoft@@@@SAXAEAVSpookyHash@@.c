/*
 * XREFs of ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x18011AC50
 * Callers:
 *     ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011AA50 (-CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801227D0 (-CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update(
        SpookyHash *this,
        __int16 *a2,
        char a3)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int16 Src; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(Src) = a3;
  Src = *a2;
  SpookyHash::Update(this, (char *)&Src, 2uLL);
  v5 = *((_QWORD *)a2 + 1);
  SpookyHash::Update(this, (char *)&v5, 8uLL);
}
