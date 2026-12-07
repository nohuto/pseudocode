/*
 * XREFs of RtlpAllocateAtomTableEntry
 * Callers:
 *     RtlAddAtomToAtomTableEx
 * Callees:
 *     RtlpAllocateAtom
 *     RtlpFreeAtom
 *     RtlpQueryLowBoxId
 */

__int64 __fastcall RtlpAllocateAtomTableEntry(unsigned int a1, _QWORD *a2, char a3)
{
  unsigned __int64 v4; // rcx
  _QWORD *Atom; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rbx
  int LowBoxId; // ebp
  _QWORD *v10; // rax
  __int64 v12; // rcx

  v4 = a1 + 44LL;
  if ( v4 >= 0x2C )
  {
    Atom = RtlpAllocateAtom(v4, 0x416D7441u);
    v7 = (__int64)Atom;
    if ( Atom )
    {
      *Atom = 0LL;
      *((_WORD *)Atom + 18) = 1;
      *((_WORD *)Atom + 19) = a3 & 2;
      v8 = Atom + 2;
      *((_DWORD *)Atom + 8) = 0;
      Atom[3] = Atom + 2;
      Atom[2] = Atom + 2;
      LowBoxId = RtlpQueryLowBoxId();
      if ( !LowBoxId )
      {
        v10 = v8;
LABEL_5:
        *a2 = v10;
        return v7;
      }
      v10 = RtlpAllocateAtom(0x18uLL, 0x4C6D7441u);
      if ( v10 )
      {
        *((_DWORD *)v10 + 5) = 1;
        *((_DWORD *)v10 + 4) = LowBoxId;
        v12 = *v8;
        if ( *(_QWORD **)(*v8 + 8LL) != v8 )
        {
          __fastfail(3u);
        }
        *v10 = v12;
        v10[1] = v8;
        *(_QWORD *)(v12 + 8) = v10;
        *v8 = v10;
        goto LABEL_5;
      }
      RtlpFreeAtom(v7);
    }
  }
  return 0LL;
}
