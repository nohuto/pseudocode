/*
 * XREFs of ??0StreamResourceConsumer@@QEAA@AEAVEndpointInfo@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?GetStreamResourceConsumptionFromMap@CConstraintModel@@QEAAJAEAVEndpointInfo@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     ?ParseStreamIDInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@@Z
 * Callees:
 *     ??0EndpointInfo@@QEAA@AEBV0@@Z
 */

// Hidden C++ exception states: #wind=1
StreamResourceConsumer *__fastcall StreamResourceConsumer::StreamResourceConsumer(
        StreamResourceConsumer *this,
        struct EndpointInfo *a2,
        struct _GUID *a3,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a4)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &StreamResourceConsumer::`vftable';
  EndpointInfo::EndpointInfo((StreamResourceConsumer *)((char *)this + 16), a2);
  *((struct _GUID *)this + 9) = *a3;
  *((_DWORD *)this + 40) = a4;
  return this;
}
