/*
 * XREFs of ?IsFlagSet@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x180150620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioDef::IsFlagSet(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
    JUMPOUT(0x180150660LL);
  }
  return (*(_DWORD *)(a1 + 360) & 1) != 0;
}
