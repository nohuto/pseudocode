/*
 * XREFs of ??0CDWMDXGIEnumeration@@AEAA@XZ
 * Callers:
 *     ?Create@CDWMDXGIEnumeration@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CMILRefCountBase@@QEAA@XZ
 */

CDWMDXGIEnumeration *__fastcall CDWMDXGIEnumeration::CDWMDXGIEnumeration(CDWMDXGIEnumeration *this)
{
  _QWORD *v1; // r9
  CDWMDXGIEnumeration *v2; // r9

  CMILRefCountBase::CMILRefCountBase(this);
  *v1 = &CDWMDXGIEnumeration::`vftable';
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)(v1 + 7), 0LL, 0);
  return v2;
}
