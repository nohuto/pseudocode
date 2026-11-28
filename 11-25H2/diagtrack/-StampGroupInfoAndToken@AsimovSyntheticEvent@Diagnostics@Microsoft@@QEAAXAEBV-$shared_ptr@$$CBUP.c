/*
 * XREFs of ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180043B8C
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800437CC (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801505F4 (-MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x18024CB70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  if ( !a1[72] )
    result = std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(a1 + 72, a2);
  if ( !a1[48] )
    return (_QWORD *)std::wstring::operator=(a1 + 46);
  return result;
}
