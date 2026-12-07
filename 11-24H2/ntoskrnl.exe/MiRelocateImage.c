/*
 * XREFs of MiRelocateImage
 * Callers:
 *     MiCreateNewSection
 *     MiGetSystemAddressForImage
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiAllocatePool
 *     MiCompressRelocations
 *     MiCreateFileOnlyImageFixupList
 *     MiFreeImageLoadConfig
 *     MiFreeRelocations
 *     MiLegacyImageArchitecture
 *     MiLogRelocationFaults
 *     MiMapImageInSystemSpace
 *     MiOffsetToProtos
 *     MiParseImageLoadConfig
 *     MiScanRelocationPage
 *     MiSelectImageBase
 *     MiSetDeleteOnClose
 *     MiUnmapImageInSystemSpace
 *     MiUpdateImageSystemWideBitmaps
 *     MiWalkEntireImage
 *     PsGetSessionIdEx
 *     PsRevertToUserPagePriorityThread
 *     PsSetSystemPagePriorityThread
 *     RtlInitializeSystemOverrideDelta
 *     SeSetImageBaseAddress
 */

__int64 __fastcall MiRelocateImage(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, char a6)
{
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v11; // r11d
  unsigned int v12; // r12d
  __int64 v13; // rcx
  __int64 v14; // r10
  unsigned __int16 v15; // ax
  ULONG_PTR v16; // r13
  unsigned int v17; // r9d
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rdx
  unsigned int v20; // eax
  unsigned int v21; // r15d
  unsigned int v22; // r8d
  char *Pool; // rax
  char *v24; // r14
  char *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  void *v28; // rsi
  int Config; // esi
  char v31; // r9
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  __int64 v34; // rax
  char *v35; // rdx
  int v36; // ebx
  unsigned int v37; // ecx
  unsigned int v38; // esi
  __int64 v39; // r15
  unsigned int v40; // r9d
  signed __int64 v41; // r8
  unsigned int v42; // edx
  unsigned __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 *i; // r8
  unsigned int v47; // edx
  unsigned __int64 v48; // rcx
  unsigned int v49; // eax
  unsigned __int64 v50; // rcx
  unsigned int v51; // eax
  unsigned __int16 v52; // dx
  _WORD *v53; // r9
  __int16 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  unsigned __int64 v58; // rsi
  __int64 v59; // r15
  unsigned int SessionId; // r12d
  __int64 v61; // [rsp+30h] [rbp-128h]
  int v62; // [rsp+30h] [rbp-128h]
  ULONG_PTR v64; // [rsp+40h] [rbp-118h]
  unsigned int v65; // [rsp+40h] [rbp-118h]
  unsigned int v66; // [rsp+40h] [rbp-118h]
  unsigned int v67; // [rsp+40h] [rbp-118h]
  int v68; // [rsp+48h] [rbp-110h]
  __int64 v69; // [rsp+48h] [rbp-110h]
  unsigned int v70; // [rsp+50h] [rbp-108h]
  unsigned __int64 v71; // [rsp+58h] [rbp-100h] BYREF
  unsigned int v72; // [rsp+60h] [rbp-F8h]
  struct _KTHREAD *CurrentThread; // [rsp+68h] [rbp-F0h]
  __int64 v74; // [rsp+70h] [rbp-E8h]
  __int64 v75; // [rsp+78h] [rbp-E0h] BYREF
  PVOID P; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int64 v77; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v78; // [rsp+90h] [rbp-C8h]
  __int64 v79; // [rsp+A0h] [rbp-B8h]
  char *v80; // [rsp+A8h] [rbp-B0h]
  ULONG_PTR v81; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v82; // [rsp+B8h] [rbp-A0h]
  __int64 v83; // [rsp+C0h] [rbp-98h]
  ULONG_PTR v84[2]; // [rsp+D0h] [rbp-88h] BYREF
  int v85; // [rsp+E0h] [rbp-78h]

  v79 = a2;
  v78 = a1;
  memset_0(v84, 0, 0x50uLL);
  v75 = 0LL;
  P = 0LL;
  v9 = ((a6 & 1) << 8) + 2;
  v83 = *(_QWORD *)(a1 + 56);
  if ( MiLegacyImageArchitecture(*(_WORD *)(v83 + 48)) )
  {
    v9 |= 0x40u;
    if ( ((unsigned __int8)v11 & *(_BYTE *)(v10 + 44)) != 0 )
    {
      return 0LL;
    }
    v12 = (*(_WORD *)(v10 + 46) & 0x1000) != 0 ? 0xC000007B : 0;
  }
  else
  {
    v12 = -1073741701;
  }
  v13 = *(unsigned int *)(a2 + 88);
  LODWORD(v61) = v13;
  LODWORD(v75) = *(_DWORD *)(a2 + 88);
  v14 = *(unsigned int *)(a2 + 92);
  HIDWORD(v61) = *(_DWORD *)(a2 + 92);
  HIDWORD(v75) = HIDWORD(v61);
  if ( (_DWORD)v13 )
  {
    if ( (_DWORD)v14 )
    {
      goto LABEL_5;
    }
    return v12;
  }
  if ( (_DWORD)v14 )
  {
    return v12;
  }
  v9 &= ~2u;
LABEL_5:
  v15 = *(_WORD *)(a1 + 12);
  if ( (v15 & 0x4000) != 0 )
  {
    return 0LL;
  }
  v16 = *(_QWORD *)a1;
  v81 = v16;
  v82 = *(_QWORD *)(v16 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v17 = a3 + 48;
  v68 = a3 + 48;
  v18 = v15 >> 15;
  if ( v18 == (_WORD)v11 )
  {
    v17 = a3 + 52;
    v68 = a3 + 52;
  }
  if ( ((4 * (v11 ^ v18) + 3) & v17) != 0 )
  {
    return v12;
  }
  v19 = *(_QWORD *)(a1 + 32);
  v77 = v19;
  if ( (v9 & 0x40) != 0 && !a4 )
  {
    v54 = *(_WORD *)(v10 + 46);
    if ( (v54 & 0x40) == 0 && MmRegistryState != -1 && (v54 & 0x1000) == 0 )
    {
      return 0LL;
    }
  }
  v20 = *(_DWORD *)(a1 + 8);
  v21 = v20;
  if ( (v9 & 2) == 0 )
  {
    v21 = v11 + (v17 >> 12);
  }
  v72 = v20 << 12;
  v22 = v14 + v13;
  if ( (int)v14 + (int)v13 > v20 << 12
    || (v9 & 2) != 0 && (v22 <= (unsigned int)v13 || v19 + v13 <= v19 || v19 + v22 <= v19) )
  {
    return v12;
  }
  v64 = v14 + 104 + 8LL * v21;
  v71 = 0LL;
  v74 = 0LL;
  v70 = 0;
  CurrentThread = KeGetCurrentThread();
  Pool = (char *)MiAllocatePool(0x100uLL, v64, 1699900749);
  v24 = Pool;
  v80 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v25 = Pool;
  do
  {
    v25 += 4096;
  }
  while ( v25 < &Pool[v64] );
  Pool[64] = 0;
  *((_DWORD *)Pool + 14) = v21;
  *((_QWORD *)Pool + 3) = 0LL;
  if ( (v9 & 2) == 0 )
  {
    goto LABEL_26;
  }
  if ( (int)MiMapImageInSystemSpace((__int64 *)v16, 3, (__int64)v84) < 0 )
  {
    ExFreePoolWithTag(v24, 0);
    MiSetDeleteOnClose(v16, 0);
    return 0LL;
  }
  v28 = (void *)v84[0];
  v74 = v84[0];
  v70 = PsSetSystemPagePriorityThread((__int64)CurrentThread, 1, v26, v27);
  v9 |= 1u;
  Config = MiParseImageLoadConfig((_QWORD *)v16, v28, v79, v85 << 12, (__int64)(v24 + 72));
  if ( Config >= 0 )
  {
LABEL_26:
    v65 = v9;
    v31 = (v9 >= 0x100) | 2;
    if ( (a6 & 2) == 0 )
    {
      v31 = v9 >= 0x100;
    }
    Config = MiSelectImageBase(v78, (__int64)v24, a4, v31, (__int64 *)&v71);
    if ( Config < 0 )
    {
      MiFreeImageLoadConfig((_QWORD *)v24 + 9);
      ExFreePoolWithTag(v24, 0);
      if ( !a4 )
      {
        Config = v12;
      }
    }
    else
    {
      Config = MiUpdateImageSystemWideBitmaps(v16, v71, (unsigned __int64)(v24 + 72));
      if ( Config < 0 )
      {
        goto LABEL_75;
      }
      if ( (v9 & 2) != 0 )
      {
        v32 = *((_QWORD *)v24 + 12);
        if ( v32 )
        {
          RtlInitializeSystemOverrideDelta(
            v32,
            v71,
            v85 << 12,
            (__int64)PspSystemDlls[0][4],
            *((_DWORD *)PspSystemDlls[0] + 3));
        }
      }
      *((_DWORD *)v24 + 15) = v68;
      v33 = v77;
      *((_QWORD *)v24 + 5) = v71 - v77;
      if ( a5 == -1 )
      {
        v34 = 0LL;
      }
      else
      {
        v34 = a5 - v33;
      }
      *((_QWORD *)v24 + 6) = v34;
      v35 = v24 + 104;
      *(_QWORD *)v24 = v24 + 104;
      v69 = (__int64)&v24[8 * v21 + 104];
      *((_QWORD *)v24 + 4) = v69;
      v36 = v9 | 0x10;
      if ( *((_QWORD *)v24 + 11) )
      {
        v36 = v65 | 0x18;
      }
      v37 = v36;
      v9 = v36 | 0x80;
      if ( !*((_QWORD *)v24 + 12) )
      {
        v9 = v37;
      }
      if ( (v9 & 2) != 0 )
      {
        v38 = HIDWORD(v61);
        memmove(&v24[8 * v21 + 104], (const void *)(v74 + (unsigned int)v61), HIDWORD(v61));
        LODWORD(v39) = 0;
        if ( (v9 & 8) != 0 )
        {
          v55 = *((_QWORD *)v24 + 11);
          if ( v55 )
          {
            LODWORD(v39) = v85 & 0xFFFFF;
            while ( (_DWORD)v39 )
            {
              v39 = (unsigned int)(v39 - 1);
              if ( *(_QWORD *)(v55 + 8 * v39 + 64) )
              {
                goto LABEL_41;
              }
            }
            LODWORD(v39) = 0;
          }
        }
LABEL_41:
        if ( (v9 & 0x80u) != 0 && (unsigned int)v39 <= *(_DWORD *)(*((_QWORD *)v24 + 12) + 36LL) )
        {
          LODWORD(v39) = *(_DWORD *)(*((_QWORD *)v24 + 12) + 36LL);
        }
        v40 = 0;
        while ( 2 )
        {
          v41 = v69;
          while ( 1 )
          {
            if ( !v38 )
            {
              goto LABEL_63;
            }
            if ( v38 < 0xA )
            {
              if ( v38 != 8 )
              {
LABEL_84:
                Config = v12;
                goto LABEL_74;
              }
              HIDWORD(v61) -= 8;
LABEL_63:
              MiUnmapImageInSystemSpace(v84);
              PsRevertToUserPagePriorityThread((__int64)CurrentThread, v70, v44, v45);
              LOWORD(v9) = v9 & 0xFFFE;
              for ( i = (__int64 *)*((_QWORD *)v24 + 2); i; i = (__int64 *)*i )
              {
                v47 = *((_DWORD *)i + 3);
                v48 = *(_QWORD *)&v24[8 * ((unsigned __int64)v47 >> 12) + 104];
                v49 = v47 >> 12;
                if ( v47 >> 12 <= (unsigned int)v39 )
                {
                  v49 = v39;
                }
                LODWORD(v39) = v49;
                if ( v48 > 1 )
                {
                  v50 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
                  v51 = (unsigned int)(*(_DWORD *)(v50 + 4) - 8) >> 1;
                  v52 = v47 & 0xFFF;
                  v53 = (_WORD *)(v50 + 8);
                  while ( v51 )
                  {
                    if ( *v53 >= 0x1000u && (unsigned __int16)(*v53 & 0xFFF) < v52 )
                    {
                      goto LABEL_84;
                    }
                    ++v53;
                    --v51;
                  }
                }
              }
              MiLogRelocationFaults(v16, (unsigned int *)&v75, (__int64)v24);
              *((_DWORD *)v24 + 14) = v39 + 1;
              if ( (v9 & 0x14) == 0x14 )
              {
                v24 = MiCompressRelocations((__int64)v24, SHIDWORD(v61));
              }
              v35 = v24 + 104;
              goto LABEL_72;
            }
            v42 = *(_DWORD *)(v41 + 4);
            v66 = v42;
            if ( v42 > v38 || (v42 & 1) != 0 || v42 < 8 )
            {
              goto LABEL_84;
            }
            v43 = *(unsigned int *)v41;
            v62 = v43;
            if ( (v43 & 0xFFF) != 0 )
            {
              v9 &= ~0x10u;
            }
            if ( (int)v43 + 4096 < (unsigned int)v43 || (int)v43 + 4096 > v72 || (unsigned int)v43 < v40 )
            {
              goto LABEL_84;
            }
            if ( v42 != 8 )
            {
              break;
            }
            v38 -= 8;
            v41 += 8LL;
            v69 = v41;
            v9 &= ~0x10u;
          }
          if ( (MiFlags & 0x20000) != 0 && (*(_DWORD *)(v16 + 92) & 0xC0000) != 0 )
          {
            v77 = 0LL;
            if ( (MiOffsetToProtos(v16, v43, &v77)[8] & 4) != 0 )
            {
              Config = -1073741701;
              goto LABEL_74;
            }
            LODWORD(v43) = v62;
            v42 = v66;
            v41 = v69;
          }
          if ( (unsigned int)v43 >> 12 > (unsigned int)v39 )
          {
            LODWORD(v39) = (unsigned int)v43 >> 12;
          }
          *(_QWORD *)&v24[8 * ((unsigned __int64)(unsigned int)v43 >> 12) + 104] |= v41;
          v67 = (v43 & 0xFFFFF000) + 4096;
          v69 = v42 + v41;
          LODWORD(v61) = v38 - v42;
          Config = MiScanRelocationPage(v74, v43, (v42 - 8) >> 1, (_WORD *)(v41 + 8), v16, v24, v61);
          if ( Config >= 0 )
          {
            v9 |= 4u;
            v38 = v61;
            v40 = v67;
            continue;
          }
          break;
        }
        if ( Config == -1073741207 )
        {
          Config = 0;
        }
        else if ( Config == -1073741701 )
        {
          Config = v12;
        }
      }
      else
      {
LABEL_72:
        *(_QWORD *)&v35[8 * ((unsigned __int64)*((unsigned int *)v24 + 15) >> 12)] |= 1uLL;
        if ( (*(_BYTE *)(v16 + 62) & 0xC) != 4
          || (Config = MiCreateFileOnlyImageFixupList(v16, (__int64)v24, &P), Config >= 0) )
        {
          LOWORD(v9) = v9 | 0x20;
          MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, (__int64)v24);
          v58 = v82;
          *(_QWORD *)(v82 + 32) = v24;
          *(_QWORD *)(v78 + 32) = v71;
          v59 = v83;
          *(_QWORD *)v83 += *((_QWORD *)v24 + 5);
          *(_DWORD *)(v16 + 92) |= 0x400000u;
          if ( (*(_DWORD *)(v16 + 56) & 0x800) != 0 )
          {
            MiSetDeleteOnClose(v16, 0);
          }
          if ( (MiFlags & 0x2000) == 0
            || (*(_DWORD *)(v16 + 92) & 0xC0000) == 0
            || (Config = SeSetImageBaseAddress(*(_QWORD *)(v58 + 40) & 0xFFFFFFFFFFFFFFF8uLL, v71), Config >= 0) )
          {
            if ( a4 )
            {
              SessionId = -1;
            }
            else
            {
              SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            }
            if ( (v9 & 0x188) == 0x100 )
            {
              Config = 0;
            }
            else if ( (*(_BYTE *)(v16 + 62) & 0xC) != 4
                   || (Config = MiWalkEntireImage(v16, (ULONG_PTR)P, 4, SessionId), Config >= 0) )
            {
              Config = MiWalkEntireImage(v16, 0LL, 2, SessionId);
            }
          }
          MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, (__int64)v24);
          if ( Config >= 0 && (v9 & 0x100) == 0 )
          {
            *(_BYTE *)(v59 + 51) |= 4u;
          }
        }
      }
LABEL_74:
      if ( (v9 & 0x20) == 0 )
      {
LABEL_75:
        MiFreeRelocations((_DWORD *)v16, v24);
      }
    }
    goto LABEL_21;
  }
  ExFreePoolWithTag(v24, 0);
LABEL_21:
  if ( (v9 & 1) != 0 )
  {
    MiUnmapImageInSystemSpace(v84);
    PsRevertToUserPagePriorityThread((__int64)CurrentThread, v70, v56, v57);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)Config;
}
