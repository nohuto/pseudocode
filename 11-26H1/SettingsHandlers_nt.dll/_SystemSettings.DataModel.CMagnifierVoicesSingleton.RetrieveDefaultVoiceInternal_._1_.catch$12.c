/*
 * XREFs of _SystemSettings::DataModel::CMagnifierVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::catch$12
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 168),
                            (void *)0x39F,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                            a4);
  return 0LL;
}
