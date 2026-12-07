/*
 * XREFs of BgpFwLibraryInitialize
 * Callers:
 *     BgLibraryInitialize
 * Callees:
 *     AnFwConfigureProgressResources
 *     AnFwProgressIndicatorTransition
 *     BgpBcInitializeCriticalMode
 *     BgpFoInitialize
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwInitializeLock
 *     BgpFwInitializeReservePool
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryEnable
 *     BgpFwReleaseLock
 *     BgpFwReservePoolSwap
 *     BgpGxProcessQrCodeBitmap
 *     DbgPrintEx
 *     LogFwInitialize
 *     memmove
 *     memset_0
 *     MmGetPhysicalAddress
 *     ResFwConfigureDisplayStringResources
 *     wcscpy_s
 */

__int64 __fastcall BgpFwLibraryInitialize(__int64 a1, int a2)
{
  __int64 result; // rax
  int v5; // ebp
  unsigned int *v6; // r9
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 Memory; // rax
  const void **v12; // r12
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // r8d
  int v16; // r9d
  int v17; // edx
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // r13d
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // rdx
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  unsigned int *v28; // r8
  void *v29; // rbx
  int v30; // eax
  __int64 v31; // rdi
  void *v32; // rbx
  void *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rcx
  const wchar_t *v38; // r8
  void *v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // eax
  unsigned int v49; // [rsp+70h] [rbp+8h]
  unsigned int v51; // [rsp+80h] [rbp+18h]
  unsigned int v52; // [rsp+88h] [rbp+20h]
  unsigned int v53; // [rsp+88h] [rbp+20h]

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 116) < 5u )
    {
      return 3221225561LL;
    }
    v5 = *(_DWORD *)(a1 + 120) & 0x16FF0000;
    if ( (dword_140EF05F0 & 1) == 0 || (dword_140EF05F0 & 4) != 0 || (*(_DWORD *)(a1 + 120) & 0x100000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 120) & 0x100000) != 0 )
      {
        BgpFwAcquireLock();
        if ( a2 == -1 )
        {
          qword_140EF05A0 = 0LL;
          dword_140EF05F0 = dword_140EF05F0 & 0xFFEFE7FD | 0x101800;
          BgInternal = 0LL;
          xmmword_140EF0590 = 0LL;
          result = BgpFwLibraryEnable(a1 + 32);
          if ( (int)result < 0 )
          {
            return result;
          }
          dword_140EF05F0 &= ~0x2000u;
          v6 = *(unsigned int **)(a1 + 16);
          if ( v6 )
          {
            BgpFwReservePoolSwap(0, *(_QWORD *)(a1 + 240), *(_DWORD *)(a1 + 248), v6);
            qword_140EF06B8 = ResFwConfigureDisplayStringResources(*(_QWORD *)(a1 + 256));
            qword_140EF06B0 = AnFwConfigureProgressResources(*(_QWORD *)(a1 + 264));
          }
          else
          {
            qword_140EF06B8 = 0LL;
            qword_140EF06B0 = 0LL;
          }
          LogFwInitialize();
        }
        else
        {
          dword_140EF05F0 &= ~0x1000u;
          AnFwProgressIndicatorTransition();
        }
        BgpFwReleaseLock();
        goto LABEL_83;
      }
      if ( a2 == -1 )
      {
        BgpFwInitializeLock();
        dword_140EF05F0 = v7 | 0xC04;
        qword_140EF06C8 = (__int64)&qword_140EF06C0;
        qword_140EF06C0 = (__int64)&qword_140EF06C0;
        v9 = *(_QWORD *)(v8 + 240);
        if ( !v9 || !*(_DWORD *)(a1 + 248) )
        {
          return 3221225626LL;
        }
        BgpFwInitializeReservePool(v9, 0x4000u, dword_140E647F0);
        v10 = BgpFwLibraryEnable(a1 + 32);
        if ( v10 < 0 )
        {
          goto LABEL_42;
        }
        xmmword_140EF0628 = *(_OWORD *)(a1 + 100);
        if ( !*(_QWORD *)(a1 + 88) )
        {
LABEL_23:
          if ( *(_DWORD *)(a1 + 116) >= 3u )
          {
            qword_140EF0770 = *(_QWORD *)(a1 + 404);
            dword_140EF0778 = *(_DWORD *)(a1 + 412);
          }
          dword_140EF0758 = *(_DWORD *)(a1 + 400);
          v10 = BgpBcInitializeCriticalMode(a1, -1);
          if ( v10 < 0 )
          {
            goto LABEL_42;
          }
LABEL_83:
          dword_140EF05F0 |= 1u;
          return 0;
        }
        Memory = BgpFwAllocateMemory(0x18uLL);
        if ( Memory )
        {
          *(_QWORD *)Memory = *(_QWORD *)(a1 + 88);
          *(_DWORD *)(Memory + 8) = *(_DWORD *)(a1 + 96);
          *(_QWORD *)(Memory + 16) = *(_QWORD *)(a1 + 88);
          *(_DWORD *)(Memory + 12) = 1;
          qword_140EF0698 = Memory;
          v10 = BgpFoInitialize(Memory, 0);
          if ( v10 >= 0 )
          {
            goto LABEL_23;
          }
LABEL_42:
          BgpFwLibraryDestroy();
          return (unsigned int)v10;
        }
LABEL_41:
        v10 = -1073741801;
        goto LABEL_42;
      }
      BgpFwAcquireLock();
      v10 = BgpFwLibraryEnable(a1 + 32);
      if ( v10 < 0 )
      {
        BgpFwReleaseLock();
        goto LABEL_42;
      }
      *(PHYSICAL_ADDRESS *)&xmmword_140EF05D0 = MmGetPhysicalAddress(qword_140EF05A0);
      DWORD2(xmmword_140EF05D0) = DWORD2(BgInternal);
      HIDWORD(xmmword_140EF05D0) = DWORD1(BgInternal);
      LODWORD(xmmword_140EF05E0) = HIDWORD(BgInternal);
      if ( (_DWORD)xmmword_140EF0590 == 4 )
      {
        DWORD2(xmmword_140EF05E0) = 3;
      }
      else if ( (_DWORD)xmmword_140EF0590 == 5 )
      {
        DWORD2(xmmword_140EF05E0) = 4;
      }
      else
      {
        DWORD2(xmmword_140EF05E0) = 0;
      }
      v12 = (const void **)(a1 + 72);
      v49 = 0;
      v13 = 0;
      xmmword_140EF06D0 = *(_OWORD *)(a1 + 272);
      v14 = 432;
      v15 = 0;
      v16 = 0;
      xmmword_140EF06E0 = *(_OWORD *)(a1 + 288);
      xmmword_140EF06F0 = *(_OWORD *)(a1 + 304);
      xmmword_140EF0700 = *(_OWORD *)(a1 + 320);
      xmmword_140EF0710 = *(_OWORD *)(a1 + 336);
      xmmword_140EF0720 = *(_OWORD *)(a1 + 352);
      xmmword_140EF0730 = *(_OWORD *)(a1 + 368);
      xmmword_140EF0740 = *(_OWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 72) )
      {
        v16 = *(_DWORD *)(a1 + 84);
        v13 = (*(_DWORD *)(a1 + 80) + 15) & 0xFFFFFFF0;
        v49 = 32;
        v15 = 32;
        v14 = v13 + 464;
      }
      v17 = 0;
      v18 = 0;
      v51 = 0;
      if ( *(_QWORD *)(a1 + 128) )
      {
        v17 = 32;
        v51 = 32;
        v18 = (*(_DWORD *)(a1 + 136) + 15) & 0xFFFFFFF0;
        v14 += v18 + 32;
        v12 = (const void **)(a1 + 72);
      }
      v19 = v16 + 16496 + v14;
      v20 = v19 - v13 - v17 - v18 - v15 - 432;
      v21 = ((v20 >> 3) + 15) & 0xFFFFFFF0;
      v52 = v21 + v19;
      v22 = BgpFwAllocateMemory(v21 + v19);
      qword_140EF0620 = v22;
      v23 = v22;
      if ( !v22 )
      {
        BgpFwReleaseLock();
        goto LABEL_41;
      }
      v24 = 3LL;
      v25 = (_OWORD *)v22;
      v26 = (_OWORD *)a1;
      do
      {
        *v25 = *v26;
        v25[1] = v26[1];
        v25[2] = v26[2];
        v25[3] = v26[3];
        v25[4] = v26[4];
        v25[5] = v26[5];
        v25[6] = v26[6];
        v25 += 8;
        v27 = v26[7];
        v26 += 8;
        *(v25 - 1) = v27;
        --v24;
      }
      while ( v24 );
      *v25 = *v26;
      v25[1] = v26[1];
      *((_QWORD *)v25 + 4) = *((_QWORD *)v26 + 4);
      *(_DWORD *)v23 = v52;
      *(_DWORD *)(v23 + 120) |= 0x100000u;
      *(_QWORD *)(v23 + 240) = 0LL;
      *(_DWORD *)(v23 + 248) = 0;
      *(_QWORD *)(v23 + 264) = 0LL;
      *(_QWORD *)(v23 + 256) = 0LL;
      v53 = v13 + v49;
      v28 = (unsigned int *)(v23 + v18 + v13 + v49 + v51 + 432);
      BgpFwInitializeReservePool((__int64)v28 + v21, v20, v28);
      qword_140EF06A0 = 0LL;
      if ( !v13 )
      {
        goto LABEL_49;
      }
      v29 = (void *)(v23 + 432 + v49);
      memmove(v29, *v12, *(unsigned int *)(a1 + 80));
      *(_DWORD *)(v23 + 444) = 1;
      *(_QWORD *)(v23 + 432) = v29;
      *(_DWORD *)(v23 + 440) = *(_DWORD *)(a1 + 80);
      *(_QWORD *)(v23 + 448) = v29;
      dword_140EF05F0 |= 0x800u;
      v30 = BgpFoInitialize(v23 + 432, 1);
      dword_140EF05F0 &= ~0x800u;
      if ( v30 >= 0 )
      {
        qword_140EF06A0 = v23 + 432;
      }
      if ( !qword_140EF06A0 )
      {
LABEL_49:
        DbgPrintEx(0x65u, 0, "BGFX system font initialization failure!\n");
      }
      qword_140EF06A8 = 0LL;
      if ( v18 )
      {
        v31 = v23 + v53 + 432;
        v32 = (void *)(v31 + v51);
        memmove(v32, *(const void **)(a1 + 128), *(unsigned int *)(a1 + 136));
        *(_DWORD *)(v31 + 12) = 1;
        *(_QWORD *)v31 = v32;
        *(_DWORD *)(v31 + 8) = *(_DWORD *)(a1 + 136);
        *(_QWORD *)(v31 + 16) = v32;
        qword_140EF06A8 = v31;
      }
      memset_0(&qword_140EF0638, 0, 0x58uLL);
      if ( *(_QWORD *)(a1 + 144) )
      {
        v33 = (void *)BgpFwAllocateMemory(*(unsigned int *)(a1 + 160));
        qword_140EF0638 = v33;
        if ( v33 )
        {
          memmove(v33, *(const void **)(a1 + 144), *(unsigned int *)(a1 + 160));
          LODWORD(Size) = *(_DWORD *)(a1 + 160);
          qword_140EF064C = *(_QWORD *)(a1 + 164);
        }
      }
      v34 = *(_QWORD *)(a1 + 184);
      if ( v34 && (int)BgpGxProcessQrCodeBitmap(v34, &qword_140EF0678) < 0 )
      {
        qword_140EF0678 = 0LL;
      }
      v35 = *(_QWORD *)(a1 + 216);
      if ( v35 )
      {
        v36 = -1LL;
        v37 = -1LL;
        do
        {
          ++v37;
        }
        while ( *(_WORD *)(v35 + 2 * v37) );
        Dst = (wchar_t *)BgpFwAllocateMemory(2 * v37 + 2);
        if ( Dst )
        {
          v38 = *(const wchar_t **)(a1 + 216);
          do
          {
            ++v36;
          }
          while ( v38[v36] );
          wcscpy_s(Dst, v36 + 1, v38);
        }
      }
      qword_140EF0698 = 0LL;
      if ( *(_QWORD *)(a1 + 88) )
      {
        v39 = (void *)BgpFwAllocateMemory(*(unsigned int *)(a1 + 96));
        v40 = (__int64)v39;
        if ( v39 )
        {
          memmove(v39, *(const void **)(a1 + 88), *(unsigned int *)(a1 + 96));
          v41 = BgpFwAllocateMemory(0x18uLL);
          v42 = v41;
          if ( !v41 )
          {
            v43 = v40;
LABEL_72:
            BgpFwFreeMemory(v43);
            goto LABEL_73;
          }
          *(_DWORD *)(v41 + 12) = 0;
          *(_QWORD *)v41 = v40;
          *(_DWORD *)(v41 + 8) = *(_DWORD *)(a1 + 96);
          *(_QWORD *)(v41 + 16) = v40;
          if ( (int)BgpFoInitialize(v41, 0) < 0 )
          {
            BgpFwFreeMemory(v40);
            v43 = v42;
            goto LABEL_72;
          }
          qword_140EF0698 = v42;
        }
      }
