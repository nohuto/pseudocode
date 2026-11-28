/*
 * XREFs of ??1AppData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017DCD0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18017DCC0 (-_Destroy@-$_Ref_count_obj2@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppData::~AppData(Microsoft::Diagnostics::AppData *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 112);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
