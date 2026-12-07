/*
 * XREFs of ??_GCAPOInstance@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCAPOInstance@@U?$default_delete@VCAPOInstance@@@wistd@@@wistd@@QEAA@XZ
 *     ??1CAPOProcessNode@@UEAA@XZ
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 * Callees:
 *     ??1CAPOInstance@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAPOInstance *__fastcall CAPOInstance::`scalar deleting destructor'(CAPOInstance *this)
{
  CAPOInstance::~CAPOInstance(this);
  operator delete(this);
  return this;
}
