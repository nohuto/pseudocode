/*
 * XREFs of ??0CMILCOMWeakRef@@QEAA@PEAUIUnknown@@@Z
 * Callers:
 *     ?GetWeakReference@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@UEAAJPEAPEAVIUnknownWeakRef@@@Z
 * Callees:
 *     <none>
 */

CMILCOMWeakRef *__fastcall CMILCOMWeakRef::CMILCOMWeakRef(CMILCOMWeakRef *this, struct IUnknown *a2)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CMILCOMWeakRef::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_QWORD *)this + 7) = a2;
  return this;
}
