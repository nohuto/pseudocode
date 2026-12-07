/*
 * XREFs of SepDeleteAntiTamperPolicy
 * Callers:
 *     SeFreeAntiTamperPolicy
 *     SepDereferenceAntiTamperEntry
 *     SepDuplicateAntiTamperPolicy
 *     SepGetAntiTamperEntry
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SepDeleteAntiTamperPolicy(_QWORD *P)
{
  void *v2; // rdi
  unsigned int v3; // eax
  PVOID *v4; // rsi
  __int64 v5; // rbp

  if ( (P[1] & 6) == 6 )
  {
    v2 = (void *)P[3];
    if ( v2 )
    {
      v3 = *((_DWORD *)P + 5);
      if ( v3 )
      {
        v4 = (PVOID *)P[3];
        v5 = v3;
        do
        {
          ExFreePoolWithTag(*v4++, 0);
          --v5;
        }
        while ( v5 );
      }
      ExFreePoolWithTag(v2, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
}
