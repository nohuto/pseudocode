/*
 * XREFs of ??0CVersionPropertyStore@@QEAA@XZ @ 0x180144818
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x180144790 (CVerPropertySetStg_CreateInstance.c)
 * Callees:
 *     <none>
 */

CVersionPropertyStore *__fastcall CVersionPropertyStore::CVersionPropertyStore(CVersionPropertyStore *this)
{
  CVersionPropertyStore *result; // rax

  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  result = this;
  *((_DWORD *)this + 8) = 1;
  return result;
}
