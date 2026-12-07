/*
 * XREFs of EmonIsModifiedByBadActorOriginal
 * Callers:
 *     <none>
 * Callees:
 *     EmonIsModifiedByBadActorInternalOriginal
 */

__int64 __fastcall EmonIsModifiedByBadActorOriginal(unsigned int a1, int a2, _BYTE *a3)
{
  __int64 v3; // rax
  int *v5; // r10
  int v6; // edx
  int v7; // edx
  unsigned __int64 v8; // r8

  LODWORD(v3) = KeGetPcr()->Prcb.Number;
  v5 = *(int **)(*((_QWORD *)&KiProcessorBlock + v3) + 88LL);
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      v7 = v6 - 99;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v5 += 18;
        }
        else
        {
          v5 = 0LL;
        }
      }
      else
      {
        v5 += 12;
      }
    }
    else
    {
      v5 += 6;
    }
  }
  if ( !*v5 )
  {
    v8 = __readmsr(a1 + 390);
    return EmonIsModifiedByBadActorInternalOriginal(a1, v5, v8, a3);
  }
  if ( *v5 == 1 )
  {
    v8 = (15LL << (4 * (unsigned __int8)a1)) & __readmsr(0x38Du);
    return EmonIsModifiedByBadActorInternalOriginal(a1, v5, v8, a3);
  }
  return 3221225712LL;
}
