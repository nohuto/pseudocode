/*
 * XREFs of IppCommitSetAllCompartmentParameters @ 0x14012CD3C
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x14012CCD0 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppUpdateCompartment @ 0x14012CDC0 (IppUpdateCompartment.c)
 */

void __fastcall IppCommitSetAllCompartmentParameters(__int64 a1)
{
  __int64 v1; // rdx
  void *v3; // rbx

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(void **)(a1 + 56);
  IppUpdateCompartment(
    (_DWORD)v3,
    *(_DWORD *)(v1 + 8),
    -1,
    -1,
    *(_DWORD *)v1,
    0,
    *(_BYTE *)(v1 + 4),
    *(_BYTE *)(v1 + 5),
    *(_BYTE *)(v1 + 12),
    *(_BYTE *)(v1 + 13),
    *(_BYTE *)(v1 + 14),
    255,
    -1);
  IppDereferenceCompartment(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
}
