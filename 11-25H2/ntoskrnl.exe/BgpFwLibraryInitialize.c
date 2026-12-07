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
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 Memory; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  const void **v16; // r12
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // r8d
  int v20; // r9d
  int v21; // edx
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // r14d
  unsigned int v25; // r13d
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r15
  __int64 v30; // rdx
  _OWORD *v31; // rcx
  _OWORD *v32; // rax
  __int128 v33; // xmm1
  unsigned int *v34; // r8
  void *v35; // rbx
  int v36; // eax
  __int64 v37; // rdi
  void *v38; // rbx
  void *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rcx
  const wchar_t *v44; // r8
  void *v45; // rax
  __int64 v46; // rdi
  __int64 v47; // rax
  __int64 v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned int v57; // [rsp+70h] [rbp+8h]
  unsigned int v59; // [rsp+80h] [rbp+18h]
  unsigned int v60; // [rsp+88h] [rbp+20h]
  unsigned int v61; // [rsp+88h] [rbp+20h]

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 116) < 5u )
    {
      return 3221225561LL;
    }
    v5 = *(_DWORD *)(a1 + 120) & 0x16FF0000;
    if ( (dword_140EF0630 & 1) == 0 || (dword_140EF0630 & 4) != 0 || (*(_DWORD *)(a1 + 120) & 0x100000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 120) & 0x100000) != 0 )
      {
        BgpFwAcquireLock();
        if ( a2 == -1 )
        {
          qword_140EF05E0 = 0LL;
          dword_140EF0630 = dword_140EF0630 & 0xFFEFE7FD | 0x101800;
          BgInternal = 0LL;
          xmmword_140EF05D0 = 0LL;
          result = BgpFwLibraryEnable(a1 + 32);
          if ( (int)result < 0 )
          {
            return result;
          }
          dword_140EF0630 &= ~0x2000u;
          v6 = *(unsigned int **)(a1 + 16);
          if ( v6 )
          {
            BgpFwReservePoolSwap(0, *(_QWORD *)(a1 + 240), *(_DWORD *)(a1 + 248), v6);
            qword_140EF06F8 = ResFwConfigureDisplayStringResources(*(_QWORD *)(a1 + 256));
            qword_140EF06F0 = AnFwConfigureProgressResources(*(_QWORD *)(a1 + 264));
          }
          else
          {
            qword_140EF06F8 = 0LL;
            qword_140EF06F0 = 0LL;
          }
          LogFwInitialize();
        }
        else
        {
          dword_140EF0630 &= ~0x1000u;
          AnFwProgressIndicatorTransition();
        }
        BgpFwReleaseLock(v8, v7);
        goto LABEL_83;
      }
      if ( a2 == -1 )
      {
        BgpFwInitializeLock();
        dword_140EF0630 = v9 | 0xC04;
        qword_140EF0708 = (__int64)&qword_140EF0700;
        qword_140EF0700 = (__int64)&qword_140EF0700;
        v11 = *(_QWORD *)(v10 + 240);
        if ( !v11 || !*(_DWORD *)(a1 + 248) )
        {
          return 3221225626LL;
        }
        BgpFwInitializeReservePool(v11, 0x4000u, dword_140E648F0);
        v12 = BgpFwLibraryEnable(a1 + 32);
        if ( v12 < 0 )
        {
          goto LABEL_42;
        }
        xmmword_140EF0668 = *(_OWORD *)(a1 + 100);
        if ( !*(_QWORD *)(a1 + 88) )
        {
LABEL_23:
          if ( *(_DWORD *)(a1 + 116) >= 3u )
          {
            qword_140EF07B0 = *(_QWORD *)(a1 + 404);
            dword_140EF07B8 = *(_DWORD *)(a1 + 412);
          }
          dword_140EF0798 = *(_DWORD *)(a1 + 400);
          v12 = BgpBcInitializeCriticalMode(a1, -1);
          if ( v12 < 0 )
          {
            goto LABEL_42;
          }
LABEL_83:
          dword_140EF0630 |= 1u;
          return 0;
        }
        Memory = BgpFwAllocateMemory(0x18uLL);
        if ( Memory )
        {
          *(_QWORD *)Memory = *(_QWORD *)(a1 + 88);
          *(_DWORD *)(Memory + 8) = *(_DWORD *)(a1 + 96);
          *(_QWORD *)(Memory + 16) = *(_QWORD *)(a1 + 88);
          *(_DWORD *)(Memory + 12) = 1;
          qword_140EF06D8 = Memory;
          v12 = BgpFoInitialize(Memory, 0);
          if ( v12 >= 0 )
          {
            goto LABEL_23;
          }
LABEL_42:
          BgpFwLibraryDestroy();
          return (unsigned int)v12;
        }
LABEL_41:
        v12 = -1073741801;
        goto LABEL_42;
      }
      BgpFwAcquireLock();
      v12 = BgpFwLibraryEnable(a1 + 32);
      if ( v12 < 0 )
      {
        BgpFwReleaseLock(v15, v14);
        goto LABEL_42;
      }
      *(PHYSICAL_ADDRESS *)&xmmword_140EF0610 = MmGetPhysicalAddress(qword_140EF05E0);
      DWORD2(xmmword_140EF0610) = DWORD2(BgInternal);
      HIDWORD(xmmword_140EF0610) = DWORD1(BgInternal);
      LODWORD(xmmword_140EF0620) = HIDWORD(BgInternal);
      if ( (_DWORD)xmmword_140EF05D0 == 4 )
      {
        DWORD2(xmmword_140EF0620) = 3;
      }
      else if ( (_DWORD)xmmword_140EF05D0 == 5 )
      {
        DWORD2(xmmword_140EF0620) = 4;
      }
      else
      {
        DWORD2(xmmword_140EF0620) = 0;
      }
      v16 = (const void **)(a1 + 72);
      v57 = 0;
      v17 = 0;
      xmmword_140EF0710 = *(_OWORD *)(a1 + 272);
      v18 = 432;
      v19 = 0;
      v20 = 0;
      xmmword_140EF0720 = *(_OWORD *)(a1 + 288);
      xmmword_140EF0730 = *(_OWORD *)(a1 + 304);
      xmmword_140EF0740 = *(_OWORD *)(a1 + 320);
      xmmword_140EF0750 = *(_OWORD *)(a1 + 336);
      xmmword_140EF0760 = *(_OWORD *)(a1 + 352);
      xmmword_140EF0770 = *(_OWORD *)(a1 + 368);
      xmmword_140EF0780 = *(_OWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 72) )
      {
        v20 = *(_DWORD *)(a1 + 84);
        v17 = (*(_DWORD *)(a1 + 80) + 15) & 0xFFFFFFF0;
        v57 = 32;
        v19 = 32;
        v18 = v17 + 464;
      }
      v21 = 0;
      v22 = 0;
      v59 = 0;
      if ( *(_QWORD *)(a1 + 128) )
      {
        v21 = 32;
        v59 = 32;
        v22 = (*(_DWORD *)(a1 + 136) + 15) & 0xFFFFFFF0;
        v18 += v22 + 32;
        v16 = (const void **)(a1 + 72);
      }
      v23 = v20 + 16496 + v18;
      v24 = v23 - v17 - v21 - v22 - v19 - 432;
      v25 = ((v24 >> 3) + 15) & 0xFFFFFFF0;
      v60 = v25 + v23;
      v26 = BgpFwAllocateMemory(v25 + v23);
      qword_140EF0660 = v26;
      v29 = v26;
      if ( !v26 )
      {
        BgpFwReleaseLock(v28, v27);
        goto LABEL_41;
      }
      v30 = 3LL;
      v31 = (_OWORD *)v26;
      v32 = (_OWORD *)a1;
      do
      {
        *v31 = *v32;
        v31[1] = v32[1];
        v31[2] = v32[2];
        v31[3] = v32[3];
        v31[4] = v32[4];
        v31[5] = v32[5];
        v31[6] = v32[6];
        v31 += 8;
        v33 = v32[7];
        v32 += 8;
        *(v31 - 1) = v33;
        --v30;
      }
      while ( v30 );
      *v31 = *v32;
      v31[1] = v32[1];
      *((_QWORD *)v31 + 4) = *((_QWORD *)v32 + 4);
      *(_DWORD *)v29 = v60;
      *(_DWORD *)(v29 + 120) |= 0x100000u;
      *(_QWORD *)(v29 + 240) = 0LL;
      *(_DWORD *)(v29 + 248) = 0;
      *(_QWORD *)(v29 + 264) = 0LL;
      *(_QWORD *)(v29 + 256) = 0LL;
      v61 = v17 + v57;
      v34 = (unsigned int *)(v29 + v22 + v17 + v57 + v59 + 432);
      BgpFwInitializeReservePool((__int64)v34 + v25, v24, v34);
      qword_140EF06E0 = 0LL;
      if ( !v17 )
      {
        goto LABEL_49;
      }
      v35 = (void *)(v29 + 432 + v57);
      memmove(v35, *v16, *(unsigned int *)(a1 + 80));
      *(_DWORD *)(v29 + 444) = 1;
      *(_QWORD *)(v29 + 432) = v35;
      *(_DWORD *)(v29 + 440) = *(_DWORD *)(a1 + 80);
      *(_QWORD *)(v29 + 448) = v35;
      dword_140EF0630 |= 0x800u;
      v36 = BgpFoInitialize(v29 + 432, 1);
      dword_140EF0630 &= ~0x800u;
      if ( v36 >= 0 )
      {
        qword_140EF06E0 = v29 + 432;
      }
      if ( !qword_140EF06E0 )
      {
LABEL_49:
        DbgPrintEx(0x65u, 0, "BGFX system font initialization failure!\n");
      }
      qword_140EF06E8 = 0LL;
      if ( v22 )
      {
        v37 = v29 + v61 + 432;
        v38 = (void *)(v37 + v59);
        memmove(v38, *(const void **)(a1 + 128), *(unsigned int *)(a1 + 136));
        *(_DWORD *)(v37 + 12) = 1;
        *(_QWORD *)v37 = v38;
        *(_DWORD *)(v37 + 8) = *(_DWORD *)(a1 + 136);
        *(_QWORD *)(v37 + 16) = v38;
        qword_140EF06E8 = v37;
      }
      memset_0(&qword_140EF0678, 0, 0x58uLL);
      if ( *(_QWORD *)(a1 + 144) )
      {
        v39 = (void *)BgpFwAllocateMemory(*(unsigned int *)(a1 + 160));
        qword_140EF0678 = v39;
        if ( v39 )
        {
          memmove(v39, *(const void **)(a1 + 144), *(unsigned int *)(a1 + 160));
          LODWORD(Size) = *(_DWORD *)(a1 + 160);
          qword_140EF068C = *(_QWORD *)(a1 + 164);
        }
      }
      v40 = *(_QWORD *)(a1 + 184);
      if ( v40 && (int)BgpGxProcessQrCodeBitmap(v40, &qword_140EF06B8) < 0 )
      {
        qword_140EF06B8 = 0LL;
      }
      v41 = *(_QWORD *)(a1 + 216);
      if ( v41 )
      {
        v42 = -1LL;
        v43 = -1LL;
        do
        {
          ++v43;
        }
        while ( *(_WORD *)(v41 + 2 * v43) );
        Dst = (wchar_t *)BgpFwAllocateMemory(2 * v43 + 2);
        if ( Dst )
        {
          v44 = *(const wchar_t **)(a1 + 216);
          do
          {
            ++v42;
          }
          while ( v44[v42] );
          wcscpy_s(Dst, v42 + 1, v44);
        }
      }
      qword_140EF06D8 = 0LL;
      if ( *(_QWORD *)(a1 + 88) )
      {
        v45 = (void *)BgpFwAllocateMemory(*(unsigned int *)(a1 + 96));
        v46 = (__int64)v45;
        if ( v45 )
        {
          memmove(v45, *(const void **)(a1 + 88), *(unsigned int *)(a1 + 96));
          v47 = BgpFwAllocateMemory(0x18uLL);
          v48 = v47;
          if ( !v47 )
          {
            v49 = v46;
LABEL_72:
            BgpFwFreeMemory(v49);
            goto LABEL_73;
          }
          *(_DWORD *)(v47 + 12) = 0;
          *(_QWORD *)v47 = v46;
          *(_DWORD *)(v47 + 8) = *(_DWORD *)(a1 + 96);
          *(_QWORD *)(v47 + 16) = v46;
          if ( (int)BgpFoInitialize(v47, 0) < 0 )
          {
            BgpFwFreeMemory(v46);
            v49 = v48;
            goto LABEL_72;
          }
          qword_140EF06D8 = v48;
        }
      }
