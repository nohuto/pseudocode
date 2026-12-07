/*
 * XREFs of WbCreateHeapExecutedBlock
 * Callers:
 *     sub_1409080FC
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     IoAllocateMdl
 *     IoFreeMdl
 *     memmove
 *     memset_0
 *     MmProbeAndLockPagesPrivate
 *     MmUnlockPages
 *     SddlpFree
 *     sub_140409590
 *     sub_140906E00
 *     sub_140907574
 *     sub_1409B3D48
 *     sub_1409B4748
 *     ZwFlushInstructionCache
 */

__int64 __fastcall WbCreateHeapExecutedBlock(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  char *Pool2; // rax
  void *v6; // r14
  _DWORD *v7; // r12
  _QWORD *v8; // r13
  char v9; // r14
  int v10; // eax
  unsigned int v11; // r12d
  SIZE_T v12; // rdx
  PVOID v13; // rax
  int v14; // eax
  struct _MDL *v15; // rax
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  char *v18; // rdx
  int v19; // eax
  struct _MDL *v20; // rax
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  char *v23; // rdx
  void *v24; // rbx
  _QWORD *v25; // rcx
  _QWORD *v26; // r10
  _QWORD *v27; // rdx
  PVOID *v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  _KPROCESS *Process; // rax
  __int16 v34; // ax
  _BYTE v35[4]; // [rsp+44h] [rbp-224h] BYREF
  void *Src; // [rsp+48h] [rbp-220h]
  char *v37; // [rsp+50h] [rbp-218h]
  int v38; // [rsp+58h] [rbp-210h]
  PMDL MemoryDescriptorList; // [rsp+60h] [rbp-208h]
  int v40; // [rsp+68h] [rbp-200h]
  int v41; // [rsp+6Ch] [rbp-1FCh]
  PMDL Mdl; // [rsp+70h] [rbp-1F8h]
  PMDL v43; // [rsp+78h] [rbp-1F0h]
  __int64 v44; // [rsp+80h] [rbp-1E8h] BYREF
  void *v45; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v46; // [rsp+90h] [rbp-1D8h]
  int v47; // [rsp+98h] [rbp-1D0h]
  int v48; // [rsp+9Ch] [rbp-1CCh]
  __int64 v49; // [rsp+A8h] [rbp-1C0h]
  _QWORD *v50; // [rsp+B0h] [rbp-1B8h]
  _UNKNOWN **v51; // [rsp+D0h] [rbp-198h] BYREF
  __int128 v52; // [rsp+D8h] [rbp-190h]
  __int128 v53; // [rsp+E8h] [rbp-180h]
  __int128 v54; // [rsp+F8h] [rbp-170h]
  __int128 v55; // [rsp+108h] [rbp-160h]
  __int128 v56; // [rsp+118h] [rbp-150h]
  __int128 v57; // [rsp+128h] [rbp-140h]
  __int128 v58; // [rsp+138h] [rbp-130h]
  __int128 v59; // [rsp+148h] [rbp-120h]
  __int128 v60; // [rsp+158h] [rbp-110h]
  __int128 v61; // [rsp+168h] [rbp-100h]
  _UNKNOWN **v62; // [rsp+180h] [rbp-E8h] BYREF
  __int128 v63; // [rsp+188h] [rbp-E0h]
  __int128 v64; // [rsp+198h] [rbp-D0h]
  __int128 v65; // [rsp+1A8h] [rbp-C0h]
  __int128 v66; // [rsp+1B8h] [rbp-B0h]
  __int128 v67; // [rsp+1C8h] [rbp-A0h]
  __int128 v68; // [rsp+1D8h] [rbp-90h]
  __int128 v69; // [rsp+1E8h] [rbp-80h]
  __int128 v70; // [rsp+1F8h] [rbp-70h]
  __int128 v71; // [rsp+208h] [rbp-60h]
  __int128 v72; // [rsp+218h] [rbp-50h]

  v50 = a3;
  v46 = a1;
  v37 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  v35[0] = 0;
  Src = 0LL;
  MemoryDescriptorList = 0LL;
  Mdl = 0LL;
  v43 = 0LL;
  v38 = 0;
  v40 = 0;
  v41 = 0;
  v49 = (unsigned int)dword_140E3EBF0;
  v4 = 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'BRAW');
  v6 = Pool2;
  if ( Pool2 )
  {
    v37 = Pool2;
    v7 = Pool2;
    v8 = Pool2;
  }
  else
  {
    v4 = -1073741801;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
  }
  SddlpFree(0LL);
  if ( v4 >= 0 )
  {
    memset_0(v6, 0, 0x58uLL);
    v7[4] &= ~1u;
    v9 = 1;
    v8[10] = 1LL;
    v10 = *(_DWORD *)(a2 + 8);
    if ( v10 == 1 )
    {
      v11 = 248;
      v4 = sub_140906E00((UCHAR *)(a2 + 16), 0xF8u);
      if ( v4 < 0 )
      {
        goto LABEL_45;
      }
      MemoryDescriptorList = IoAllocateMdl(*(PVOID *)(a2 + 328), 0xF8u, 0, 0, 0LL);
      if ( !MemoryDescriptorList )
      {
        v4 = -1073741801;
        goto LABEL_45;
      }
    }
    else
    {
      if ( v10 )
      {
        v4 = -1073741811;
        goto LABEL_45;
      }
      v11 = 240;
      v4 = sub_140906E00((UCHAR *)(a2 + 16), 0xF0u);
      if ( v4 < 0 )
      {
        goto LABEL_45;
      }
      MemoryDescriptorList = IoAllocateMdl(*(PVOID *)(a2 + 328), 0xF0u, 0, 0, 0LL);
      if ( !MemoryDescriptorList )
      {
        v4 = -1073741801;
        goto LABEL_45;
      }
    }
    MmProbeAndLockPagesPrivate((__int64)MemoryDescriptorList);
    v38 = 1;
    v4 = sub_1409B4748(*(PVOID *)(a2 + 328), v11, 1);
    if ( v4 >= 0 )
    {
      v4 = sub_1409B3D48(v46, *(_DWORD *)(a2 + 320), (__int64 *)&v45, &v44);
      if ( v4 >= 0 )
      {
        v12 = *(unsigned int *)(a2 + 320);
        v13 = 0LL;
        v4 = 0;
        if ( (_DWORD)v12 && (v13 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'BRAW')) == 0LL )
        {
          v4 = -1073741801;
        }
        else
        {
          Src = v13;
        }
        SddlpFree(0LL);
        if ( v4 >= 0 )
        {
          memmove((char *)Src + *(unsigned int *)(a2 + 288), *(const void **)(a2 + 272), *(unsigned int *)(a2 + 284));
          v14 = *(_DWORD *)(a2 + 8);
          if ( v14 == 1 )
          {
            if ( *(_DWORD *)(a2 + 284) < 4u )
            {
              v4 = -1073741811;
              goto LABEL_45;
            }
            *(_DWORD *)((char *)Src + *(unsigned int *)(a2 + 288)) = *(_DWORD *)(a2 + 292);
          }
          else if ( v14 )
          {
            v4 = -1073741811;
            goto LABEL_45;
          }
          v15 = IoAllocateMdl(*(PVOID *)(a2 + 272), *(_DWORD *)(a2 + 284), 0, 0, 0LL);
          Mdl = v15;
          if ( !v15 )
          {
            v4 = -1073741801;
            goto LABEL_45;
          }
          MmProbeAndLockPagesPrivate((__int64)v15);
          v40 = 1;
          v16 = *(_DWORD *)(a2 + 280);
          v17 = *(_DWORD *)(a2 + 284);
          v18 = (char *)Src + *(unsigned int *)(a2 + 288);
          v51 = &off_140002C20;
          v47 = 0;
          v52 = *(_OWORD *)(a2 + 96);
          v53 = *(_OWORD *)(a2 + 112);
          v54 = *(_OWORD *)(a2 + 128);
          v55 = *(_OWORD *)(a2 + 144);
          v56 = *(_OWORD *)(a2 + 160);
          v57 = *(_OWORD *)(a2 + 176);
          v58 = *(_OWORD *)(a2 + 192);
          v59 = *(_OWORD *)(a2 + 208);
          v60 = *(_OWORD *)(a2 + 224);
          v61 = *(_OWORD *)(a2 + 240);
          sub_140409590((__int64)&v51, v18, v18, v17, *(_QWORD *)(a2 + 88), v16, v35);
          v4 = sub_1409B4748(*(PVOID *)(a2 + 272), *(_DWORD *)(a2 + 284), 1);
          if ( v4 >= 0 )
          {
            if ( !*(_QWORD *)(a2 + 296) )
            {
              goto LABEL_37;
            }
            memmove((char *)Src + *(unsigned int *)(a2 + 312), *(const void **)(a2 + 296), *(unsigned int *)(a2 + 308));
            v19 = *(_DWORD *)(a2 + 8);
            if ( v19 == 1 )
            {
              if ( *(_DWORD *)(a2 + 308) < 4u )
              {
                v4 = -1073741811;
                goto LABEL_45;
              }
              *(_DWORD *)((char *)Src + *(unsigned int *)(a2 + 312)) = *(_DWORD *)(a2 + 316);
            }
            else if ( v19 )
            {
              v4 = -1073741811;
              goto LABEL_45;
            }
            v20 = IoAllocateMdl(*(PVOID *)(a2 + 296), *(_DWORD *)(a2 + 308), 0, 0, 0LL);
            v43 = v20;
            if ( !v20 )
            {
              v4 = -1073741801;
              goto LABEL_45;
            }
            MmProbeAndLockPagesPrivate((__int64)v20);
            v41 = 1;
            v21 = *(_DWORD *)(a2 + 304);
            v22 = *(_DWORD *)(a2 + 308);
            v23 = (char *)Src + *(unsigned int *)(a2 + 312);
            v62 = &off_140002C20;
            v48 = 0;
            v63 = *(_OWORD *)(a2 + 96);
            v64 = *(_OWORD *)(a2 + 112);
            v65 = *(_OWORD *)(a2 + 128);
            v66 = *(_OWORD *)(a2 + 144);
            v67 = *(_OWORD *)(a2 + 160);
            v68 = *(_OWORD *)(a2 + 176);
            v69 = *(_OWORD *)(a2 + 192);
            v70 = *(_OWORD *)(a2 + 208);
            v71 = *(_OWORD *)(a2 + 224);
            v72 = *(_OWORD *)(a2 + 240);
            sub_140409590((__int64)&v62, v23, v23, v22, *(_QWORD *)(a2 + 88), v21, v35);
            v4 = sub_1409B4748(*(PVOID *)(a2 + 296), *(_DWORD *)(a2 + 308), 1);
            if ( v4 >= 0 )
            {
LABEL_37:
              v24 = v45;
              memmove(v45, Src, *(unsigned int *)(a2 + 320));
              v25 = v37;
              v26 = v37 + 64;
              *((_QWORD *)v37 + 8) = *(_QWORD *)a2;
              v27 = v25 + 5;
              v25[5] = v24;
              v28 = (PVOID *)(v25 + 3);
              v25[3] = v44 + *(unsigned int *)(a2 + 288);
              v29 = *(unsigned int *)(a2 + 312);
              if ( (_DWORD)v29 )
              {
                v25[4] = v44 + v29;
              }
              else
              {
                v25[4] = 0LL;
              }
              v30 = (__int64)v37;
              *((_DWORD *)v37 + 18) = *(_DWORD *)(a2 + 320);
              *(_QWORD *)(v30 + 48) = *(_QWORD *)(a2 + 272);
              v31 = *(_QWORD *)(a2 + 272) - (_QWORD)*v28;
              *(_QWORD *)(v30 + 56) = v31;
              Process = KeGetCurrentThread()->ApcState.Process;
              if ( !Process[1].ReadyTime )
              {
                goto LABEL_40;
              }
              v34 = WORD2(Process[3].PerProcessorCycleTimes);
              if ( v34 != 332 && v34 != 452 )
              {
                v9 = 0;
              }
              if ( v9 )
              {
                *(_QWORD *)*v27 = *v26;
              }
              else
              {
LABEL_40:
                *(_QWORD *)*v27 = v31;
              }
              *(_QWORD *)(*v27 + 8LL) = v49;
              v4 = ZwFlushInstructionCache((HANDLE)0xFFFFFFFFFFFFFFFFLL, *v28, *(unsigned int *)(a2 + 284));
              if ( v4 >= 0 )
              {
                if ( !*(_QWORD *)(a2 + 296)
                  || (v4 = ZwFlushInstructionCache(
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             *((PVOID *)v37 + 4),
                             *(unsigned int *)(a2 + 308)),
                      v4 >= 0) )
                {
                  if ( v50 )
                  {
                    *v50 = v37;
                    v37 = 0LL;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_45:
  if ( MemoryDescriptorList )
  {
    if ( v38 )
    {
      MmUnlockPages(MemoryDescriptorList);
    }
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( Mdl )
  {
    if ( v40 )
    {
      MmUnlockPages(Mdl);
    }
    IoFreeMdl(Mdl);
  }
  if ( v43 )
  {
    if ( v41 )
    {
      MmUnlockPages(v43);
    }
    IoFreeMdl(v43);
  }
  sub_140907574(v46, (__int64)v37);
  SddlpFree(Src);
  return (unsigned int)v4;
}
