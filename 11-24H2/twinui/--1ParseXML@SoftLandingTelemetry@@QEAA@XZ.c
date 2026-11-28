/*
 * XREFs of ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x180341910
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x180341980 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 *     _CSoftLandingXmlParser::BuildQueryList_::_1_::dtor$0 @ 0x1803C2FD4 (_CSoftLandingXmlParser--BuildQueryList_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18032FAC0 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall SoftLandingTelemetry::ParseXML::~ParseXML(SoftLandingTelemetry::ParseXML *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::ParseXML::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
