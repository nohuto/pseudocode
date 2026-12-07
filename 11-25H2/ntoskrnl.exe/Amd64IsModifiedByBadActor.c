/*
 * XREFs of Amd64IsModifiedByBadActor
 * Callers:
 *     <none>
 * Callees:
 *     Amd64IsModifiedByBadActorInternal
 */

__int64 __fastcall Amd64IsModifiedByBadActor(unsigned int a1, int a2, bool *a3)
{
  int v3; // r9d
  bool *v4; // rdi
  int v7; // edx
  int v9; // eax
  __int64 v10; // rcx

  v3 = 0;
  v4 = a3;
  if ( !a2 || (unsigned int)(a2 - 100) < 2 )
  {
    LODWORD(a3) = KeGetPcr()->Prcb.Number;
    v7 = 0;
    if ( a2 != 1 )
    {
      if ( a2 != 100 )
      {
        if ( a2 != 101 )
        {
          return Amd64IsModifiedByBadActorInternal(
                   a1,
                   a2,
                   __readmsr(*((_DWORD *)&Amd64EventSelectRegisters + v7 + a1)),
                   v4);
        }
        if ( *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + (_QWORD)a3) + 88LL) == -48LL )
        {
          v7 = 0;
        }
        else
        {
          v7 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + (_QWORD)a3) + 88LL) + 52LL);
        }
      }
      if ( *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + (_QWORD)a3) + 88LL) == -24LL )
      {
        v9 = 0;
      }
      else
      {
        v9 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + (_QWORD)a3) + 88LL) + 28LL);
      }
      v7 += v9;
    }
    v10 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + (_QWORD)a3) + 88LL);
    if ( v10 )
    {
      v3 = *(_DWORD *)(v10 + 4);
    }
    v7 += v3;
    return Amd64IsModifiedByBadActorInternal(a1, a2, __readmsr(*((_DWORD *)&Amd64EventSelectRegisters + v7 + a1)), v4);
  }
  return 3221225712LL;
}
