/*
 * XREFs of MiMirrorReduceBlackWrites
 * Callers:
 *     MiMirrorBlackPhase
 * Callees:
 *     MiIsDecayPfn
 *     MiMirrorNodeFreeZeroPages
 *     MiMirrorOmitPagesFromCopy
 */

__int64 __fastcall MiMirrorReduceBlackWrites(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rsi
  int v4; // r15d
  __int64 v6; // r13
  unsigned int v8; // ebp
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdi
  _QWORD *v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  int v15; // [rsp+70h] [rbp+18h]

  v2 = *(_DWORD *)(a2 + 8);
  v3 = a2;
  v4 = *(_DWORD *)(a2 + 12);
  v6 = *(_QWORD *)a2;
  v15 = v4;
  if ( (v2 & 8) == 0 && (v2 & 0x400) == 0 )
  {
    v8 = 0;
    if ( v4 )
    {
      v9 = 0xFFFFDE0000000000uLL;
      do
      {
        v10 = *(_QWORD *)(88LL * v8 + a1 + 3280);
        if ( v10 != 0x3FFFFFFFFFLL )
        {
          do
          {
            v11 = (_QWORD *)(v9 + 48 * v10);
            if ( MiIsDecayPfn(v10) )
            {
              v12 = v11[2];
              if ( qword_140E2DE00 && (v12 & 0x10) == 0 )
              {
                v12 &= ~qword_140E2DE00;
              }
              v13 = (v12 >> 12) & 0xFFFFFFFFFFLL;
              if ( v13 != v10 )
              {
                do
                {
                  MiMirrorOmitPagesFromCopy(v6, v13, 1uLL);
                  v13 = *(_QWORD *)(48 * v13 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
                }
                while ( v13 != v10 );
                v9 = 0xFFFFDE0000000000uLL;
              }
            }
            else
            {
              MiMirrorOmitPagesFromCopy(v6, v10, 1uLL);
              v9 = 0xFFFFDE0000000000uLL;
            }
            v10 = *v11 & 0xFFFFFFFFFFLL;
          }
          while ( v10 != 0x3FFFFFFFFFLL );
          v4 = v15;
        }
        ++v8;
      }
      while ( v8 != v4 );
      v3 = a2;
    }
  }
  return MiMirrorNodeFreeZeroPages(v3, a1, 1);
}