LABEL_73:
      if ( *(_DWORD *)(a1 + 116) >= 3u )
      {
        qword_140EF07B0 = *(_QWORD *)(a1 + 404);
        dword_140EF07B8 = *(_DWORD *)(a1 + 412);
      }
      dword_140EF0798 = *(_DWORD *)(a1 + 400);
      if ( *(_DWORD *)(a1 + 116) >= 5u )
      {
        dword_140EF07BC = *(_DWORD *)(a1 + 416);
      }
      dword_140EF0630 |= 0x8000u;
      BgpBcInitializeCriticalMode(a1, a2);
      dword_140EF0630 = dword_140EF0630 & 0xFFFF77FF | 0x800;
      v50 = BgpFwAllocateMemory(0x48uLL);
      dword_140EF0630 &= ~0x800u;
      v51 = v50;
      if ( v50 )
      {
        v52 = *(_QWORD *)(a1 + 256);
        if ( v52 )
        {
          *(_OWORD *)v51 = *(_OWORD *)v52;
          *(_OWORD *)(v51 + 16) = *(_OWORD *)(v52 + 16);
          *(_DWORD *)(v51 + 32) = *(_DWORD *)(v52 + 32);
          *(_QWORD *)(v29 + 256) = v51;
          v51 += 36LL;
        }
        v53 = *(_QWORD *)(a1 + 264);
        if ( v53 )
        {
          *(_OWORD *)v51 = *(_OWORD *)v53;
          *(_OWORD *)(v51 + 16) = *(_OWORD *)(v53 + 16);
          *(_DWORD *)(v51 + 32) = *(_DWORD *)(v53 + 32);
          *(_QWORD *)(v29 + 264) = v51;
        }
      }
      qword_140EF06F8 = ResFwConfigureDisplayStringResources(*(_QWORD *)(a1 + 256));
      qword_140EF06F0 = AnFwConfigureProgressResources(*(_QWORD *)(a1 + 264));
      v54 = *(_DWORD *)(a1 + 124);
      dword_140EF0630 |= v5 | 0x80;
      dword_140EF0634 = v54;
      BgpFwReleaseLock(v56, v55);
      qword_140EF06D0 = *(_QWORD *)(a1 + 232);
      goto LABEL_83;
    }
  }
  return 3221225485LL;
}
