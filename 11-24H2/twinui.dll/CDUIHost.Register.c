/*
 * XREFs of ?Register@CDUIHost@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 __fastcall CDUIHost::Register(__int64 a1, __int64 a2, DirectUI *a3)
{
  return DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
           a1,
           a2,
           a3);
}
