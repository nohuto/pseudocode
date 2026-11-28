/*
 * XREFs of CWindowPropStore_CreateInstance @ 0x18003E240
 * Callers:
 *     SHGetPropertyStoreForWindow @ 0x18003E140 (SHGetPropertyStoreForWindow.c)
 * Callees:
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x18003E340 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CWindowPropStore@@AEAA@XZ @ 0x18003EC4C (--0CWindowPropStore@@AEAA@XZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWindowPropStore_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  CWindowPropStore *v4; // rax
  CWindowPropStore *v5; // rdi
  HRESULT FreeThreadedMarshaler; // ebx

  *a3 = 0LL;
  v4 = (CWindowPropStore *)operator new(0x68uLL);
  if ( v4 )
    v5 = CWindowPropStore::CWindowPropStore(v4);
  else
    v5 = 0LL;
  FreeThreadedMarshaler = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    FreeThreadedMarshaler = QISearch(v5, &stru_180607908, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, a3);
    if ( FreeThreadedMarshaler < 0 )
    {
      if ( (unsigned __int8)_(&IID_IMarshal, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc) )
      {
        if ( *((_QWORD *)v5 + 5)
          || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v5 + 1, (LPUNKNOWN *)v5 + 5),
              FreeThreadedMarshaler >= 0) )
        {
          FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))v5 + 5))(
                                    *((_QWORD *)v5 + 5),
                                    &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
                                    a3);
        }
      }
    }
    CWindowPropStore::Release(v5);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
