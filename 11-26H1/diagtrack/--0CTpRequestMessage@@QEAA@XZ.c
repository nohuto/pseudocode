/*
 * XREFs of ??0CTpRequestMessage@@QEAA@XZ @ 0x1801381C4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180134F90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ??0OsInformation@@QEAA@XZ @ 0x180135B84 (--0OsInformation@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013745C (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ??0CTpArgumentSet@@QEAA@XZ @ 0x180138260 (--0CTpArgumentSet@@QEAA@XZ.c)
 *     ??0?$vector@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@V?$allocator@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@2@@utl@@QEAA@XZ @ 0x1801382B4 (--0-$vector@V-$_TreeConstIt@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::CTpRequestMessage(CTpRequestMessage *this)
{
  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  utl::vector<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,utl::allocator<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>>::vector<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,utl::allocator<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>>((char *)this + 8);
  OsInformation::OsInformation((CTpRequestMessage *)((char *)this + 32));
  *((_QWORD *)this + 67) = 0LL;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)this + 544);
  *((_DWORD *)this + 144) = 0;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)this + 584);
  *((_DWORD *)this + 154) = 0;
  CTpArgumentSet::CTpArgumentSet((CTpRequestMessage *)((char *)this + 624));
  CTpArgumentSet::CTpArgumentSet((CTpRequestMessage *)((char *)this + 688));
  CTpArgumentSet::CTpArgumentSet((CTpRequestMessage *)((char *)this + 752));
  CTpArgumentSet::CTpArgumentSet((CTpRequestMessage *)((char *)this + 816));
  return this;
}
