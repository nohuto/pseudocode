/*
 * XREFs of ??0CDWMDXGIAdapter@@AEAA@IPEAUIDXGIAdapter@@@Z
 * Callers:
 *     ?Create@CDWMDXGIAdapter@@SAJPEAUIDXGIAdapter@@IPEAPEAV1@@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CMILRefCountBase@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
CDWMDXGIAdapter *__fastcall CDWMDXGIAdapter::CDWMDXGIAdapter(
        CDWMDXGIAdapter *this,
        __int64 a2,
        struct IDXGIAdapter *a3)
{
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // r9

  CMILRefCountBase::CMILRefCountBase(this);
  *(_QWORD *)v4 = &CDWMDXGIAdapter::`vftable';
  *(_DWORD *)(v4 + 16) = v5;
  DynArrayImpl<0>::DynArrayImpl<0>(v4 + 352, 0LL, 0);
  *((_DWORD *)this + 86) &= v6;
  *((_QWORD *)this + 3) = v7;
  *((_QWORD *)this + 4) &= v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  return this;
}