LABEL_73:
      if ( *(_DWORD *)(a1 + 116) >= 3u )
      {
        qword_140EF0770 = *(_QWORD *)(a1 + 404);
        dword_140EF0778 = *(_DWORD *)(a1 + 412);
      }
      dword_140EF0758 = *(_DWORD *)(a1 + 400);
      if ( *(_DWORD *)(a1 + 116) >= 5u )
      {
        dword_140EF077C = *(_DWORD *)(a1 + 416);
      }
      dword_140EF05F0 |= 0x8000u;
      BgpBcInitializeCriticalMode(a1, a2);
      dword_140EF05F0 = dword_140EF05F0 & 0xFFFF77FF | 0x800;
      v44 = BgpFwAllocateMemory(0x48uLL);
      dword_140EF05F0 &= ~0x800u;
      v45 = v44;
      if ( v44 )
      {
        v46 = *(_QWORD *)(a1 + 256);
        if ( v46 )
        {
          *(_OWORD *)v45 = *(_OWORD *)v46;
          *(_OWORD *)(v45 + 16) = *(_OWORD *)(v46 + 16);
          *(_DWORD *)(v45 + 32) = *(_DWORD *)(v46 + 32);
          *(_QWORD *)(v23 + 256) = v45;
          v45 += 36LL;
        }
        v47 = *(_QWORD *)(a1 + 264);
        if ( v47 )
        {
          *(_OWORD *)v45 = *(_OWORD *)v47;
          *(_OWORD *)(v45 + 16) = *(_OWORD *)(v47 + 16);
          *(_DWORD *)(v45 + 32) = *(_DWORD *)(v47 + 32);
          *(_QWORD *)(v23 + 264) = v45;
        }
      }
      qword_140EF06B8 = ResFwConfigureDisplayStringResources(*(_QWORD *)(a1 + 256));
      qword_140EF06B0 = AnFwConfigureProgressResources(*(_QWORD *)(a1 + 264));
      v48 = *(_DWORD *)(a1 + 124);
      dword_140EF05F0 |= v5 | 0x80;
      dword_140EF05F4 = v48;
      BgpFwReleaseLock();
      qword_140EF0690 = *(_QWORD *)(a1 + 232);
      goto LABEL_83;
    }
  }
  return 3221225485LL;
}
