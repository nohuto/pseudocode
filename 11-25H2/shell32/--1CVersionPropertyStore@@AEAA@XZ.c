/*
 * XREFs of ??1CVersionPropertyStore@@AEAA@XZ @ 0x18013BE18
 * Callers:
 *     ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x18013BDD0 (-Release@CVersionPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CVersionPropertyStore::~CVersionPropertyStore(CVersionPropertyStore *this)
{
  *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  LocalFree(*((HLOCAL *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  LocalFree(*((HLOCAL *)this + 6));
  *((_QWORD *)this + 6) = 0LL;
}
