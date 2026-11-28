/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x1800F1630
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800F10E0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x1802A0100 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x18035E844 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1800F23AC (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x1800F296C (--1OsInformation@@QEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800F2B60 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?_Uninit@?$vector@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@2@@utl@@AEAAXXZ @ 0x180197BD4 (-_Uninit@-$vector@V-$unique_ptr@VCTpRequestSection@@U-$default_delete@VCTpRequestSection@@@utl@@.c)
 */

void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 816));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 752));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 688));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 624));
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((char *)this + 584);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((char *)this + 544);
  OsInformation::~OsInformation((CTpRequestMessage *)((char *)this + 32));
  utl::vector<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>,utl::allocator<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>>>::_Uninit((char *)this + 8);
  *(_QWORD *)this = &CTpMessage::`vftable';
}
