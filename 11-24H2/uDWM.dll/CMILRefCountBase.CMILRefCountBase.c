/*
 * XREFs of ??0CMILRefCountBase@@QEAA@XZ
 * Callers:
 *     ??0CDWMDXGIAdapter@@AEAA@IPEAUIDXGIAdapter@@@Z
 *     ??0CDWMDXGIEnumeration@@AEAA@XZ
 * Callees:
 *     <none>
 */

CMILRefCountBase *__fastcall CMILRefCountBase::CMILRefCountBase(CMILRefCountBase *this)
{
  CMILRefCountBase *result; // rax

  *(_QWORD *)this = &CMILRefCountBase::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 0;
  return result;
}
