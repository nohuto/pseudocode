/*
 * XREFs of ?EffectHashesCompiled@CConnection@DirectComposition@@QEBA_NPEB_KI@Z
 * Callers:
 *     ?WaitingForEffectCompile@CBatch@DirectComposition@@AEAA_NXZ
 * Callees:
 *     RtlCopyFromUser
 */

char __fastcall DirectComposition::CConnection::EffectHashesCompiled(
        DirectComposition::CConnection *this,
        const unsigned __int64 *a2,
        unsigned int a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  __int64 i; // rdi
  volatile void *v9; // rdx
  __int64 Destination; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
LABEL_2:
  if ( (unsigned int)v6 >= a3 )
  {
    return 1;
  }
  v7 = a2[v6];
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 72); i = (unsigned int)(i + 1) )
  {
    v9 = (volatile void *)(*((_QWORD *)this + 35) + 8 * i);
    Destination = 0LL;
    RtlCopyFromUser(&Destination, v9, 8uLL);
    if ( v7 == Destination )
    {
      v6 = (unsigned int)(v6 + 1);
      goto LABEL_2;
    }
  }
  return 0;
}
