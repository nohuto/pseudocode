/*
 * XREFs of ??0CheckboxElement@@QEAA@XZ @ 0x180495F24
 * Callers:
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18022707C (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     IsComCtl32Present @ 0x18024115C (IsComCtl32Present.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803B2C58 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 */

// Hidden C++ exception states: #wind=1
CheckboxElement *__fastcall CheckboxElement::CheckboxElement(CheckboxElement *this)
{
  char v2; // al
  __int64 v3; // rdx

  DirectUI::AccessibleButton::AccessibleButton(this);
  v2 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
    (_DWORD *)this + 54,
    v3,
    v2 == 0 ? 2 : 0);
  *(_QWORD *)this = &CheckboxElement::`vftable';
  return this;
}
