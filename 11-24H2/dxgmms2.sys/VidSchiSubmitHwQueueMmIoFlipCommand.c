/*
 * XREFs of ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiRundownHardwarePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAUVIDSCH_HW_QUEUE@@@Z
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?VidSchiCheckPendingFlipsForThisEntry@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiIsFocusHwContext@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 *     ?VidSchiUpdateInterruptTargetsForAllPlanes@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?ZeroFlipQueueEntry@_VIDSCH_FLIP_QUEUE_ENTRY@@QEAAXXZ
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     memmove
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiExecuteMmIoFlip
 *     VidSchiIsHardwareCompletedDependingCommandForFlip
 *     VidSchiRestartQueuedFlip
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiSubmitHwQueueMmIoFlipCommand(struct HwQueueStagingList ***a1, struct _VIDSCH_QUEUE_PACKET *a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rax
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // r11
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // r12
  int v12; // r14d
  __int64 v13; // r8
  bool v14; // zf
  int v15; // eax
  char v16; // cl
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // r9
  unsigned __int64 v21; // r15
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int16 v25; // r8
  _DWORD *v26; // r14
  unsigned int v27; // r8d
  int v28; // eax
  char v29; // cl
  int v30; // eax
  int *v31; // rdi
  int v32; // r11d
  unsigned __int8 IsFocusHwContext; // al
  int v34; // r11d
  int v35; // ecx
  int v36; // edx
  __int64 v37; // rax
  int v38; // edx
  int v39; // ecx
  unsigned int v40; // eax
  __int64 v41; // r8
  unsigned int i; // ecx
  __int64 v43; // rdx
  unsigned int v44; // ebx
  __int64 v45; // rdi
  __int64 v46; // rax
  unsigned int *v47; // r9
  unsigned int v48; // edx
  unsigned int v49; // r8d
  unsigned int v50; // edx
  int v51; // eax
  char v52; // cl
  int v53; // r10d
  char v54; // cl
  int v55; // eax
  _DWORD *v56; // r8
  int v57; // edi
  int v58; // ecx
  int v59; // eax
  int v60; // ecx
  __int64 v61; // rax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  char *v65; // rdx
  unsigned int v66; // r9d
  __int64 v67; // rcx
  char v68; // dl
  int v69; // eax
  unsigned int *v70; // rax
  unsigned int v71; // edx
  unsigned int v72; // r8d
  unsigned int v73; // edx
  int v74; // r10d
  int v75; // eax
  char v76; // cl
  int v77; // eax
  unsigned int v78; // r9d
  unsigned int v79; // eax
  __int64 v80; // rbx
  __int64 v81; // rcx
  int v82; // ecx
  int v83; // eax
  int v84; // ecx
  __int64 v85; // rax
  unsigned int v86; // edx
  __int64 v87; // r8
  unsigned int v88; // eax
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v89; // rcx
  int v90; // eax
  char v91; // al
  unsigned int v92; // r15d
  int v93; // edi
  int v94; // ebx
  unsigned int j; // r11d
  __int64 v96; // rdx
  int v97; // ecx
  __int64 v98; // rax
  __int64 v99; // r9
  unsigned __int64 v100; // r8
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // r8
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rax
  char v113; // cl
  char v114; // al
  __int64 v115; // r9
  int v116; // eax
  __int64 v117; // rcx
  int v118; // ecx
  __int64 *v119; // rax
  unsigned int v120; // [rsp+20h] [rbp-E0h]
  unsigned int v121; // [rsp+40h] [rbp-C0h]
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v122; // [rsp+48h] [rbp-B8h]
  int v123; // [rsp+50h] [rbp-B0h]
  unsigned int v124; // [rsp+54h] [rbp-ACh]
  int v125; // [rsp+58h] [rbp-A8h]
  struct VIDSCH_FLIP_QUEUE *v126; // [rsp+60h] [rbp-A0h]
  _DWORD *v127; // [rsp+68h] [rbp-98h]
  unsigned int v128; // [rsp+90h] [rbp-70h]
  _QWORD *v129; // [rsp+98h] [rbp-68h]
  __int64 v130; // [rsp+A0h] [rbp-60h]
  _QWORD v131[2]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v132; // [rsp+B8h] [rbp-48h]
  unsigned int v133; // [rsp+BCh] [rbp-44h]
  int v134; // [rsp+C0h] [rbp-40h]
  unsigned int v135; // [rsp+C4h] [rbp-3Ch]
  unsigned int v136; // [rsp+C8h] [rbp-38h]
  _QWORD v137[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v138; // [rsp+E0h] [rbp-20h]
  unsigned int v139; // [rsp+E4h] [rbp-1Ch]
  int v140; // [rsp+E8h] [rbp-18h]
  int v141; // [rsp+ECh] [rbp-14h]
  int v142; // [rsp+F0h] [rbp-10h]
  char v144; // [rsp+158h] [rbp+58h] BYREF
  __int64 v145; // [rsp+160h] [rbp+60h] BYREF
  char v146; // [rsp+168h] [rbp+68h] BYREF

  v3 = *((unsigned int *)a2 + 42);
  v5 = *((_QWORD *)a2 + 12);
  v6 = (unsigned int)v3;
  v121 = *((_DWORD *)a2 + 42);
  v7 = *(_QWORD *)(v5 + 40);
  v8 = *(_QWORD *)(v7 + 8);
  v145 = v8;
  v9 = *(_QWORD *)(v8 + 32);
  v10 = v9 + 8 * v3;
  v11 = *(_QWORD *)(v10 + 3432);
  if ( (*(_BYTE *)(v9 + 3268) & 1) != 0 )
  {
    goto LABEL_96;
  }
  if ( *(_DWORD *)(v9 + 3244) )
  {
    goto LABEL_96;
  }
  if ( *(_BYTE *)(v8 + 204) )
  {
    goto LABEL_96;
  }
  v12 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 200), 0, 0) || (*((_DWORD *)a2 + 16) & 0x20) != 0 )
  {
    goto LABEL_96;
  }
  v129 = (_QWORD *)(v8 + 8LL * (unsigned int)v3 + 376);
  if ( *((_QWORD *)a2 + 110) - *v129 > (unsigned __int64)(unsigned int)(64 - *(_DWORD *)(v11 + 3236)) )
  {
    v117 = *((int *)a2 + 12);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 2048LL, v5, (__int64)a2, v117);
    WdLogGlobalForLineNumber = 906;
LABEL_175:
    g_DxgMmsBugcheckExportIndex = v2;
    WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v16, v6, v9);
    WdLogGlobalForLineNumber = 906;
LABEL_176:
    McTemplateK0qqqqq_EtwWriteTransfer(
      v18,
      &EventBoostUnboostRefreshRate,
      v13,
      v6,
      *(_DWORD *)(v11 + 3192),
      v18,
      *((_DWORD *)a2 + 224),
      v19);
    goto LABEL_167;
  }
  v144 = 0;
  v2 = 1;
  if ( *(_DWORD *)(v11 + 4) == 3 || !*((_DWORD *)a2 + 219) && (*((_DWORD *)a2 + 188) & 0x10000000) != 0 )
  {
    v123 = 1;
    v130 = 1LL;
  }
  else
  {
    v123 = 0;
    v130 = 0LL;
  }
  v126 = *(struct VIDSCH_FLIP_QUEUE **)(v11 + 32);
  if ( (*((_DWORD *)a2 + 18) & 0x800000) != 0 )
  {
    v13 = ((unsigned __int16)*((_DWORD *)a2 + 338) | (unsigned __int16)(*((_DWORD *)a2 + 338) >> 10)) & 0x3FF;
  }
  else
  {
    v13 = (unsigned int)((1 << *(_DWORD *)(v9 + 152)) - 1);
  }
  v14 = !_BitScanForward((unsigned int *)&v15, v13);
  v12 = -1;
  while ( 1 )
  {
    v16 = -1;
    if ( !v14 )
    {
      v16 = v15;
    }
    if ( !(_DWORD)v13 )
    {
      break;
    }
    v17 = *(int *)(304LL * (unsigned int)v16 + *(_QWORD *)(v9 + 8 * v6 + 3432) + 188);
    if ( (int)v17 > -1 && *(_DWORD *)(160 * v17 + *(_QWORD *)(v9 + 3560) + 112) == 2 )
    {
      goto LABEL_175;
    }
    v13 = ~(1 << v16) & (unsigned int)v13;
    v14 = !_BitScanForward((unsigned int *)&v15, v13);
  }
  if ( !*(_BYTE *)(*(_QWORD *)(v145 + 40) + 2632LL) )
  {
    goto LABEL_23;
  }
  v18 = *(unsigned int *)(v11 + 83092);
  v19 = *((_DWORD *)a2 + 226);
  if ( (_DWORD)v18 == v19 || *(_BYTE *)(*(_QWORD *)(v9 + 16) + 3118LL) )
  {
    goto LABEL_23;
  }
  if ( (byte_140082244 & 4) != 0 )
  {
    goto LABEL_176;
  }
LABEL_167:
  *(_DWORD *)(v11 + 83092) = *((_DWORD *)a2 + 226);
LABEL_23:
  v125 = *((_DWORD *)a2 + 220) - *(_DWORD *)v129;
  v20 = (*((_BYTE *)a2 + 880) - *(_BYTE *)v129 + (unsigned __int8)*((_DWORD *)v126 + 14)) & 0x3F;
  v128 = (*((_BYTE *)a2 + 880) - *(_BYTE *)v129 + (unsigned __int8)*((_DWORD *)v126 + 14)) & 0x3F;
  v21 = (unsigned __int64)v126 + 1400 * v20;
  v122 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v21 + 120);
  WdLogSingleEntry4(8LL, (__int64)a2, (__int64)v126, v20, *(int *)(v21 + 1172));
  v22 = *(_QWORD *)(v7 + 16);
  v23 = *(_QWORD *)(v9 + 688);
  WdLogGlobalForLineNumber = 4094;
  v24 = *(unsigned __int16 *)(v22 + 4);
  if ( (unsigned int)v24 < *(_DWORD *)(v9 + 760) )
  {
    v23 += 8 * v24;
  }
  v25 = *(_WORD *)(*(_QWORD *)v23 + 6LL);
  v124 = v25;
  if ( *(_DWORD *)(v21 + 1172) == 8 )
  {
    *(_QWORD *)(v21 + 8LL * *(unsigned int *)(v21 + 1212) + 120) = *((_QWORD *)a2 + 160);
    *(_QWORD *)(v21 + 8LL * *(unsigned int *)(v21 + 1212) + 632) = *((_QWORD *)a2 + 161);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 160) + 36LL));
    v112 = *(_QWORD *)(v7 + 8);
    v65 = (char *)(v21 + 1160);
    ++*(_DWORD *)(v21 + 1212);
    v113 = v25;
    *(_QWORD *)(v21 + 1160) = v112;
    v56 = (_DWORD *)(v21 + 1272);
    v57 = 1;
    *(_DWORD *)(v21 + 1204) |= 1 << v113;
  }
  else
  {
    ++*(_DWORD *)(v9 + 860);
    v26 = (_DWORD *)((char *)a2 + 1352);
    ++*(_DWORD *)(v145 + 1832);
    ++*(_DWORD *)(v11 + 3236);
    if ( (*((_DWORD *)a2 + 188) & 0x800000) != 0 )
    {
      v27 = ((unsigned __int16)*v26 | (unsigned __int16)(*v26 >> 10)) & 0x3FF;
    }
    else
    {
      v27 = (1 << *(_DWORD *)(v9 + 152)) - 1;
    }
    v14 = !_BitScanForward((unsigned int *)&v28, v27);
    v29 = -1;
    if ( !v14 )
    {
      v29 = v28;
    }
    while ( v27 )
    {
      ++*(_DWORD *)(304LL * v29 + *(_QWORD *)(v10 + 3432) + 196);
      v30 = 1 << v29;
      v29 = -1;
      v27 &= ~v30;
      v14 = !_BitScanForward((unsigned int *)&v30, v27);
      if ( !v14 )
      {
        v29 = v30;
      }
    }
    _VIDSCH_FLIP_QUEUE_ENTRY::ZeroFlipQueueEntry((_VIDSCH_FLIP_QUEUE_ENTRY *)(v21 + 120));
    v31 = (int *)(v21 + 1272);
    v32 = *(_DWORD *)(v21 + 1272) | 0x4000;
    *(_QWORD *)(v21 + 1160) = *(_QWORD *)(v7 + 8);
    *(_DWORD *)(v21 + 1272) = v32;
    v127 = (_DWORD *)(v21 + 1272);
    IsFocusHwContext = VidSchiIsFocusHwContext((struct VIDSCH_HW_CONTEXT *)v7);
    *(_DWORD *)(v21 + 1272) = v34 & 0xFFFF7FFF | (IsFocusHwContext << 15);
    *(_QWORD *)(v21 + 120) = *((_QWORD *)a2 + 160);
    *(_QWORD *)(v21 + 632) = *((_QWORD *)a2 + 161);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 160) + 36LL));
    *(_DWORD *)(v21 + 1168) = *((_DWORD *)a2 + 28);
    *(_DWORD *)(v21 + 1176) = *((_DWORD *)a2 + 216);
    *(_BYTE *)(v21 + 1196) = (*((_DWORD *)a2 + 188) & 0x10) != 0;
    v35 = *v31 ^ ((unsigned __int8)*v31 ^ (unsigned __int8)(*((_DWORD *)a2 + 18) >> 19)) & 0x10;
    *(_DWORD *)(v21 + 1272) = v35;
    v36 = v35 ^ ((unsigned __int16)v35 ^ (*((_DWORD *)a2 + 188) >> 20)) & 0x400;
    *(_DWORD *)(v21 + 1272) = v36;
    *(_DWORD *)(v21 + 1272) = v36 ^ ((unsigned __int16)v36 ^ (*((_DWORD *)a2 + 188) >> 20)) & 0x800;
    v37 = *((_QWORD *)a2 + 164);
    if ( v37 )
    {
      *(_QWORD *)(v21 + 1472) = v37;
      *(_DWORD *)(v21 + 1480) = *((_DWORD *)a2 + 330);
      *(_QWORD *)(v21 + 1488) = *((_QWORD *)a2 + 166);
      *(_QWORD *)(v21 + 1496) = *((_QWORD *)a2 + 167);
      *(_QWORD *)(v21 + 1504) = *((_QWORD *)a2 + 168);
      v118 = *(_DWORD *)(v21 + 1512) ^ ((unsigned __int8)*(_DWORD *)(v21 + 1512) ^ (unsigned __int8)(*((_DWORD *)a2 + 189) >> 5)) & 1;
      *(_DWORD *)(v21 + 1512) = v118;
      *(_DWORD *)(v21 + 1512) = v118 ^ ((unsigned __int8)v118 ^ (unsigned __int8)(*((_DWORD *)a2 + 189) >> 3)) & 2;
    }
    if ( !v125 )
    {
      *(_QWORD *)(v21 + 1184) = ++*((_QWORD *)v126 + 11);
    }
    v38 = *v31;
    v39 = *((_DWORD *)a2 + 278);
    *(_DWORD *)(v21 + 1320) = v39;
    if ( (v38 & 0x400) != 0 )
    {
      v82 = v39 - 1;
      if ( v82 )
      {
        if ( v82 == 1 )
        {
          *(_OWORD *)(v21 + 1324) = *(_OWORD *)((char *)a2 + 1116);
          *(_OWORD *)(v21 + 1340) = *(_OWORD *)((char *)a2 + 1132);
          *(_OWORD *)(v21 + 1356) = *(_OWORD *)((char *)a2 + 1148);
          *(_OWORD *)(v21 + 1372) = *(_OWORD *)((char *)a2 + 1164);
          *(_QWORD *)(v21 + 1388) = *(_QWORD *)((char *)a2 + 1180);
        }
      }
      else
      {
        *(_OWORD *)(v21 + 1324) = *(_OWORD *)((char *)a2 + 1116);
        *(_QWORD *)(v21 + 1340) = *(_QWORD *)((char *)a2 + 1132);
        *(_DWORD *)(v21 + 1348) = *((_DWORD *)a2 + 285);
      }
    }
    if ( (v38 & 0x800) != 0 )
    {
      *(_OWORD *)(v21 + 1396) = *(_OWORD *)((char *)a2 + 1188);
      *(_OWORD *)(v21 + 1412) = *(_OWORD *)((char *)a2 + 1204);
    }
    memmove(*(void **)(v21 + 1312), (char *)a2 + 1352, *((unsigned int *)a2 + 341));
    v40 = *(_DWORD *)(v9 + 152);
    v41 = *(_QWORD *)(v21 + 1312);
    for ( i = 0; i < v40; ++i )
    {
      v43 = *(_QWORD *)(i * ((8 * *(_DWORD *)(v41 + 8) + 231) & 0xFFFFFFF8) + v41 + 200);
      if ( v43 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v43 + 12));
      }
      v40 = *(_DWORD *)(v9 + 152);
    }
    v44 = 0;
    if ( v40 )
    {
      do
      {
        v45 = v44 * ((8 * *((_DWORD *)a2 + 340) + 231) & 0xFFFFFFF8);
        v46 = *(_QWORD *)((char *)a2 + v45 + 1552);
        if ( v46 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 12), 0xFFFFFFFF) == 1 )
          {
            if ( *(_QWORD *)v46 )
            {
              ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v46, (PVOID)v46);
            }
            else
            {
              ExFreePoolWithTag((PVOID)v46, 0);
            }
          }
          *(_QWORD *)((char *)v26 + v45 + 200) = 0LL;
        }
        ++v44;
      }
      while ( v44 < *(_DWORD *)(v9 + 152) );
    }
    v47 = *(unsigned int **)(v21 + 1312);
    v137[0] = v9;
    v137[1] = v47;
    v48 = *v47;
    v49 = *v47 & 0x3FF;
    v14 = *(_BYTE *)(v9 + 156) == 0;
    v138 = v49;
    if ( v14 )
    {
      v50 = 0;
    }
    else
    {
      v50 = (v48 >> 10) & 0x3FF;
    }
    v14 = !_BitScanForward((unsigned int *)&v51, v49);
    v12 = -1;
    v139 = v50;
    v52 = -1;
    if ( !v14 )
    {
      v52 = v51;
    }
    v140 = 0;
    v53 = 0;
    v141 = v52;
    v54 = -1;
    v14 = !_BitScanForward((unsigned int *)&v55, v50);
    if ( !v14 )
    {
      v54 = v55;
    }
    v142 = v54;
    while ( v49 || v50 )
    {
      v109 = v53 * ((8 * v47[2] + 231) & 0xFFFFFFF8);
      v110 = *(_QWORD *)((char *)v47 + v109 + 208);
      if ( v110 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v110 + 36));
      }
      v111 = *(_QWORD *)((char *)v47 + v109 + 224);
      if ( v111 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v111 + 36));
      }
      VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v137);
      v50 = v139;
      v49 = v138;
      v53 = v140;
    }
    v56 = (_DWORD *)(v21 + 1272);
    v57 = 1;
    *(_DWORD *)(v21 + 1200) = *((_DWORD *)a2 + 222);
    *(_DWORD *)(v21 + 1204) = 1 << v124;
    v58 = *(_DWORD *)(v21 + 1272) ^ (*(_DWORD *)(v21 + 1272) ^ (*((_DWORD *)a2 + 188) >> 19)) & 1;
    *(_DWORD *)(v21 + 1272) = v58;
    v59 = v58 ^ ((unsigned __int8)v58 ^ (unsigned __int8)(*((_DWORD *)a2 + 188) >> 19)) & 2;
    *(_DWORD *)(v21 + 1272) = v59;
    v60 = v59 ^ ((unsigned __int8)v59 ^ (unsigned __int8)(*((_DWORD *)a2 + 188) >> 19)) & 4;
    *(_DWORD *)(v21 + 1272) = v60;
    *(_DWORD *)(v21 + 1272) = v60 ^ ((unsigned __int8)v60 ^ (unsigned __int8)(*((_DWORD *)a2 + 188) >> 19)) & 8;
    *(_QWORD *)(v21 + 1296) = *((_QWORD *)a2 + 97);
    v61 = *((_QWORD *)a2 + 98);
    *(_QWORD *)(v21 + 1304) = v61;
    if ( v61 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v61 + 12));
    }
    v62 = *((_DWORD *)a2 + 188);
    *(_DWORD *)(v21 + 1212) = 1;
    if ( (v62 & 0x400) != 0 )
    {
      *(_DWORD *)(v21 + 1208) = *((_DWORD *)a2 + 223);
      v63 = *((_DWORD *)a2 + 223);
    }
    else
    {
      *(_DWORD *)(v21 + 1208) = 1;
      v63 = 1;
    }
    *(_DWORD *)(v21 + 1216) = v63;
    if ( *(_BYTE *)(v21 + 1196) || v123 )
    {
      v83 = *v56;
      v65 = (char *)(v21 + 1160);
      *(_DWORD *)(v21 + 1192) = 0;
      v84 = v83 ^ ((unsigned __int8)v83 ^ (unsigned __int8)(*((_DWORD *)a2 + 188) >> 21)) & 0x80;
      *v56 = v84;
      *v56 = v84 ^ ((unsigned __int16)v84 ^ (*((_DWORD *)a2 + 188) >> 20)) & 0x100;
    }
    else
    {
      v64 = *((_DWORD *)a2 + 219);
      v65 = (char *)(v21 + 1160);
      if ( !v64 )
      {
        goto LABEL_171;
      }
      *(_DWORD *)(v21 + 1192) = v64;
    }
  }
  v127 = v56;
  while ( 2 )
  {
    v66 = *(_DWORD *)(v21 + 1456);
    if ( !v66 )
    {
      *(_DWORD *)(v21 + 1456) = v57;
      v66 = v57;
    }
    v67 = *(_QWORD *)(*(_QWORD *)v65 + 40LL);
    if ( !*(_BYTE *)(*(_QWORD *)(v67 + 16) + 138LL) )
    {
      v86 = *(_DWORD *)(v11 + 83092);
      if ( v66 != v86 && (*v56 & 0x100) == 0 && *(_DWORD *)(v11 + 4) != 3 )
      {
        v87 = *(unsigned int *)(v21 + 1192);
        if ( v66 < v86 )
        {
          if ( (_DWORD)v87 )
          {
            v86 *= (_DWORD)v87;
          }
          v88 = v86;
        }
        else
        {
          v88 = (unsigned int)v87 / v66;
          v86 = (unsigned int)v87 / v66;
        }
        *(_DWORD *)(v21 + 1192) = v88;
        if ( (byte_140082244 & 4) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            v67,
            &EventVirtualizeFlipSubmissionRate,
            v87,
            v66,
            *(_DWORD *)(v11 + 83092),
            v87,
            v86);
        }
      }
    }
    v68 = 0;
    *(_DWORD *)(v21 + 1456) = *(_DWORD *)(v11 + 83092);
    if ( (*(_DWORD *)(v11 + 83108) & 1) != 0 )
    {
      v85 = *(_QWORD *)(v145 + 40);
      if ( *(_BYTE *)(v85 + 2632) || *(_BYTE *)(*(_QWORD *)(v85 + 16) + 137LL) )
      {
        if ( (*v127 & 0x80u) != 0 || v123 )
        {
          v68 = 0;
          if ( (**(_DWORD **)(v21 + 1312) & 0x3FF) != 0 )
          {
            v68 = v57;
          }
        }
        if ( (*v127 & 0x180) == 0x80 )
        {
          *v127 |= 0x200u;
        }
      }
    }
    v69 = *((_DWORD *)a2 + 224);
    if ( !v69 )
    {
      if ( v68 )
      {
        v69 = v12;
      }
      else
      {
        v69 = *(_DWORD *)(v11 + 83096);
      }
    }
    *(_DWORD *)(v21 + 1276) = v69;
    if ( (*((_DWORD *)a2 + 188) & 0x800) != 0 )
    {
      *(_BYTE *)(v21 + 1197) = 1;
    }
    v70 = *(unsigned int **)(v21 + 1312);
    v131[0] = v9;
    v131[1] = v70;
    v71 = *v70;
    v72 = *v70 & 0x3FF;
    v14 = *(_BYTE *)(v9 + 156) == 0;
    v132 = v72;
    if ( v14 )
    {
      v73 = 0;
    }
    else
    {
      v73 = (v71 >> 10) & 0x3FF;
    }
    v74 = 0;
    v133 = v73;
    v14 = !_BitScanForward((unsigned int *)&v75, v72);
    v76 = v12;
    v134 = 0;
    if ( !v14 )
    {
      v76 = v75;
    }
    v14 = !_BitScanForward((unsigned int *)&v77, v73);
    v78 = v76;
    if ( !v14 )
    {
      LOBYTE(v12) = v77;
    }
    v135 = v76;
    v79 = (char)v12;
    v12 = 1;
    v136 = v79;
    while ( v72 || v73 )
    {
      if ( v78 < v79 )
      {
        v93 = 0;
        v94 = 1;
        for ( j = 0; j <= v124; ++j )
        {
          if ( (v94 & *(_DWORD *)(v21 + 1200)) != 0 )
          {
            v96 = *(_QWORD *)(v21 + 1312);
            v97 = *(_DWORD *)(v96 + 4);
            v98 = v97 * ((8 * *(_DWORD *)(v96 + 8) + 231) & 0xFFFFFFF8);
            v99 = (unsigned int)v98;
            v100 = (unsigned __int64)(unsigned int)(v74 + v93 * v97) << 6;
            v101 = *(_QWORD *)(v100 + v98 + v96 + 48);
            if ( ((*(_DWORD *)(v101 + 32) >> 2) & 0x3F) == v124 )
            {
              v102 = *(_QWORD *)(v101 + 96);
              v103 = v96 + v99 + v100;
              v104 = *(_QWORD *)(v102 + 32);
              if ( v104 )
              {
                *(_QWORD *)(v103 + 64) = ++*(_QWORD *)(v104 + 16);
                v106 = *(_QWORD *)(*(_QWORD *)(v101 + 96) + 32LL);
                *(_QWORD *)(v103 + 72) = ++*(_QWORD *)(v106 + 24);
                v107 = *(_QWORD *)(*(_QWORD *)(v101 + 96) + 32LL);
                v108 = 2LL * *(unsigned int *)(v107 + 32);
                *(_OWORD *)(v107 + 8 * v108 + 40) = 0LL;
                *(_DWORD *)(v107 + 32) = ((unsigned __int8)*(_DWORD *)(v107 + 32) + 1) & 7;
                *(_DWORD *)(v107 + 8 * v108 + 40) = 0;
                *(_QWORD *)(v107 + 8 * v108 + 48) = *(_QWORD *)(v103 + 72);
              }
              else
              {
                v105 = *(_QWORD *)(v102 + 24);
                if ( v105 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v105 + 8));
                }
              }
              break;
            }
            ++v93;
          }
          v94 *= 2;
        }
      }
      VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v131);
      v79 = v136;
      v73 = v133;
      v72 = v132;
      v78 = v135;
      v74 = v134;
    }
    v57 = (int)v126;
    if ( *(_DWORD *)(v21 + 1208) > *(_DWORD *)(v21 + 1212) )
    {
      *(_DWORD *)(v21 + 1172) = 8;
    }
    else
    {
      if ( !v125 )
      {
        v80 = v145;
        v21 = v128;
        v81 = (__int64)v122;
        while ( 1 )
        {
          *((_DWORD *)v126 + 14) = ((_BYTE)v21 + 1) & 0x3F;
          ++*v129;
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 864));
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 3240));
          if ( *(_DWORD *)(v81 + 1052) == 7 )
          {
            *(_QWORD *)(v81 + 1064) = ++*((_QWORD *)v126 + 11);
          }
          if ( (unsigned int)VidSchiIsHardwareCompletedDependingCommandForFlip(v81) && *(_BYTE *)(v11 + 78948) )
          {
            break;
          }
          *((_DWORD *)v122 + 263) = 16;
LABEL_93:
          v21 = *((unsigned int *)v126 + 14);
          v81 = (__int64)v126 + 1400 * v21 + 120;
          v122 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)v81;
          if ( *(_DWORD *)(v81 + 1052) != 7 )
          {
            goto LABEL_94;
          }
        }
        v89 = v122;
        *((_DWORD *)v122 + 263) = 2;
        v90 = *((_DWORD *)v126 + 16);
        if ( v130 )
        {
          if ( (_DWORD)v21 != v90 )
          {
            goto LABEL_132;
          }
          if ( *(_BYTE *)(v9 + 156) )
          {
            v114 = VidSchiCheckPendingFlipsForThisEntry((struct _VIDSCH_GLOBAL *)v9, v11, (unsigned int **)v122, v126);
            v89 = v122;
            if ( v114 )
            {
              v92 = v121;
              if ( *(_BYTE *)(v9 + 59) )
              {
                goto LABEL_152;
              }
              *((_QWORD *)v122 + 138) = SharedUserData.TickCountQuad;
LABEL_133:
              if ( !*(_BYTE *)(v9 + 59) )
              {
LABEL_134:
                if ( *((_DWORD *)v126 + 350 * *((unsigned int *)v126 + 15) + 293) != 16 )
                {
                  *((_DWORD *)v126 + 15) = *((_DWORD *)v126 + 14);
                }
                goto LABEL_93;
              }
LABEL_152:
              if ( *((_DWORD *)v89 + 263) == 2 )
              {
                VidSchiUpdateInterruptTargetsForAllPlanes((struct _VIDSCH_GLOBAL *)v9, v92);
              }
              goto LABEL_134;
            }
          }
          *((_DWORD *)v89 + 263) = 4;
          LOBYTE(v145) = 0;
          VidSchiExecuteMmIoFlip(a1, v9, v121, (__int64)v126, v21, &v144, &v145);
          if ( !(_BYTE)v145 )
          {
LABEL_131:
            v89 = v122;
LABEL_132:
            v92 = v121;
            goto LABEL_133;
          }
          v119 = &v145;
        }
        else
        {
          if ( (_DWORD)v21 != v90 && !*((_BYTE *)v122 + 1076) )
          {
            v115 = ((_BYTE)v21 - 1) & 0x3F;
            if ( (*((_DWORD *)v126 + 350 * v115 + 318) & 0x20) != 0 )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v115, (__int64)v126, v9);
              WdLogGlobalForLineNumber = 906;
LABEL_171:
              v116 = *v56 | 0x80;
              *(_DWORD *)(v21 + 1192) = 0;
              *v56 = v116 & 0xFFFFFEFF;
              continue;
            }
            goto LABEL_131;
          }
          if ( !*(_BYTE *)(v9 + 59) )
          {
            *((_QWORD *)v122 + 138) = SharedUserData.TickCountQuad;
          }
          v91 = VidSchiCheckPendingFlipsForThisEntry((struct _VIDSCH_GLOBAL *)v9, v11, (unsigned int **)v122, v126);
          v89 = v122;
          if ( v91 )
          {
            goto LABEL_132;
          }
          if ( *((_BYTE *)v122 + 1076) )
          {
            VidSchiRestartQueuedFlip((struct HwQueueStagingList *)a1, v80, v121, v126, v21);
            v89 = v122;
          }
          if ( *((_DWORD *)v126 + 28) )
          {
            *((_DWORD *)v89 + 263) = 3;
            goto LABEL_132;
          }
          *((_DWORD *)v89 + 263) = 4;
          v146 = 0;
          VidSchiExecuteMmIoFlip(a1, v9, v121, (__int64)v126, v21, &v144, &v146);
          if ( !v146 )
          {
            goto LABEL_131;
          }
          v119 = (__int64 *)&v146;
        }
        v120 = v21;
        v92 = v121;
        VidSchiExecuteMmIoFlip(a1, v9, v121, (__int64)v126, v120, &v144, v119);
        v89 = v122;
        goto LABEL_133;
      }
      *(_DWORD *)(v21 + 1172) = 7;
    }
    break;
  }
LABEL_94:
  *((_DWORD *)a2 + 16) |= 2u;
  if ( v144 )
  {
    VidSchiCompletePendingFlipOnPlane((struct HwQueueStagingList *)a1, v9, v121, (__int64)v126, 9);
  }
LABEL_96:
  VidSchiCompleteHwQueuePacket(a1, (unsigned __int64)a2, 0);
}
