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
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdi
  _QWORD *v12; // r14
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  int v16; // [rsp+70h] [rbp+18h]

  v2 = *(_DWORD *)(a2 + 8);
  v3 = a2;
  v4 = *(_DWORD *)(a2 + 12);
  v6 = *(_QWORD *)a2;
  v16 = v4;
  if ( (v2 & 8) == 0 && (v2 & 0x400) == 0 )
  {
    v8 = 0;
    if ( v4 )
    {
      v9 = 0x3FFFFFFFFFLL;
      v10 = 0xFFFFDE0000000000uLL;
      do
      {
        v11 = *(_QWORD *)(88LL * v8 + a1 + 3280);
        if ( v11 != 0x3FFFFFFFFFLL )
        {
          do
          {
            v12 = (_QWORD *)(v10 + 48 * v11);
            if ( MiIsDecayPfn(v11, v9) )
            {
              v13 = v12[2];
              if ( qword_140E2DE00 && (v13 & 0x10) == 0 )
              {
                v13 &= ~qword_140E2DE00;
              }
              v14 = (v13 >> 12) & 0xFFFFFFFFFFLL;
              if ( v14 != v11 )
              {
                do
                {
                  MiMirrorOmitPagesFromCopy(v6, v14, 1uLL);
                  v14 = *(_QWORD *)(48 * v14 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
                }
                while ( v14 != v11 );
                v10 = 0xFFFFDE0000000000uLL;
              }
            }
            else
            {
              MiMirrorOmitPagesFromCopy(v6, v11, 1uLL);
              v10 = 0xFFFFDE0000000000uLL;
            }
            v11 = *v12 & 0xFFFFFFFFFFLL;
          }
          while ( v11 != 0x3FFFFFFFFFLL );
          v4 = v16;
          v9 = 0x3FFFFFFFFFLL;
        }
        ++v8;
      }
      while ( v8 != v4 );
      v3 = a2;
    }
  }
  return MiMirrorNodeFreeZeroPages(v3, a1, 1);
}
