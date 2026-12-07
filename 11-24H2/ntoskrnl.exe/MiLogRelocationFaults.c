/*
 * XREFs of MiLogRelocationFaults
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     MiDereferenceControlAreaFile
 *     MiLogRelocationRva
 *     MiReferenceControlAreaFile
 */

void __fastcall MiLogRelocationFaults(__int64 a1, unsigned int *a2, __int64 a3)
{
  _QWORD *v6; // rbp
  __int64 *i; // rbx
  unsigned int v8; // ecx

  v6 = (_QWORD *)MiReferenceControlAreaFile(a1);
  MiLogRelocationRva(*a2, a2[1], v6, a1);
  for ( i = *(__int64 **)(a3 + 16); i; i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 2);
    if ( (v8 & 0xFFF) != 0 )
    {
      MiLogRelocationRva(v8, 0x2000u, v6, a1);
    }
  }
  MiDereferenceControlAreaFile(a1, (unsigned __int64)v6);
}
