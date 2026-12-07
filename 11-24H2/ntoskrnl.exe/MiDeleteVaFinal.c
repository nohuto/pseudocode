/*
 * XREFs of MiDeleteVaFinal
 * Callers:
 *     MiDeletePagablePteRange
 * Callees:
 *     MiFreeLargePages
 *     MiFreePhysicalPageChain
 */

void __fastcall MiDeleteVaFinal(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 184);
  v5 = 0LL;
  v2 = *(_QWORD **)(v1 + 8);
  v3 = v2[6];
  if ( v3 < 0 )
  {
    v2[1] = MiFreeLargePages(
              *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 174LL)),
              v3,
              &v5,
              v2 + 2,
              0);
    v2[6] = v5;
  }
  v4 = v2[5];
  if ( v4 )
  {
    if ( *(_QWORD *)(v1 + 96) )
    {
      MiFreePhysicalPageChain(*(_QWORD *)(v4 + 32), (_QWORD **)(v1 + 96));
    }
  }
}
