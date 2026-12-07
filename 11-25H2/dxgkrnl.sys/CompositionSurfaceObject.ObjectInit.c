/*
 * XREFs of ?ObjectInit@CompositionSurfaceObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 * Callers:
 *     NtCreateCompositionSurfaceHandle
 * Callees:
 *     ??0CCompositionSurface@@QEAA@XZ
 */

__int64 __fastcall CompositionSurfaceObject::ObjectInit(
        struct DxgkCompositionObject *a1,
        void *a2,
        struct IDxgkCompositionObject **a3)
{
  CCompositionSurface *v3; // rdi

  v3 = (struct DxgkCompositionObject *)((char *)a1 + 40);
  if ( a1 )
  {
    *(_QWORD *)a1 = &CompositionSurfaceObject::`vftable'{for `DxgkCompositionObject'};
    *((_QWORD *)a1 + 4) = &CompositionSurfaceObject::`vftable'{for `IPairedSurfaceObject'};
    CCompositionSurface::CCompositionSurface(v3);
  }
  *a3 = v3;
  *((_DWORD *)a1 + 16) = 0;
  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 10) = 0LL;
  *((_QWORD *)a1 + 11) = 0LL;
  *((_QWORD *)a1 + 19) = (char *)a1 + 144;
  *((_QWORD *)a1 + 18) = (char *)a1 + 144;
  *((_DWORD *)a1 + 40) = 0;
  *((_QWORD *)a1 + 21) = 0LL;
  *((_BYTE *)a1 + 193) = 0;
  return 0LL;
}
