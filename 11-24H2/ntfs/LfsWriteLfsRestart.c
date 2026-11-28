/*
 * XREFs of LfsWriteLfsRestart @ 0x1401F9D9C
 * Callers:
 *     LfsInitializeLogFilePriv @ 0x1400BBCF0 (LfsInitializeLogFilePriv.c)
 *     LfsWriteRestartArea @ 0x1401F82F0 (LfsWriteRestartArea.c)
 *     LfsCloseLogFile @ 0x1402A7C80 (LfsCloseLogFile.c)
 * Callees:
 *     LfsAllocateLbcb @ 0x1401F9194 (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1401F9AE0 (LfsFlushToLsnPriv.c)
 *     LfsDeallocateLbcb @ 0x140254DC8 (LfsDeallocateLbcb.c)
 */

void __fastcall LfsWriteLfsRestart(__int64 a1, char a2, char a3)
{
  char v6; // r15
  char *Lbcb; // r14
  __int64 *v8; // rsi
  int v9; // edx
  int v10; // eax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  int v14; // eax
  int v15; // ecx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  int v19; // edx
  int v20; // edx
  __int64 v21; // rdx
  __int64 **v22; // rcx
  __int64 v23; // rdx
  __int64 *v24; // rcx
  __int64 **v25; // rax

  v6 = qword_140098DB8 == 0LL;
  Lbcb = LfsAllocateLbcb(a1, 2, 0, a3);
  if ( !Lbcb )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v23 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v23 + 100) & 0x20) != 0 )
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v23 + 88), 1, 1);
    }
    LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
    Lbcb = LfsAllocateLbcb(a1, 2, 0, a3);
  }
  v8 = *(__int64 **)(a1 + 144);
  if ( v8 != (__int64 *)(a1 + 144) )
  {
    if ( (*((_DWORD *)v8 + 21) & 8) != 0 )
      LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
    v9 = -*(_DWORD *)(a1 + 40) & (*((_DWORD *)v8 + 10) + *(_DWORD *)(a1 + 40) - 1);
    v10 = *((_DWORD *)v8 + 6);
    if ( v9 != v10 )
    {
      *((_DWORD *)v8 + 6) = v9;
      v11 = *(_QWORD *)(a1 + 64);
      if ( v11 == *(_QWORD *)(a1 + 56) )
      {
        v11 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 64) = v11;
      }
      *(_QWORD *)(a1 + 64) = v11 - (unsigned int)(v10 - *((_DWORD *)v8 + 6));
      v12 = (__int64 *)*v8;
      v13 = (__int64 **)v8[1];
      if ( *(__int64 **)(*v8 + 8) != v8 || *v13 != v8 )
        goto LABEL_21;
      *v13 = v12;
      v12[1] = (__int64)v13;
      *((_DWORD *)v8 + 21) &= ~2u;
      v14 = *((_DWORD *)v8 + 6);
      v15 = *((_DWORD *)v8 + 10);
      if ( v14 == v15 )
      {
        if ( *((_DWORD *)v8 + 7) == v14 )
        {
          v21 = *(v8 - 2);
          v22 = (__int64 **)*(v8 - 1);
          if ( *(__int64 **)(v21 + 8) != v8 - 2 || *v22 != v8 - 2 )
            goto LABEL_21;
          *v22 = (__int64 *)v21;
          *(_QWORD *)(v21 + 8) = v22;
          LfsDeallocateLbcb(a1, v8 - 3);
        }
      }
      else
      {
        v16 = *(unsigned int *)(a1 + 40);
        v17 = v15 & *(_DWORD *)(a1 + 44);
        v18 = *(_QWORD *)(a1 + 64) - v16;
        *(_DWORD *)(a1 + 72) = v17;
        *(_QWORD *)(a1 + 64) = v18;
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_DWORD *)v8 + 21) |= 0x40u;
        }
        else
        {
          v19 = *((_DWORD *)v8 + 21);
          if ( (_DWORD)v16 + *((_DWORD *)v8 + 7) == *((_DWORD *)v8 + 6) )
            v20 = v19 | 0x40;
          else
            v20 = v19 | 0x80;
          *((_DWORD *)v8 + 21) = v20;
        }
        *(_DWORD *)(a1 + 428) |= 0x810u;
      }
    }
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 || (*((_DWORD *)v8 + 21) & 4) == 0 )
      goto LABEL_17;
    v24 = (__int64 *)*v8;
    v25 = (__int64 **)v8[1];
    if ( *(__int64 **)(*v8 + 8) == v8 && *v25 == v8 )
    {
      *v25 = v24;
      v24[1] = (__int64)v25;
      *((_DWORD *)v8 + 21) &= ~2u;
      goto LABEL_17;
    }
LABEL_21:
    __fastfail(3u);
  }
LABEL_17:
  if ( a2 )
    LfsFlushToLsnPriv(a1, *((_QWORD *)Lbcb + 12), 1, v6);
}
