/*
 * XREFs of ??0CWindowPropStore@@AEAA@XZ @ 0x18006D7AC
 * Callers:
 *     CWindowPropStore_CreateInstance @ 0x18006CDA0 (CWindowPropStore_CreateInstance.c)
 * Callees:
 *     <none>
 */

CWindowPropStore *__fastcall CWindowPropStore::CWindowPropStore(CWindowPropStore *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 96) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  return this;
}
