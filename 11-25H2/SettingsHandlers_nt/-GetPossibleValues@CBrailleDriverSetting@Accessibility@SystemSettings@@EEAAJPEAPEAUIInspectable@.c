/*
 * XREFs of ?GetPossibleValues@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18007FAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18007BD88 (-GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectabl.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v2; // rbx
  unsigned int AvailableDrivers; // edi

  v2 = *(&xmmword_18042E070 + 1);
  if ( *(&xmmword_18042E070 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_18042E070 + 1) + 2);
    v2 = *(&xmmword_18042E070 + 1);
  }
  AvailableDrivers = SystemSettings::Accessibility::BrailleDriverSettings::GetAvailableDrivers(xmmword_18042E070, a2);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return AvailableDrivers;
}
