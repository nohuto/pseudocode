/*
 * XREFs of ?_Destroy@?$_Ref_count@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count<CreativeFramework::CommonHelper::ISettingsContainer>::_Destroy(__int64 a1)
{
  return operator delete(*(_QWORD *)(a1 + 16));
}
