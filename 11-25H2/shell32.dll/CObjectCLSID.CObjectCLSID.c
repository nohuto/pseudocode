/*
 * XREFs of ??0CObjectCLSID@@QEAA@PEBU_GUID@@@Z
 * Callers:
 *     ??0CBackPropSheetPage@@QEAA@XZ
 *     CDeskHtmlProp_CreateInstance
 * Callees:
 *     <none>
 */

CObjectCLSID *__fastcall CObjectCLSID::CObjectCLSID(CObjectCLSID *this, const struct _GUID *a2)
{
  CObjectCLSID *result; // rax

  *(_QWORD *)this = &CObjectCLSID::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 8) = PPID_Background;
  return result;
}
