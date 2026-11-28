/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1400EE7A0
 * Callers:
 *     TcpTcbReassemblyEmptyList @ 0x1400A32D8 (TcpTcbReassemblyEmptyList.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(_QWORD *Entry, char a2)
{
  _QWORD *v2; // rbx
  unsigned int v3; // esi
  _QWORD *v6; // rdi
  char *v7; // rbx
  void *v9; // rcx

  v2 = (_QWORD *)Entry[4];
  v3 = 0;
  if ( v2 )
  {
    do
    {
      v6 = (_QWORD *)*v2;
      if ( a2 )
      {
        v9 = (void *)v2[2];
        if ( v9 )
          ExFreePoolWithTag(v9, 0x42526354u);
      }
      ExFreePoolWithTag(v2, 0x48526354u);
      ++v3;
      v2 = v6;
    }
    while ( v6 );
  }
  v7 = (char *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v7[176] )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)(v7 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v7 + 64), Entry);
  return v3;
}
