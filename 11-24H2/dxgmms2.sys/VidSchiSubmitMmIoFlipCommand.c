/*
 * XREFs of VidSchiSubmitMmIoFlipCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiCheckPendingFlipsForThisEntry@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     _guard_dispatch_icall
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiCompleteRewindPacket
 *     VidSchiExecuteMmIoFlip
 *     VidSchiIsHardwareCompletedDependingCommandForFlip
 *     VidSchiRestartQueuedFlip
 *     VidSchIsVSyncEnabled
 *     VidSchiUpdateContextStatus
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiSubmitMmIoFlipCommand(struct _VIDSCH_QUEUE_PACKET *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  struct _VIDSCH_QUEUE_PACKET *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rsi
  struct _VIDSCH_PRESENT_INFO *v9; // r12
  __int64 v10; // r14
  unsigned int v11; // r14d
  int v12; // eax
  unsigned __int64 v13; // rcx
  int v14; // r14d
  __int64 v15; // r8
  bool v16; // zf
  int v17; // eax
  char v18; // r10
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // r15
  char *v24; // r15
  __int64 v25; // rax
  unsigned __int16 v26; // r8
  _DWORD *v27; // r12
  unsigned int v28; // r8d
  int v29; // eax
  char v30; // cl
  _QWORD *v31; // r9
  int v32; // eax
  _DWORD *v33; // rdi
  __int64 v34; // rax
  int *v35; // r13
  int v36; // ecx
  int v37; // edx
  struct VIDSCH_FLIP_QUEUE *v38; // rax
  int v39; // edx
  int v40; // ecx
  __int64 v41; // rax
  unsigned int v42; // eax
  unsigned int v43; // ecx
  __int64 i; // r8
  __int64 v45; // rdx
  unsigned int v46; // edi
  __int64 v47; // r14
  __int64 v48; // rcx
  unsigned int *v49; // r9
  unsigned int v50; // edx
  unsigned int v51; // r8d
  unsigned int v52; // edx
  int v53; // eax
  int v54; // r10d
  char v55; // cl
  int v56; // r11d
  char v57; // cl
  int v58; // eax
  char v59; // cl
  int v60; // ecx
  int v61; // eax
  int v62; // ecx
  __int64 v63; // rax
  int v64; // eax
  int v65; // eax
  int v66; // edi
  int v67; // eax
  char *v68; // rdx
  unsigned int v69; // r9d
  __int64 v70; // rcx
  bool v71; // dl
  int v72; // eax
  _DWORD *v73; // rax
  unsigned int v74; // r10d
  int v75; // r12d
  unsigned int v76; // r9d
  char v77; // cl
  int v78; // eax
  int v79; // eax
  unsigned int v80; // r13d
  char v81; // cl
  unsigned int v82; // edx
  struct VIDSCH_FLIP_QUEUE *v83; // r13
  struct _VIDSCH_PRESENT_INFO *v84; // r12
  __int64 v85; // rcx
  struct HwQueueStagingList ***v86; // rdi
  _QWORD *v87; // rax
  _DWORD *v88; // r14
  __int64 v89; // rdx
  __int64 v90; // rdi
  void *v91; // rcx
  char v92; // dl
  int v93; // eax
  struct HwQueueStagingList ***v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // r8
  int v97; // ecx
  int v98; // eax
  int v99; // ecx
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v100; // rcx
  unsigned int v101; // r15d
  int v102; // eax
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v103; // rax
  unsigned int v104; // r8d
  __int64 v105; // rax
  unsigned int v106; // edx
  __int64 v107; // r8
  unsigned int v108; // eax
  struct HwQueueStagingList ***v109; // rax
  struct HwQueueStagingList **v110; // rcx
  struct HwQueueStagingList ****v111; // rax
  unsigned int v112; // eax
  int v113; // r8d
  unsigned int j; // edi
  __int64 v115; // rdx
  int v116; // ecx
  __int64 v117; // r11
  unsigned __int64 v118; // r8
  __int64 v119; // rcx
  __int64 v120; // r11
  __int64 v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rax
  char v124; // cl
  int v125; // eax
  __int64 v126; // rax
  __int64 v127; // r8
  __int64 v128; // rdx
  char v129; // cl
  int v130; // eax
  __int64 v131; // rax
  __int64 v132; // rcx
  __int64 v133; // rcx
  __int64 v134; // rdx
  __int64 v135; // r8
  struct HwQueueStagingList ****v136; // rax
  struct HwQueueStagingList **v137; // rax
  struct HwQueueStagingList *v138; // rdx
  unsigned int v139; // r8d
  struct _VIDSCH_PRESENT_INFO **v140; // rax
  __int64 v141; // rax
  __int64 v142; // r9
  __int64 v143; // rdi
  __int64 v144; // rdx
  int v145; // eax
  void (__fastcall *v146)(_QWORD, _QWORD); // rax
  int v147; // eax
  void (__fastcall *v148)(_QWORD, _QWORD); // rax
  int v149; // ecx
  struct HwQueueStagingList **v150; // rdx
  struct HwQueueStagingList *v151; // rcx
  __int64 v152; // rax
  unsigned int v153; // [rsp+40h] [rbp-C0h]
  unsigned int v154; // [rsp+44h] [rbp-BCh]
  int v155; // [rsp+48h] [rbp-B8h]
  struct HwQueueStagingList **v156; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v157; // [rsp+58h] [rbp-A8h] BYREF
  struct HwQueueStagingList *v158; // [rsp+60h] [rbp-A0h]
  char v159; // [rsp+68h] [rbp-98h]
  int v160; // [rsp+6Ch] [rbp-94h]
  unsigned int v161; // [rsp+70h] [rbp-90h]
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v162; // [rsp+78h] [rbp-88h]
  unsigned int v163; // [rsp+80h] [rbp-80h]
  int v164; // [rsp+84h] [rbp-7Ch]
  struct VIDSCH_FLIP_QUEUE *v165; // [rsp+88h] [rbp-78h]
  int v166; // [rsp+90h] [rbp-70h]
  int v167; // [rsp+94h] [rbp-6Ch]
  int v168; // [rsp+98h] [rbp-68h]
  int v169; // [rsp+9Ch] [rbp-64h]
  int v170; // [rsp+A0h] [rbp-60h]
  int v171; // [rsp+A4h] [rbp-5Ch]
  int v172; // [rsp+A8h] [rbp-58h]
  int v173; // [rsp+ACh] [rbp-54h]
  int v174; // [rsp+B0h] [rbp-50h]
  int v175; // [rsp+B4h] [rbp-4Ch]
  __int64 v176; // [rsp+B8h] [rbp-48h]
  __int64 v177; // [rsp+C0h] [rbp-40h]
  _QWORD *v178; // [rsp+C8h] [rbp-38h]
  _QWORD v179[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v180; // [rsp+E0h] [rbp-20h]
  unsigned int v181; // [rsp+E4h] [rbp-1Ch]
  int v182; // [rsp+E8h] [rbp-18h]
  int v183; // [rsp+ECh] [rbp-14h]
  int v184; // [rsp+F0h] [rbp-10h]
  __int64 v185; // [rsp+F8h] [rbp-8h]
  _QWORD *v186; // [rsp+100h] [rbp+0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  __int128 v188; // [rsp+120h] [rbp+20h]
  __int64 v189; // [rsp+130h] [rbp+30h]
  char v190; // [rsp+190h] [rbp+90h] BYREF
  struct _VIDSCH_PRESENT_INFO *v191; // [rsp+198h] [rbp+98h] BYREF
  char v192; // [rsp+1A0h] [rbp+A0h] BYREF
  KIRQL v193; // [rsp+1A8h] [rbp+A8h]

  v3 = *((_QWORD *)a1 + 11);
  v4 = a1;
  v5 = *((unsigned int *)a1 + 42);
  v153 = v5;
  v6 = (unsigned int)v5;
  v7 = *(_QWORD *)(v3 + 104);
  v176 = v7;
  v8 = *(_QWORD *)(v7 + 32);
  v9 = *(struct _VIDSCH_PRESENT_INFO **)(v8 + 8 * (v5 + 429));
  v10 = v8 + 8 * (v5 + 429);
  v191 = v9;
  v178 = (_QWORD *)v10;
  if ( (*(_BYTE *)(v8 + 3268) & 1) == 0 && !*(_DWORD *)(v8 + 3244) && !*(_BYTE *)(v7 + 204) )
  {
    a2 = 0LL;
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 200), 0, 0) )
    {
      if ( (*(_DWORD *)(v7 + 48) & 2) != 0 || *((int *)v4 + 218) >= 4 || *(_BYTE *)(v8 + 156) )
      {
        VidSchIsVSyncEnabled((struct _VIDSCH_GLOBAL *)v8, v5);
      }
      v11 = *(_DWORD *)(*(_QWORD *)v10 + 44488LL);
      if ( v11 != -1 )
      {
        v148 = *(void (__fastcall **)(_QWORD, _QWORD))(v8 + 3288);
        if ( v148 )
        {
          v148(*(_QWORD *)(v8 + 3352), v11);
        }
      }
      v193 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 1984), &LockHandle);
      v156 = (struct HwQueueStagingList **)v8;
      v159 = 0;
      v158 = (struct HwQueueStagingList *)&v157;
      v157 = (__int64)&v157;
      v12 = *((_DWORD *)v4 + 16);
      v160 = 2;
      if ( (v12 & 0x20) != 0 )
      {
        HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)&v156, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v193);
        do
        {
          v4 = VidSchiProcessCompletedQueuePacketInternal(v4, v134, v135);
        }
        while ( v4 );
        if ( v11 == -1 )
        {
          goto LABEL_185;
        }
        v146 = *(void (__fastcall **)(_QWORD, _QWORD))(v8 + 3304);
        if ( !v146 )
        {
          goto LABEL_185;
        }
      }
      else
      {
        v13 = *((_QWORD *)v4 + 110) - *(_QWORD *)(v7 + 8 * (v6 + 47));
        v186 = (_QWORD *)(v7 + 8 * (v6 + 47));
        if ( v13 <= (unsigned int)(64 - *((_DWORD *)v9 + 809)) )
        {
          v190 = 0;
          v14 = 1;
          if ( *((_DWORD *)v9 + 1) == 3 || !*((_DWORD *)v4 + 219) && (*((_DWORD *)v4 + 188) & 0x10000000) != 0 )
          {
            v155 = 1;
            v177 = 1LL;
          }
          else
          {
            v155 = 0;
            v177 = 0LL;
          }
          v165 = (struct VIDSCH_FLIP_QUEUE *)*((_QWORD *)v9 + 4);
          if ( (*((_DWORD *)v4 + 18) & 0x800000) != 0 )
          {
            v15 = ((unsigned __int16)*((_DWORD *)v4 + 338) | (unsigned __int16)(*((_DWORD *)v4 + 338) >> 10)) & 0x3FF;
          }
          else
          {
            v15 = (unsigned int)((1 << *(_DWORD *)(v8 + 152)) - 1);
          }
          v16 = !_BitScanForward((unsigned int *)&v17, v15);
          v166 = v17;
          while ( 1 )
          {
            v18 = -1;
            if ( !v16 )
            {
              v18 = v17;
            }
            if ( !(_DWORD)v15 )
            {
              break;
            }
            v19 = *(int *)(304LL * (unsigned int)v18 + *(_QWORD *)(v8 + 8 * v6 + 3432) + 188);
            if ( (int)v19 > -1 && *(_DWORD *)(160 * v19 + *(_QWORD *)(v8 + 3560) + 112) == 2 )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v18, v6, v8);
              WdLogGlobalForLineNumber = 906;
LABEL_220:
              McTemplateK0qqqqq_EtwWriteTransfer(
                v20,
                &EventBoostUnboostRefreshRate,
                v15,
                v6,
                *((_DWORD *)v9 + 798),
                v20,
                *((_DWORD *)v4 + 224),
                v21);
LABEL_201:
              *((_DWORD *)v9 + 20773) = *((_DWORD *)v4 + 226);
              goto LABEL_26;
            }
            v15 = ~(1 << v18) & (unsigned int)v15;
            v16 = !_BitScanForward((unsigned int *)&v17, v15);
            v167 = v17;
          }
          if ( *(_BYTE *)(*(_QWORD *)(v7 + 40) + 2632LL) )
          {
            v20 = *((unsigned int *)v9 + 20773);
            v21 = *((_DWORD *)v4 + 226);
            if ( (_DWORD)v20 != v21 && !*(_BYTE *)(*(_QWORD *)(v8 + 16) + 3118LL) )
            {
              if ( (byte_140082244 & 4) != 0 )
              {
                goto LABEL_220;
              }
              goto LABEL_201;
            }
          }
LABEL_26:
          v164 = *((_DWORD *)v4 + 220) - *(_DWORD *)(v7 + 8 * v6 + 376);
          v22 = *(_QWORD *)(v8 + 688);
          v23 = 1400LL * (((_BYTE)v164 + (unsigned __int8)*((_DWORD *)v165 + 14)) & 0x3F);
          v154 = ((_BYTE)v164 + (unsigned __int8)*((_DWORD *)v165 + 14)) & 0x3F;
          v24 = (char *)v165 + v23;
          v162 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v24 + 120);
          v25 = *(unsigned int *)(v3 + 88);
          if ( (unsigned int)v25 < *(_DWORD *)(v8 + 760) )
          {
            v22 += 8 * v25;
          }
          v16 = *((_DWORD *)v24 + 293) == 8;
          v26 = *(_WORD *)(*(_QWORD *)v22 + 6LL);
          v161 = v26;
          if ( v16 )
          {
            v68 = v24 + 1160;
            v66 = v155;
            *(_QWORD *)&v24[8 * *((unsigned int *)v24 + 303) + 120] = v3;
            *(_QWORD *)&v24[8 * *((unsigned int *)v24 + 303) + 640] = *(_QWORD *)(v3 + 160);
            v141 = *(_QWORD *)(v3 + 104);
            ++*((_DWORD *)v24 + 303);
            *((_QWORD *)v24 + 145) = v141;
            ++*(_DWORD *)(v3 + 800);
            v35 = (int *)(v24 + 1272);
            *((_DWORD *)v24 + 301) |= 1 << v26;
          }
          else
          {
            ++*(_DWORD *)(v8 + 860);
            ++*(_DWORD *)(v176 + 1832);
            ++*(_DWORD *)(v3 + 800);
            ++*((_DWORD *)v9 + 809);
            v27 = (_DWORD *)((char *)v4 + 1352);
            if ( (*((_DWORD *)v4 + 188) & 0x800000) != 0 )
            {
              v28 = ((unsigned __int16)*v27 | (unsigned __int16)(*v27 >> 10)) & 0x3FF;
            }
            else
            {
              v28 = (1 << *(_DWORD *)(v8 + 152)) - 1;
            }
            v16 = !_BitScanForward((unsigned int *)&v29, v28);
            v30 = -1;
            v168 = v29;
            if ( !v16 )
            {
              v30 = v29;
            }
            if ( v28 )
            {
              v31 = v178;
              do
              {
                ++*(_DWORD *)(304LL * v30 + *v31 + 196);
                v32 = 1 << v30;
                v30 = -1;
                v28 &= ~v32;
                v16 = !_BitScanForward((unsigned int *)&v32, v28);
                v169 = v32;
                if ( !v16 )
                {
                  v30 = v32;
                }
              }
              while ( v28 );
            }
            v33 = (_DWORD *)*((_QWORD *)v24 + 164);
            memset(v24 + 120, 0, 0x4A8uLL);
            memset(v24 + 1320, 0, 0xC8uLL);
            *((_QWORD *)v24 + 164) = v33;
            memset(v33 + 4, 0, v33[1] * ((v33[2] << 6) + ((8 * v33[2] + 231) & 0xFFFFFFF8)));
            *((_QWORD *)v24 + 15) = v3;
            *((_QWORD *)v24 + 145) = *(_QWORD *)(v3 + 104);
            *((_DWORD *)v24 + 292) = *((_DWORD *)v4 + 28);
            *((_DWORD *)v24 + 294) = *((_DWORD *)v4 + 216);
            v34 = *(_QWORD *)(v3 + 160);
            v35 = (int *)(v24 + 1272);
            *((_QWORD *)v24 + 80) = v34;
            v24[1196] = (*((_DWORD *)v4 + 188) & 0x10) != 0;
            v36 = *((_DWORD *)v24 + 318) ^ ((unsigned __int8)*((_DWORD *)v24 + 318) ^ (unsigned __int8)(*((_DWORD *)v4 + 18) >> 19)) & 0x10;
            *((_DWORD *)v24 + 318) = v36;
            v37 = v36 ^ ((unsigned __int16)v36 ^ (*((_DWORD *)v4 + 188) >> 20)) & 0x400;
            *((_DWORD *)v24 + 318) = v37;
            v16 = v164 == 0;
            *((_DWORD *)v24 + 318) = v37 ^ ((unsigned __int16)v37 ^ (*((_DWORD *)v4 + 188) >> 20)) & 0x800;
            if ( v16 )
            {
              v38 = v165;
              ++*((_QWORD *)v165 + 11);
              *((_QWORD *)v24 + 148) = *((_QWORD *)v38 + 11);
            }
            v39 = *v35;
            v40 = *((_DWORD *)v4 + 278);
            *((_DWORD *)v24 + 330) = v40;
            if ( (v39 & 0x400) != 0 )
            {
              v97 = v40 - 1;
              if ( v97 )
              {
                if ( v97 == 1 )
                {
                  *(_OWORD *)(v24 + 1324) = *(_OWORD *)((char *)v4 + 1116);
                  *(_OWORD *)(v24 + 1340) = *(_OWORD *)((char *)v4 + 1132);
                  *(_OWORD *)(v24 + 1356) = *(_OWORD *)((char *)v4 + 1148);
                  *(_OWORD *)(v24 + 1372) = *(_OWORD *)((char *)v4 + 1164);
                  *(_QWORD *)(v24 + 1388) = *(_QWORD *)((char *)v4 + 1180);
                }
              }
              else
              {
                *(_OWORD *)(v24 + 1324) = *(_OWORD *)((char *)v4 + 1116);
                *(_QWORD *)(v24 + 1340) = *(_QWORD *)((char *)v4 + 1132);
                *((_DWORD *)v24 + 337) = *((_DWORD *)v4 + 285);
              }
            }
            if ( (v39 & 0x800) != 0 )
            {
              *(_OWORD *)(v24 + 1396) = *(_OWORD *)((char *)v4 + 1188);
              *(_OWORD *)(v24 + 1412) = *(_OWORD *)((char *)v4 + 1204);
            }
            v41 = *((_QWORD *)v4 + 164);
            if ( v41 )
            {
              *((_QWORD *)v24 + 184) = v41;
              *((_DWORD *)v24 + 370) = *((_DWORD *)v4 + 330);
              *((_QWORD *)v24 + 186) = *((_QWORD *)v4 + 166);
              *((_QWORD *)v24 + 187) = *((_QWORD *)v4 + 167);
              *((_QWORD *)v24 + 188) = *((_QWORD *)v4 + 168);
              v149 = *((_DWORD *)v24 + 378) ^ (*((_DWORD *)v24 + 378) ^ (*((_DWORD *)v4 + 189) >> 5)) & 1;
              *((_DWORD *)v24 + 378) = v149;
              *((_DWORD *)v24 + 378) = v149 ^ ((unsigned __int8)v149 ^ (unsigned __int8)(*((_DWORD *)v4 + 189) >> 3)) & 2;
            }
            memmove(*((void **)v24 + 164), (char *)v4 + 1352, *((unsigned int *)v4 + 341));
            v42 = *(_DWORD *)(v8 + 152);
            v43 = 0;
            for ( i = *((_QWORD *)v24 + 164); v43 < v42; ++v43 )
            {
              v45 = *(_QWORD *)(v43 * ((8 * *(_DWORD *)(i + 8) + 231) & 0xFFFFFFF8) + i + 200);
              if ( v45 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v45 + 12));
              }
              v42 = *(_DWORD *)(v8 + 152);
            }
            v46 = 0;
            if ( v42 )
            {
              do
              {
                v47 = v46 * ((8 * *((_DWORD *)v4 + 340) + 231) & 0xFFFFFFF8);
                v48 = *(_QWORD *)((char *)v27 + v47 + 200);
                if ( v48 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 12), 0xFFFFFFFF) == 1 )
                  {
                    if ( *(_QWORD *)v48 )
                    {
                      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v48, (PVOID)v48);
                    }
                    else
                    {
                      ExFreePoolWithTag((PVOID)v48, 0);
                    }
                  }
                  *(_QWORD *)((char *)v27 + v47 + 200) = 0LL;
                }
                ++v46;
              }
              while ( v46 < *(_DWORD *)(v8 + 152) );
              v14 = 1;
            }
            v49 = (unsigned int *)*((_QWORD *)v24 + 164);
            v179[0] = v8;
            v179[1] = v49;
            v50 = *v49;
            v51 = *v49 & 0x3FF;
            v16 = *(_BYTE *)(v8 + 156) == 0;
            v180 = v51;
            if ( v16 )
            {
              v52 = 0;
              v181 = 0;
            }
            else
            {
              v52 = (v50 >> 10) & 0x3FF;
              v181 = v52;
            }
            v16 = !_BitScanForward((unsigned int *)&v53, v51);
            v54 = 0;
            v182 = 0;
            v170 = v53;
            v55 = -1;
            if ( !v16 )
            {
              v55 = v53;
            }
            v56 = 0;
            v58 = v55;
            v57 = -1;
            v183 = v58;
            v16 = !_BitScanForward((unsigned int *)&v58, v52);
            v171 = v58;
            if ( !v16 )
            {
              v57 = v58;
            }
            v184 = v57;
            while ( v51 || v52 )
            {
              v131 = v54 * ((8 * v49[2] + 231) & 0xFFFFFFF8);
              v132 = *(_QWORD *)((char *)v49 + v131 + 208);
              if ( v132 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v132 + 36));
              }
              v133 = *(_QWORD *)((char *)v49 + v131 + 224);
              if ( v133 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v133 + 36));
              }
              VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v179);
              v52 = v181;
              v51 = v180;
              v54 = v182;
            }
            v59 = v161;
            *((_DWORD *)v24 + 300) = *((_DWORD *)v4 + 222);
            *((_DWORD *)v24 + 301) = 1 << v59;
            v60 = *v35 ^ ((unsigned __int8)*v35 ^ (unsigned __int8)(*((_DWORD *)v4 + 188) >> 19)) & 1;
            *v35 = v60;
            v61 = v60 ^ ((unsigned __int8)v60 ^ (unsigned __int8)(*((_DWORD *)v4 + 188) >> 19)) & 2;
            *v35 = v61;
            v62 = v61 ^ ((unsigned __int8)v61 ^ (unsigned __int8)(*((_DWORD *)v4 + 188) >> 19)) & 4;
            *v35 = v62;
            *v35 = v62 ^ ((unsigned __int8)v62 ^ (unsigned __int8)(*((_DWORD *)v4 + 188) >> 19)) & 8;
            *((_QWORD *)v24 + 162) = *((_QWORD *)v4 + 97);
            v63 = *((_QWORD *)v4 + 98);
            *((_QWORD *)v24 + 163) = v63;
            if ( v63 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v63 + 12));
            }
            v64 = *((_DWORD *)v4 + 188);
            *((_DWORD *)v24 + 303) = 1;
            if ( (v64 & 0x400) != 0 )
            {
              *((_DWORD *)v24 + 302) = *((_DWORD *)v4 + 223);
              v65 = *((_DWORD *)v4 + 223);
            }
            else
            {
              *((_DWORD *)v24 + 302) = 1;
              v65 = 1;
            }
            v66 = v155;
            *((_DWORD *)v24 + 304) = v65;
            if ( v24[1196] != (_BYTE)v56 || v66 )
            {
              v98 = *v35;
              v68 = v24 + 1160;
              v9 = v191;
              *((_DWORD *)v24 + 298) = v56;
              v99 = v98 ^ ((unsigned __int8)v98 ^ (unsigned __int8)(*((_DWORD *)v4 + 188) >> 21)) & 0x80;
              *v35 = v99;
              *v35 = v99 ^ ((unsigned __int16)v99 ^ (*((_DWORD *)v4 + 188) >> 20)) & 0x100;
            }
            else
            {
              v67 = *((_DWORD *)v4 + 219);
              v68 = v24 + 1160;
              v9 = v191;
              if ( v67 )
              {
                *((_DWORD *)v24 + 298) = v67;
              }
              else
              {
                v147 = *v35 | 0x80;
                *((_DWORD *)v24 + 298) = v56;
                *v35 = v147 & 0xFFFFFEFF;
              }
            }
          }
          v69 = *((_DWORD *)v24 + 364);
          if ( !v69 )
          {
            *((_DWORD *)v24 + 364) = 1;
            v69 = 1;
          }
          v70 = *(_QWORD *)(*(_QWORD *)v68 + 40LL);
          if ( !*(_BYTE *)(*(_QWORD *)(v70 + 16) + 138LL) )
          {
            v106 = *((_DWORD *)v9 + 20773);
            if ( v69 != v106 && (*v35 & 0x100) == 0 && *((_DWORD *)v9 + 1) != 3 )
            {
              v107 = *((unsigned int *)v24 + 298);
              if ( v69 < v106 )
              {
                if ( (_DWORD)v107 )
                {
                  v106 *= (_DWORD)v107;
                }
                v108 = v106;
              }
              else
              {
                v108 = (unsigned int)v107 / v69;
                v106 = (unsigned int)v107 / v69;
              }
              *((_DWORD *)v24 + 298) = v108;
              if ( (byte_140082244 & 4) != 0 )
              {
                McTemplateK0qqqq_EtwWriteTransfer(
                  v70,
                  &EventVirtualizeFlipSubmissionRate,
                  v107,
                  v69,
                  *((_DWORD *)v9 + 20773),
                  v107,
                  v106);
              }
            }
          }
          v71 = 0;
          *((_DWORD *)v24 + 364) = *((_DWORD *)v9 + 20773);
          if ( (*((_DWORD *)v9 + 20777) & 1) != 0 )
          {
            v105 = *(_QWORD *)(v176 + 40);
            if ( *(_BYTE *)(v105 + 2632) || *(_BYTE *)(*(_QWORD *)(v105 + 16) + 137LL) )
            {
              if ( (*v35 & 0x80u) != 0 || v66 )
              {
                v71 = (**((_DWORD **)v24 + 164) & 0x3FF) != 0;
              }
              if ( (*v35 & 0x180) == 0x80 )
              {
                *v35 |= 0x200u;
              }
            }
          }
          v72 = *((_DWORD *)v4 + 224);
          if ( !v72 )
          {
            if ( v71 )
            {
              v72 = -1;
            }
            else
            {
              v72 = *((_DWORD *)v9 + 20774);
            }
          }
          *((_DWORD *)v24 + 319) = v72;
          if ( (*((_DWORD *)v4 + 188) & 0x800) != 0 )
          {
            v24[1197] = 1;
          }
          v73 = (_DWORD *)*((_QWORD *)v24 + 164);
          v74 = 0;
          v75 = 0;
          v76 = *v73 & 0x3FF;
          if ( *(_BYTE *)(v8 + 156) )
          {
            v74 = (*v73 >> 10) & 0x3FF;
          }
          v77 = -1;
          v16 = !_BitScanForward((unsigned int *)&v78, v76);
          v172 = v78;
          if ( !v16 )
          {
            v77 = v78;
          }
          v16 = !_BitScanForward((unsigned int *)&v79, v74);
          v80 = v77;
          v81 = -1;
          v173 = v79;
          if ( !v16 )
          {
            v81 = v79;
          }
          v82 = v81;
          v163 = v81;
          while ( v76 || v74 )
          {
            if ( v80 >= v82 )
            {
              v129 = -1;
              v74 &= ~(1 << v82);
              v16 = !_BitScanForward((unsigned int *)&v130, v74);
              v175 = v130;
              if ( !v16 )
              {
                v129 = v130;
              }
              v82 = v129;
              v163 = v129;
            }
            else
            {
              v112 = v161;
              v113 = 0;
              v155 = 0;
              for ( j = 0; j <= v112; ++j )
              {
                if ( (v14 & *((_DWORD *)v24 + 300)) != 0 )
                {
                  v115 = *((_QWORD *)v24 + 164);
                  v116 = *(_DWORD *)(v115 + 4);
                  v117 = v116 * ((8 * *(_DWORD *)(v115 + 8) + 231) & 0xFFFFFFF8);
                  v118 = (unsigned __int64)(unsigned int)(v75 + v116 * v113) << 6;
                  v185 = v117 + v115 + v118;
                  v119 = *(_QWORD *)(v185 + 48);
                  if ( ((*(_DWORD *)(v119 + 32) >> 2) & 0x3F) == v161 )
                  {
                    v120 = v115 + v118 + v117;
                    v121 = *(_QWORD *)(v119 + 96);
                    v122 = *(_QWORD *)(v121 + 32);
                    if ( v122 )
                    {
                      *(_QWORD *)(v185 + 64) = ++*(_QWORD *)(v122 + 16);
                      v126 = *(_QWORD *)(*(_QWORD *)(v119 + 96) + 32LL);
                      *(_QWORD *)(v120 + 72) = ++*(_QWORD *)(v126 + 24);
                      v127 = *(_QWORD *)(*(_QWORD *)(v119 + 96) + 32LL);
                      v128 = 2LL * *(unsigned int *)(v127 + 32);
                      *(_OWORD *)(v127 + 8 * v128 + 40) = 0LL;
                      *(_DWORD *)(v127 + 32) = ((unsigned __int8)*(_DWORD *)(v127 + 32) + 1) & 7;
                      *(_DWORD *)(v127 + 8 * v128 + 40) = 0;
                      *(_QWORD *)(v127 + 8 * v128 + 48) = *(_QWORD *)(v120 + 72);
                    }
                    else
                    {
                      v123 = *(_QWORD *)(v121 + 24);
                      if ( v123 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(v123 + 8));
                      }
                    }
                    break;
                  }
                  v112 = v161;
                  v113 = ++v155;
                }
                v14 *= 2;
              }
              v82 = v163;
              v14 = 1;
              v124 = -1;
              v76 &= ~(1 << v80);
              v16 = !_BitScanForward((unsigned int *)&v125, v76);
              v174 = v125;
              if ( !v16 )
              {
                v124 = v125;
              }
              v80 = v124;
            }
            ++v75;
          }
          v83 = v165;
          if ( *((_DWORD *)v24 + 302) > *((_DWORD *)v24 + 303) )
          {
            *((_DWORD *)v24 + 293) = 8;
          }
          else
          {
            if ( !v164 )
            {
              v84 = v191;
              v85 = (__int64)(v24 + 120);
              v86 = (struct HwQueueStagingList ***)v154;
              while ( 1 )
              {
                *((_DWORD *)v83 + 14) = ((_BYTE)v86 + 1) & 0x3F;
                ++*v186;
                _InterlockedIncrement((volatile signed __int32 *)(v8 + 864));
                _InterlockedIncrement((volatile signed __int32 *)v84 + 810);
                if ( *(_DWORD *)(v85 + 1052) == 7 )
                {
                  *(_QWORD *)(v85 + 1064) = ++*((_QWORD *)v83 + 11);
                }
                if ( !(unsigned int)VidSchiIsHardwareCompletedDependingCommandForFlip(v85) || !*((_BYTE *)v84 + 78948) )
                {
                  v87 = v178;
                  *((_DWORD *)v24 + 293) = 1;
                  v88 = (_DWORD *)*v87;
                  v89 = *(unsigned int *)(*v87 + 144LL);
                  v90 = *(_QWORD *)(*v87 + 136LL) + 112 * v89;
                  *(_DWORD *)(*v87 + 144LL) = (v89 + 1) & (*(_DWORD *)(*v87 + 128LL) - 1);
                  v91 = *(void **)(v90 + 72);
                  if ( v91 )
                  {
                    memset(v91, 0, 8LL * *(unsigned int *)(v8 + 152));
                  }
                  *(_DWORD *)v90 = 0;
                  *(_DWORD *)(v90 + 16) = **((_DWORD **)v24 + 164) & 0x3FF;
                  *(_DWORD *)(v90 + 20) = (**((_DWORD **)v24 + 164) >> 10) & 0x3FF;
                  *(_BYTE *)(v90 + 24) = *((_BYTE *)v83 + 80);
                  *(_DWORD *)(v90 + 28) = v154;
                  *(LARGE_INTEGER *)(v90 + 8) = KeQueryPerformanceCounter(0LL);
                  *(_BYTE *)(v90 + 36) = (*((_DWORD *)v24 + 318) & 0x20) != 0;
                  *(_DWORD *)(v90 + 40) = *((_DWORD *)v24 + 293);
                  *(_DWORD *)(v90 + 32) = *((_DWORD *)v24 + 294);
                  *(_DWORD *)(v90 + 44) = *((_DWORD *)v24 + 319);
                  *(_DWORD *)(v90 + 48) = v88[798];
                  *(_QWORD *)(v90 + 56) = *((_QWORD *)v24 + 179);
                  *(_QWORD *)(v90 + 64) = *((_QWORD *)v24 + 180);
                  *(_DWORD *)(v90 + 84) = v88[813];
                  *(_DWORD *)(v90 + 80) = v88[812];
                  *(_DWORD *)(v90 + 88) = *((_DWORD *)v83 + 14);
                  *(_DWORD *)(v90 + 92) = *((_DWORD *)v83 + 15);
                  *(_DWORD *)(v90 + 96) = *((_DWORD *)v83 + 16);
                  *(_DWORD *)(v90 + 100) = *((_DWORD *)v83 + 17);
                  *(_DWORD *)(v90 + 104) = *((_DWORD *)v83 + 18);
                  *(_DWORD *)(v90 + 108) = *((_DWORD *)v83 + 19);
                  goto LABEL_99;
                }
                v16 = v177 == 0;
                LOBYTE(v86) = 1;
                v100 = v162;
                v101 = v154;
                *((_DWORD *)v162 + 263) = 2;
                v102 = *((_DWORD *)v83 + 16);
                if ( v16 )
                {
                  if ( v101 != v102 && !*((_BYTE *)v100 + 1076) )
                  {
                    v142 = ((_BYTE)v101 - 1) & 0x3F;
                    if ( (*((_DWORD *)v83 + 350 * v142 + 318) & 0x20) != 0 )
                    {
                      g_DxgMmsBugcheckExportIndex = 1;
                      v137 = (struct HwQueueStagingList **)WdLogSingleEntry5(
                                                             0LL,
                                                             281LL,
                                                             0x100000LL,
                                                             v142,
                                                             (__int64)v83,
                                                             v8);
                      WdLogGlobalForLineNumber = 906;
LABEL_207:
                      v86[1] = (struct HwQueueStagingList **)v138;
                      *v86 = v137;
                      *(_QWORD *)v138 = v86;
                      v92 = 1;
                      v137[1] = (struct HwQueueStagingList *)v86;
                      while ( 1 )
                      {
                        v86 = v94;
                        if ( v94 == (struct HwQueueStagingList ***)&v157 )
                        {
                          break;
                        }
LABEL_106:
                        v94 = (struct HwQueueStagingList ***)*v86;
                        if ( *((_BYTE *)v86 - 29) )
                        {
                          if ( v94[1] != (struct HwQueueStagingList **)v86 )
                          {
                            goto LABEL_191;
                          }
                          v136 = (struct HwQueueStagingList ****)v86[1];
                          if ( *v136 != v86 )
                          {
                            goto LABEL_191;
                          }
                          *v136 = v94;
                          v94[1] = (struct HwQueueStagingList **)v136;
                          v137 = v156 + 35;
                          v138 = v156[36];
                          if ( *(struct HwQueueStagingList ***)v138 != v156 + 35 )
                          {
                            goto LABEL_191;
                          }
                          goto LABEL_207;
                        }
                      }
                      if ( !v92 )
                      {
                        goto LABEL_109;
                      }
LABEL_239:
                      *((_BYTE *)v156 + 296) = 0;
                      v156[185] = (struct HwQueueStagingList *)SharedUserData.TickCountQuad;
                      KeSetEvent((PRKEVENT)(v156 + 181), 0, 0);
                      goto LABEL_109;
                    }
                    goto LABEL_138;
                  }
                  if ( !*(_BYTE *)(v8 + 59) )
                  {
                    *((_QWORD *)v100 + 138) = SharedUserData.TickCountQuad;
                  }
                  if ( !VidSchiCheckPendingFlipsForThisEntry(
                          (struct _VIDSCH_GLOBAL *)v8,
                          (__int64)v84,
                          (unsigned int **)v100,
                          v83) )
                  {
                    v103 = v162;
                    if ( *((_BYTE *)v162 + 1076) )
                    {
                      VidSchiRestartQueuedFlip((struct HwQueueStagingList *)&v156, v176, v153, v83, v101);
                      v103 = v162;
                    }
                    if ( *((_DWORD *)v83 + 28) )
                    {
                      *((_DWORD *)v103 + 263) = 3;
                      goto LABEL_138;
                    }
                    v104 = v153;
                    *((_DWORD *)v103 + 263) = 4;
                    v192 = 0;
                    LOBYTE(v86) = 0;
                    VidSchiUpdateFlipQueueHistory(0, v8, v104, (__int64)v83, v101);
                    VidSchiExecuteMmIoFlip(&v156, v8, v153, (__int64)v83, v101, &v190, &v192);
                    if ( v192 )
                    {
                      v140 = (struct _VIDSCH_PRESENT_INFO **)&v192;
                      goto LABEL_229;
                    }
                  }
                }
                else if ( v101 == v102 )
                {
                  if ( *(_BYTE *)(v8 + 156) )
                  {
                    if ( VidSchiCheckPendingFlipsForThisEntry(
                           (struct _VIDSCH_GLOBAL *)v8,
                           (__int64)v84,
                           (unsigned int **)v100,
                           v83) )
                    {
                      if ( !*(_BYTE *)(v8 + 59) )
                      {
                        *((_QWORD *)v162 + 138) = SharedUserData.TickCountQuad;
                      }
                      goto LABEL_138;
                    }
                    v100 = v162;
                  }
                  v139 = v153;
                  *((_DWORD *)v100 + 263) = 4;
                  LOBYTE(v191) = 0;
                  LOBYTE(v86) = 0;
                  VidSchiUpdateFlipQueueHistory(0, v8, v139, (__int64)v83, v101);
                  VidSchiExecuteMmIoFlip(&v156, v8, v153, (__int64)v83, v101, &v190, &v191);
                  if ( (_BYTE)v191 )
                  {
                    v140 = &v191;
LABEL_229:
                    VidSchiExecuteMmIoFlip(&v156, v8, v153, (__int64)v83, v101, &v190, v140);
                  }
                }
LABEL_138:
                if ( *((_DWORD *)v83 + 350 * *((unsigned int *)v83 + 15) + 293) != 1 )
                {
                  *((_DWORD *)v83 + 15) = *((_DWORD *)v83 + 14);
                }
                if ( (_BYTE)v86 )
                {
                  VidSchiUpdateFlipQueueHistory(0, v8, v153, (__int64)v83, v101);
                }
LABEL_99:
                v154 = *((_DWORD *)v83 + 14);
                v86 = (struct HwQueueStagingList ***)v154;
                v24 = (char *)v83 + 1400 * v154;
                v85 = (__int64)(v24 + 120);
                v16 = *((_DWORD *)v24 + 293) == 7;
                v162 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v24 + 120);
                if ( !v16 )
                {
                  goto LABEL_100;
                }
              }
            }
            *((_DWORD *)v24 + 293) = 7;
          }
          VidSchiUpdateFlipQueueHistory(0, v8, v153, (__int64)v83, v154);
LABEL_100:
          *((_DWORD *)v4 + 16) |= 2u;
          if ( v190 )
          {
            VidSchiCompletePendingFlipOnPlane((struct HwQueueStagingList *)&v156, v8, v153, (__int64)v83, 9);
          }
          if ( v160 == 1 )
          {
            v92 = 0;
            v93 = *((_DWORD *)v156 + 76);
            if ( v93 == 1 )
            {
              v86 = (struct HwQueueStagingList ***)v157;
              if ( (__int64 *)v157 != &v157 )
              {
                v150 = v156 + 35;
                v151 = v156[36];
                if ( *((struct HwQueueStagingList ***)v156[35] + 1) == v156 + 35
                  && *(struct HwQueueStagingList ***)v151 == v150
                  && *(__int64 **)(v157 + 8) == &v157
                  && *(__int64 **)v158 == &v157 )
                {
                  *(_QWORD *)v151 = &v157;
                  v150[1] = v158;
                  *(_QWORD *)v158 = v150;
                  v152 = v157;
                  v158 = v151;
                  if ( *(__int64 **)(v157 + 8) == &v157 && *(__int64 **)v151 == &v157 )
                  {
                    *(_QWORD *)v151 = v157;
                    *(_QWORD *)(v152 + 8) = v151;
                    v158 = (struct HwQueueStagingList *)&v157;
                    v157 = (__int64)&v157;
                    goto LABEL_239;
                  }
                }
                goto LABEL_191;
              }
            }
            else
            {
              if ( v93 != 2 )
              {
                goto LABEL_109;
              }
              v86 = (struct HwQueueStagingList ***)v157;
              if ( (__int64 *)v157 != &v157 )
              {
                goto LABEL_106;
              }
            }
          }
          else
          {
LABEL_109:
            v86 = (struct HwQueueStagingList ***)v157;
          }
          if ( v86 == (struct HwQueueStagingList ***)&v157 )
          {
LABEL_111:
            v159 = 1;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            do
            {
              v4 = VidSchiProcessCompletedQueuePacketInternal(v4, v95, v96);
            }
            while ( v4 );
            KeLowerIrql(v193);
            HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v156);
            return;
          }
          v109 = v86;
          while ( 1 )
          {
            HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v156, (struct VIDSCH_HW_QUEUE *)(v109 - 22), 0LL);
            v110 = *v86;
            if ( (*v86)[1] != (struct HwQueueStagingList *)v86 )
            {
              break;
            }
            v111 = (struct HwQueueStagingList ****)v86[1];
            if ( *v111 != v86 )
            {
              break;
            }
            *v111 = (struct HwQueueStagingList ***)v110;
            v110[1] = (struct HwQueueStagingList *)v111;
            *v86 = 0LL;
            v86[1] = 0LL;
            v86 = (struct HwQueueStagingList ***)v157;
            v109 = (struct HwQueueStagingList ***)v157;
            if ( (__int64 *)v157 == &v157 )
            {
              goto LABEL_111;
            }
          }
LABEL_191:
          __fastfail(3u);
        }
        v143 = *((_QWORD *)v4 + 11);
        v144 = *(_QWORD *)(*(_QWORD *)(v143 + 96) + 24LL);
        v189 = 0LL;
        v188 = 0LL;
        if ( (*(_DWORD *)(v143 + 192) & 4) == 0 )
        {
          WdLogSingleEntry3(4LL, v144, v143, *((unsigned int *)v4 + 28));
          WdLogGlobalForLineNumber = 16100;
          v145 = *(_DWORD *)(v143 + 192) | 4;
          *(_QWORD *)(v143 + 664) = v4;
          *(_DWORD *)(v143 + 192) = v145;
        }
        VidSchiCompleteRewindPacket(v143, 1);
        VidSchiUpdateContextStatus(v3, 3, 3341LL);
        HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)&v156, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v193);
        if ( v11 == -1 || (v146 = *(void (__fastcall **)(_QWORD, _QWORD))(v8 + 3304)) == 0LL )
        {
LABEL_185:
          HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v156);
          return;
        }
      }
      v146(*(_QWORD *)(v8 + 3352), v11);
      goto LABEL_185;
    }
  }
  do
  {
    v4 = VidSchiProcessCompletedQueuePacketInternal(v4, a2, a3);
  }
  while ( v4 );
}
