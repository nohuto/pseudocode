/*
 * XREFs of MiTrimOrAgeWorkingSet
 * Callers:
 *     MiProcessWorkingSets
 * Callees:
 *     MiAgeAweRegions
 *     MiAgeWorkingSet
 *     MiAttachWorkingSet
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiCheckAndProcessCcAccessLog
 *     MiComputeTrimAmount
 *     MiDetachFromWorkingSet
 *     MiDrainOldAccessBuffers
 *     MiEmptyWorkingSetInitiate
 *     MiLockWorkingSetShared
 *     MiTrimWorkingSet
 *     MiUnlockWorkingSetShared
 *     PfLogForegroundProcess
 */

__int64 __fastcall MiTrimOrAgeWorkingSet(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  int v4; // edi
  __int64 v9; // rbx
  char v10; // al
  char v11; // r15
  unsigned int v12; // r12d
  int v13; // eax
  unsigned int v14; // r14d
  unsigned __int64 v15; // rbx
  unsigned __int8 v16; // r12
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  int v19; // r8d
  int v20; // ebx
  volatile unsigned __int64 TickCountQuad; // r12
  char v22; // cl
  _QWORD *v23; // rdx
  __int64 v24; // r9
  __int64 v25; // [rsp+30h] [rbp-48h]
  unsigned int v26; // [rsp+80h] [rbp+8h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v3 = *(_DWORD *)(a1 + 184);
  v4 = a3;
  if ( BYTE2(v3) == 2 && (v3 & 0xF) == 0 )
  {
    PfLogForegroundProcess(a1);
  }
  if ( (v4 & 0x300) != 0 )
  {
    if ( (v3 & 0xF) != 0 )
    {
      v4 &= 0xFFFFFCFF;
    }
    else
    {
      v4 &= ~0x100u;
      if ( *(_QWORD *)(a1 - 384) )
      {
        v4 = a3;
      }
    }
    if ( !v4 )
    {
      return 0LL;
    }
  }
  v25 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 174));
  v9 = *(_QWORD *)(v25 + 17600);
  v27 = v9;
  MiAttachWorkingSet(a1);
  if ( (v4 & 4) != 0 )
  {
    MiEmptyWorkingSetInitiate(a1, 0, 0LL, -1LL);
  }
  v10 = MiLockWorkingSetShared((_KPROCESS *)a1);
  v11 = v10;
  if ( (v4 & 0x300) != 0 )
  {
    MiTrimWorkingSet(a1, *(_QWORD *)(a1 + 144), v10, 0, 2);
  }
  if ( (v4 & 0x80u) != 0 )
  {
    MiTrimWorkingSet(a1, *(_QWORD *)(a1 + 144), v11, 0, 4);
  }
  v12 = *(unsigned __int16 *)(v9 + 274);
  v26 = v12;
  v13 = 0;
  v14 = 0;
  if ( (v4 & 1) == 0 )
  {
    if ( (v4 & 2) != 0 )
    {
      v14 = MiAgeWorkingSet(a1, v11, 1, v12);
      v13 = 1;
      if ( v14 || !*(_BYTE *)(v9 + 55) )
      {
        goto LABEL_35;
      }
      if ( v12 - 1 <= 8 )
      {
        v14 = MiAgeWorkingSet(a1, v11, 2, 0xAu);
        v13 = 1;
        goto LABEL_35;
      }
LABEL_57:
      v13 = 1;
      goto LABEL_35;
    }
    if ( (v4 & 0x20) != 0 )
    {
      v19 = 1;
    }
    else
    {
      if ( (v4 & 0x40) == 0 )
      {
        goto LABEL_35;
      }
      v19 = 2;
    }
LABEL_56:
    v14 = MiAgeWorkingSet(a1, v11, v19, v12);
    goto LABEL_57;
  }
  *(_BYTE *)(a2 + 1) = *((_BYTE *)&MiTrimPassToAge + (*(_BYTE *)a2 & 0x7F));
  v15 = MiComputeTrimAmount(a2, a1);
  if ( v15 )
  {
    v16 = 8;
    if ( *(_BYTE *)(a2 + 1) != 8 )
    {
      do
      {
        --v16;
        v17 = v15;
        if ( *(_QWORD *)(a1 + 8LL * v16 + 40) <= v15 )
        {
          v17 = *(_QWORD *)(a1 + 8LL * v16 + 40);
        }
        if ( v17 )
        {
          v18 = MiTrimWorkingSet(a1, v17, v11, v16, 17);
          *(_QWORD *)(a2 + 96) += v18;
          if ( v15 <= v18 )
          {
            break;
          }
          v15 -= v18;
        }
      }
      while ( v16 != *(_BYTE *)(a2 + 1) );
    }
    v12 = v26;
  }
  v19 = 0;
  if ( ((*(_BYTE *)a2 & 0x7F) == 0 && *(char *)a2 >= 0 || (*(_BYTE *)a2 & 0x7F) == 4) && *(_WORD *)(v27 + 274) )
  {
    v19 = 1;
  }
  if ( ((*(_BYTE *)(a2 + 4) - 1) & 0xFD) == 0 )
  {
    goto LABEL_56;
  }
  v13 = 0;
LABEL_35:
  v20 = *(_DWORD *)(a1 + 184);
  TickCountQuad = 0LL;
  if ( !v14 )
  {
    if ( v13 )
    {
      v22 = 3;
      v23 = (_QWORD *)(a2 + 8);
      v24 = 8LL;
      if ( BYTE2(v20) != 2 )
      {
        v22 = 1;
      }
      do
      {
        *v23 += *(_QWORD *)((char *)v23 + a1 - a2 + 32) >> v22;
        ++v23;
        --v24;
      }
      while ( v24 );
    }
    if ( (v4 & 0x10) != 0 || (v4 & 8) != 0 )
    {
      MiCaptureAndResetWorkingSetAccessBits(a1, v11, v4);
    }
    TickCountQuad = SharedUserData.TickCountQuad;
    MiDrainOldAccessBuffers(a1, SharedUserData.TickCountQuad);
  }
  MiUnlockWorkingSetShared(a1, v11);
  if ( (v20 & 0xF) == 0 )
  {
    MiAgeAweRegions();
  }
  MiDetachFromWorkingSet(a1);
  if ( !v14 )
  {
    MiCheckAndProcessCcAccessLog(v25, TickCountQuad, (v4 & 0x18) != 0);
  }
  return v14;
}
