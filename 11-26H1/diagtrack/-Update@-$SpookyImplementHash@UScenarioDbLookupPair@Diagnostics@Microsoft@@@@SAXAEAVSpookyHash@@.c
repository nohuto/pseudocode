/*
 * XREFs of ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x180192B6C
 * Callers:
 *     ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180169730 (-CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180192940 (-CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update(
        SpookyHash *this,
        __int16 *a2,
        char a3)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v6) = a3;
  v6 = *a2;
  SpookyHash::Update(this, (char *)&v6, 2uLL);
  v5 = *((_QWORD *)a2 + 1);
  SpookyHash::Update(this, (char *)&v5, 8uLL);
}
