/*
 * XREFs of ??1CTpArgumentSet@@UEAA@XZ @ 0x1800F2B40
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1800F1610 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1802E75E0 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x18035D176 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     ?_Uninit@?$vector@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@V?$allocator@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@2@@utl@@AEAAXXZ @ 0x1800F2B70 (-_Uninit@-$vector@V-$_TreeConstIt@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloca.c)
 */

void __fastcall CTpArgumentSet::~CTpArgumentSet(CTpArgumentSet *this)
{
  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  utl::vector<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,utl::allocator<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>>::_Uninit((char *)this + 40);
  utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::clear((char *)this + 8);
}
