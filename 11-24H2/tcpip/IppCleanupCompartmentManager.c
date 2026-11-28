/*
 * XREFs of IppCleanupCompartmentManager @ 0x14017E690
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppRemoveCompartment @ 0x14017ED90 (IppRemoveCompartment.c)
 */

void __fastcall IppCleanupCompartmentManager(__int64 a1)
{
  unsigned int v1; // esi
  PVOID *i; // r14
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx

  v1 = 0;
  for ( i = (PVOID *)(a1 + 19872); v1 < *(_DWORD *)(a1 + 19868); ++v1 )
  {
    v4 = (char *)*i + 16 * v1;
    while ( 1 )
    {
      v5 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 == v4 )
        break;
      IppRemoveCompartment(v5 - 6);
      IppDereferenceCompartment(v5 - 6);
    }
  }
  ExFreePoolWithTag(*i, 0);
}
