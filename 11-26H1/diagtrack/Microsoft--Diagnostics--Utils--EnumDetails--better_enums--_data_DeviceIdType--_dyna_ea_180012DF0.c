/*
 * XREFs of Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_DeviceIdType::_dynamic_initializer_for___force_initialization___0 @ 0x180012DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

void Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_DeviceIdType::_dynamic_initializer_for___force_initialization___0()
{
  unsigned __int64 v0; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_DeviceIdType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A9480,
      (const char *const *)&`Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_DeviceIdType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_DeviceIdType::_name_storage'::`2'::storage,
      (char *)2,
      v0);
    `Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_DeviceIdType::_initialized'::`2'::value = 1;
  }
}
