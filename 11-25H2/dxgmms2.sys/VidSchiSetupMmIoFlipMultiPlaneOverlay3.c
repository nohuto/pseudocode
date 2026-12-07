/*
 * XREFs of VidSchiSetupMmIoFlipMultiPlaneOverlay3
 * Callers:
 *     ?VidSchiExecuteMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@AEAU_VIDSCH_CALL_EXECUTE_FLIP@@PEAW4_VIDSCH_FLIP_STATUS@@K@Z
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callees:
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?ResetSmoother@VIDSCH_VSYNC_SMOOTHER@@QEAAX_K0@Z
 *     ?VidSchiGetCurrentVSyncPeriodQpc@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     ?VidSchiSetInterruptTargetPresentId@@YAJPEAU_VIDSCH_GLOBAL@@II_K_NI@Z
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiSetupMmIoFlipMultiPlaneOverlay3(
        struct _VIDSCH_GLOBAL *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // eax
  unsigned int v10; // r11d
  __int64 v13; // rbx
  int v14; // r10d
  int v15; // ecx
  _DWORD **v16; // r9
  unsigned int v17; // ebp
  unsigned int v18; // r14d
  char v19; // r12
  __int64 v20; // r13
  int v21; // edx
  int v22; // r8d
  __int64 v23; // rcx
  unsigned __int64 v24; // r13
  __int64 v25; // rax
  char v26; // r11
  bool v27; // zf
  int v28; // eax
  char v29; // cl
  __int64 v30; // r12
  unsigned int v31; // r8d
  char v32; // cl
  int v33; // eax
  unsigned int v34; // r10d
  unsigned __int8 v35; // dl
  int v36; // eax
  __int128 v37; // xmm0
  __int64 result; // rax
  __int64 v39; // rax
  unsigned int *v40; // rbx
  __int64 v41; // rcx
  char v42; // r9
  unsigned int v43; // ecx
  int v44; // eax
  unsigned int v45; // ecx
  __int64 v46; // r11
  int v47; // ecx
  __int64 v48; // rax
  unsigned __int64 v49; // r9
  __int64 v50; // r8
  int v51; // eax
  int v52; // ecx
  __int64 v53; // rdx
  int v54; // ecx
  __int64 v55; // rcx
  char v56; // cl
  int v57; // eax
  __int64 v58; // r8
  unsigned __int64 v59; // r9
  char v60; // cl
  int v61; // eax
  int v62; // edx
  int v63; // ecx
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rcx
  unsigned __int64 v68; // rax
  char v69; // dl
  int v70; // ecx
  unsigned __int64 v71; // rax
  int v72; // r9d
  char v73; // dl
  int v74; // eax
  unsigned __int64 CurrentVSyncPeriodQpc; // rax
  unsigned __int64 v76; // rax
  unsigned int v77; // [rsp+30h] [rbp-B8h]
  __int64 v78; // [rsp+50h] [rbp-98h]
  __int64 v79; // [rsp+58h] [rbp-90h]
  unsigned __int64 v80; // [rsp+60h] [rbp-88h]
  __int64 v81; // [rsp+68h] [rbp-80h]
  _DWORD v82[4]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v83; // [rsp+80h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-60h] BYREF
  char v85; // [rsp+F0h] [rbp+8h]
  unsigned int v86; // [rsp+F8h] [rbp+10h]
  __int64 v87; // [rsp+F8h] [rbp+10h]
  unsigned int v89; // [rsp+108h] [rbp+20h]

  v8 = *(_DWORD *)(a4 + 12);
  v10 = a3;
  v13 = *((_QWORD *)a1 + a3 + 429);
  *(_QWORD *)a4 = a1;
  *(_DWORD *)(a4 + 8) = a3;
  v78 = v13;
  v14 = v8 ^ (*(_DWORD *)(a2 + 1152) ^ v8) & 1;
  *(_DWORD *)(a4 + 12) = v14;
  v15 = v14 ^ (*(_DWORD *)(a2 + 1152) ^ v14) & 2;
  *(_DWORD *)(a4 + 12) = v15;
  *(_DWORD *)(a4 + 12) = v15 ^ (*(_DWORD *)(a2 + 1152) ^ v15) & 4;
  v16 = (_DWORD **)(a2 + 1192);
  v79 = a2 + 1192;
  if ( (*(_DWORD *)(a2 + 1152) & 0x10) != 0 )
  {
    v17 = **v16 & 0x3FF;
    v18 = (**v16 >> 10) & 0x3FF;
  }
  else
  {
    v17 = 1;
    v79 = a2 + 1192;
    v18 = ((1 << *((_DWORD *)a1 + 38)) - 1) & 0xFFFFFFFE;
  }
  v19 = 0;
  v20 = 0LL;
  *(_DWORD *)(a4 + 40) = *(_DWORD *)(a2 + 1156);
  if ( *((_BYTE *)a1 + 7057) )
  {
    v21 = *(_DWORD *)(a2 + 1156);
    if ( !v21 || v21 == *(_DWORD *)(v13 + 83096) )
    {
      v22 = *(_DWORD *)(v13 + 3192);
      if ( v22 )
      {
        if ( (*(_DWORD *)(a2 + 1152) & 0x10) != 0 )
        {
          v72 = ((unsigned __int16)**v16 | (unsigned __int16)(**v16 >> 10)) & 0x3FF;
        }
        else
        {
          v72 = (1 << *((_DWORD *)a1 + 38)) - 1;
        }
        if ( _bittest(&v72, *(_DWORD *)(v13 + 3196)) )
        {
          if ( v22 != v21 )
          {
            v19 = 1;
            CurrentVSyncPeriodQpc = VidSchiGetCurrentVSyncPeriodQpc(a1, v10, 0);
            v10 = a3;
            v20 = CurrentVSyncPeriodQpc;
          }
          *(_DWORD *)(v13 + 3192) = *(_DWORD *)(a2 + 1156);
          goto LABEL_90;
        }
        *(_DWORD *)(a4 + 40) = v22;
      }
    }
    else if ( v17 )
    {
      if ( *(_DWORD *)(v13 + 3192) != v21 )
      {
        v19 = 1;
        v68 = VidSchiGetCurrentVSyncPeriodQpc(a1, a3, 0);
        v10 = a3;
        v20 = v68;
      }
      v69 = -1;
      *(_DWORD *)(v13 + 3192) = *(_DWORD *)(a2 + 1156);
      v27 = !_BitScanForward((unsigned int *)&v70, v17);
      if ( !v27 )
      {
        v69 = v70;
      }
      *(_DWORD *)(v13 + 3196) = v69;
LABEL_90:
      if ( v19 && *((_BYTE *)a1 + 7058) )
      {
        v71 = VidSchiGetCurrentVSyncPeriodQpc(a1, v10, 0);
        VIDSCH_VSYNC_SMOOTHER::ResetSmoother(*(VIDSCH_VSYNC_SMOOTHER **)(v13 + 44408), v20, v71);
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 1152) & 0x10) != 0 )
    {
      v62 = ((unsigned __int16)**v16 | (unsigned __int16)(**v16 >> 10)) & 0x3FF;
    }
    else
    {
      v62 = (1 << *((_DWORD *)a1 + 38)) - 1;
    }
    v63 = *(_DWORD *)(v13 + 3192);
    if ( _bittest(&v62, *(_DWORD *)(v13 + 3196)) )
    {
      if ( v63 != *(_DWORD *)(a2 + 1156) )
      {
        v19 = 1;
        v76 = VidSchiGetCurrentVSyncPeriodQpc(a1, a3, 0);
        v10 = a3;
        v20 = v76;
      }
      *(_DWORD *)(v13 + 3192) = *(_DWORD *)(a2 + 1156);
      *(_DWORD *)(a4 + 40) = *(_DWORD *)(a2 + 1156);
      goto LABEL_90;
    }
    *(_DWORD *)(a4 + 40) = v63;
  }
  v23 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(v23 + 5024) && *(_DWORD *)(v23 + 296) == 1 && v17 )
  {
    v82[3] = 0;
    v73 = -1;
    v82[0] = a3;
    v82[1] = *(_DWORD *)(a4 + 40);
    v27 = !_BitScanForward((unsigned int *)&v74, v17);
    if ( !v27 )
    {
      v73 = v74;
    }
    v82[2] = v73;
    v83 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 1040) + 40LL) + 2648LL);
    DxgCoreInterface[87](v23, 2LL, (__int64)v82);
  }
  *(_DWORD *)(a4 + 2120) = -1073741823;
  *(_QWORD *)(a4 + 32) = 0LL;
  v24 = 0LL;
  *(_QWORD *)(a4 + 48) = 0LL;
  *(_DWORD *)(a4 + 20) = 0;
  v25 = *(_QWORD *)(a2 + 1184);
  v80 = 0LL;
  if ( v25 )
  {
    v24 = v25 + 24;
    v80 = v25 + 24 + 16LL * *(unsigned int *)(v25 + 16) - 16;
  }
  v26 = 0;
  v86 = 0;
  v27 = !_BitScanForward((unsigned int *)&v28, v17);
  v29 = -1;
  v85 = 0;
  LODWORD(v30) = 0;
  if ( !v27 )
  {
    v29 = v28;
  }
  v31 = v29;
  v32 = -1;
  v27 = !_BitScanForward((unsigned int *)&v33, v18);
  v89 = v31;
  if ( !v27 )
  {
    v32 = v33;
  }
  v34 = v32;
  v77 = v32;
  while ( 1 )
  {
    v35 = a5;
    if ( !v17 && !v18 )
    {
      break;
    }
    v39 = (unsigned int)v30 * ((8 * *(_DWORD *)(*(_QWORD *)v79 + 8LL) + 231) & 0xFFFFFFF8);
    v40 = (unsigned int *)(v39 + *(_QWORD *)v79 + 16LL);
    v41 = *(_QWORD *)(v39 + *(_QWORD *)v79 + 200);
    v81 = v41;
    if ( v41 )
    {
      v40[10] = *(_DWORD *)(v41 + 8);
      *((_QWORD *)v40 + 6) = v41 + 16;
    }
    v42 = 1;
    if ( v31 < v34 )
    {
LABEL_28:
      if ( v35 )
      {
        v40[4] = v40[4] & 0xFFFFFFFD | (2 * v35);
      }
      else if ( *((_BYTE *)a1 + 7056) && (*(_DWORD *)(a2 + 1152) & 0x80u) != 0 )
      {
        v40[4] |= 2u;
      }
      else if ( (*(_DWORD *)(a2 + 1152) & 0x200) != 0 )
      {
        v40[4] |= 0x20u;
      }
      v43 = v40[4];
      v44 = 0;
      if ( (v43 & 0x22) == 0 )
      {
        v44 = 4;
      }
      v40[4] = v44 | v43 & 0xFFFFFFFB;
      goto LABEL_35;
    }
    while ( 1 )
    {
      if ( *((_BYTE *)a1 + 59) )
      {
        goto LABEL_28;
      }
LABEL_35:
      if ( v31 >= v34 )
      {
        break;
      }
      v45 = *(_DWORD *)(a2 + 1096);
      v30 = 0LL;
      v40[7] = v45;
      *((_QWORD *)v40 + 4) = v40 + 56;
      if ( !v45 )
      {
LABEL_40:
        LODWORD(v30) = v86;
        v51 = v40[4] | 1;
        v40[4] = v51;
        *v40 = v31;
        v52 = v51 ^ (*(_DWORD *)(a2 + 1152) ^ v51) & 8;
        v40[4] = v52;
        v40[4] = v52 ^ ((unsigned __int8)v52 ^ (unsigned __int8)(*(_DWORD *)(a2 + 1152) >> 1)) & 0x10;
        v53 = v86 * ((8 * *(_DWORD *)(*(_QWORD *)(a2 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
            + *(_QWORD *)(a2 + 1192)
            + 160LL;
        v54 = v40[14] ^ (*(_DWORD *)(v53 + 28) ^ v40[14]) & 1;
        v40[14] = v54;
        v40[14] = v54 ^ (*(_DWORD *)(v53 + 28) ^ v54) & 2;
        v40[15] = (unsigned __int16)*(_DWORD *)v53;
        v40[16] = (unsigned __int16)*(_DWORD *)(v53 + 4);
        v40[17] = *(unsigned __int16 *)(v53 + 2);
        v40[18] = *(unsigned __int16 *)(v53 + 6);
        v40[19] = *(__int16 *)(v53 + 8);
        v40[20] = *(__int16 *)(v53 + 12);
        v40[21] = *(unsigned __int16 *)(v53 + 10);
        v40[22] = *(unsigned __int16 *)(v53 + 14);
        v40[23] = (unsigned __int16)*(_DWORD *)(v53 + 16);
        v40[24] = (unsigned __int16)*(_DWORD *)(v53 + 20);
        v40[25] = *(unsigned __int16 *)(v53 + 18);
        v40[26] = *(unsigned __int16 *)(v53 + 22);
        if ( v24 && *(_DWORD *)v24 == v31 )
        {
          v40[32] = *(_DWORD *)(v24 + 4);
          *((_QWORD *)v40 + 17) = *(_QWORD *)(v24 + 8);
          if ( v24 < v80 )
          {
            v24 += 16LL;
          }
          else
          {
            v24 = 0LL;
          }
        }
        else
        {
          v40[32] = 1;
          *((_QWORD *)v40 + 17) = v40 + 15;
        }
        v40[27] = ((*(_DWORD *)(v53 + 28) >> 3) & 3) + 1;
        v40[28] ^= ((unsigned __int8)v40[28] ^ (unsigned __int8)(*(_DWORD *)(v53 + 28) >> 2)) & 1;
        v40[29] = *(_DWORD *)(v53 + 24);
        v40[31] = *(_DWORD *)(v53 + 32);
        v55 = *(_QWORD *)(a2 + 1176);
        v87 = v55;
        if ( v55 && (unsigned int)(*(_DWORD *)(a2 + 1052) - 13) > 1 && !v26 )
        {
          v85 = 1;
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v55 + 16), &LockHandle);
          v66 = v81;
          if ( v81 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v81 + 12));
          }
          v67 = v87;
          if ( *(_QWORD *)(v87 + 8) )
          {
            CRefCountedBuffer::RefCountedBufferRelease(*(PVOID *)(v87 + 8));
            v66 = v81;
            v67 = v87;
          }
          *(_QWORD *)(v67 + 8) = v66;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          LOBYTE(v31) = v89;
        }
        v56 = -1;
        v17 &= ~(1 << v31);
        v27 = !_BitScanForward((unsigned int *)&v57, v17);
        if ( !v27 )
        {
          v56 = v57;
        }
        v89 = v56;
        goto LABEL_48;
      }
      while ( 1 )
      {
        v46 = *(_QWORD *)(a2 + 1192);
        v47 = *(_DWORD *)(v46 + 4);
        v48 = v47 * ((8 * *(_DWORD *)(v46 + 8) + 231) & 0xFFFFFFF8);
        v49 = (unsigned __int64)(v86 + (_DWORD)v30 * v47) << 6;
        v50 = *(_QWORD *)(v49 + v48 + v46 + 48);
        *(_QWORD *)(v49 + v48 + v46 + 40) = *(_QWORD *)(*(_QWORD *)(v50 + 96) + 40LL);
        *(_WORD *)(v49 + (unsigned int)v48 + v46 + 32) = *(_WORD *)(*(_QWORD *)(v50 + 96) + 10LL);
        if ( *(int *)(*(_QWORD *)(v50 + 96) + 16LL) <= 0 )
        {
          break;
        }
        *(_QWORD *)(*((_QWORD *)v40 + 4) + 8 * v30) = ((unsigned __int64)(v86
                                                                        + (_DWORD)v30
                                                                        * *(_DWORD *)(*(_QWORD *)(a2 + 1192) + 4LL)) << 6)
                                                    + *(_QWORD *)(a2 + 1192)
                                                    + *(_DWORD *)(*(_QWORD *)(a2 + 1192) + 4LL)
                                                    * ((8 * *(_DWORD *)(*(_QWORD *)(a2 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                                                    + 16LL;
        v30 = (unsigned int)(v30 + 1);
        if ( (unsigned int)v30 >= v40[7] )
        {
          v31 = v89;
          v26 = v85;
          goto LABEL_40;
        }
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 0x4000LL, v86, (unsigned int)v30, 0LL);
      WdLogGlobalForLineNumber = 906;
    }
    if ( (*(unsigned __int16 *)(v78 + 44296) & (1 << v34)) != 0 )
    {
      *v40 = v34;
      *((_QWORD *)v40 + 4) = 0LL;
      *((_QWORD *)v40 + 3) = 0LL;
      v40[10] = 0;
      *((_QWORD *)v40 + 6) = 0LL;
    }
    else
    {
      v42 = 0;
      *((_QWORD *)v40 + 1) = 0LL;
    }
    v18 &= ~(1 << v34);
    v60 = -1;
    v27 = !_BitScanForward((unsigned int *)&v61, v18);
    if ( !v27 )
    {
      v60 = v61;
    }
    v77 = v60;
    if ( v42 )
    {
LABEL_48:
      *(_QWORD *)(a6 + 8LL * (unsigned int)(*(_DWORD *)(a4 + 20))++) = v40;
      if ( (*(_DWORD *)(a2 + 1152) & 0x1000) != 0 )
      {
        if ( !*((_BYTE *)a1 + 59) )
        {
          goto LABEL_50;
        }
        LODWORD(v58) = *v40;
        v59 = 0LL;
        goto LABEL_95;
      }
      ++*(_QWORD *)(v78 + 8LL * *v40 + 3256);
      v58 = *v40;
      v59 = *(_QWORD *)(v78 + 8 * v58 + 3256);
      *((_QWORD *)v40 + 1) = v59;
      if ( !*((_BYTE *)a1 + 59) )
      {
        goto LABEL_50;
      }
      v65 = *(_QWORD *)(304 * v58 + v78 + 424);
      if ( (*(_DWORD *)(a2 + 1152) & 0x80000) == 0 )
      {
        if ( v59 >= v65 )
        {
          goto LABEL_50;
        }
LABEL_95:
        VidSchiSetInterruptTargetPresentId(a1, a3, v58, v59, 0, 0);
        goto LABEL_50;
      }
      if ( v59 == v65 )
      {
        VidSchiSetInterruptTargetPresentId(a1, a3, v58, v59 + 1, 0, 1u);
      }
    }
LABEL_50:
    v31 = v89;
    LODWORD(v30) = v30 + 1;
    v34 = v77;
    v26 = v85;
    v86 = v30;
  }
  if ( (*(_DWORD *)(a2 + 1152) & 0x400) != 0 )
  {
    v36 = *(_DWORD *)(a2 + 1200);
    *(_DWORD *)a7 = v36;
    if ( v36 )
    {
      switch ( v36 )
      {
        case 134217729:
          *(_QWORD *)a7 = 1LL;
          break;
        case 1:
          *(_DWORD *)(a7 + 4) = 28;
          *(_QWORD *)(a7 + 8) = a2 + 1204;
          goto LABEL_20;
        case 2:
          *(_DWORD *)(a7 + 4) = 72;
          *(_QWORD *)(a7 + 8) = a2 + 1204;
          goto LABEL_20;
        case -2147483646:
          *(_QWORD *)a7 = 2LL;
          break;
        default:
LABEL_20:
          *(_QWORD *)(a4 + 48) = a7;
          goto LABEL_21;
      }
    }
    else
    {
      *(_DWORD *)(a7 + 4) = 0;
    }
    *(_QWORD *)(a7 + 8) = 0LL;
    goto LABEL_20;
  }
LABEL_21:
  if ( (*(_DWORD *)(a2 + 1152) & 0x800) != 0 )
  {
    *(_DWORD *)a8 = 0;
    *(_OWORD *)(a8 + 4) = *(_OWORD *)(a2 + 1276);
    v37 = *(_OWORD *)(a2 + 1292);
    *(_DWORD *)(a8 + 36) = 1;
    *(_OWORD *)(a8 + 20) = v37;
    *(_QWORD *)(a4 + 32) = a8;
  }
  if ( *((_BYTE *)a1 + 59) )
  {
    if ( *(_DWORD *)(v78 + 3192) == -1 )
    {
      v64 = *(_QWORD *)(a2 + 1312);
    }
    else
    {
      v64 = *(_QWORD *)(a2 + 1312) - (VidSchiGetCurrentVSyncPeriodQpc(a1, a3, 1) >> 1);
    }
    *(_QWORD *)(a4 + 56) = v64;
    *(_QWORD *)(a2 + 1104) = v64;
  }
  result = a6;
  *(_QWORD *)(a4 + 24) = a6;
  return result;
}
