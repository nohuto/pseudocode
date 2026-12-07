/*
 * XREFs of ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 * Callers:
 *     VidSchiProcessCompletedQueuePacket
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitSignalCommand
 *     VidSchiSubmitSoftwareCommand
 *     VidSchiSubmitWaitCommand
 * Callees:
 *     ??1TraceDxgkSignalSynchronizationObjectArrays@@QEAA@XZ
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 *     McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer
 *     McTemplateK0qPR0PR0XR0TR0qpp_EtwWriteTransfer
 *     memset
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiFlushPendingTokenList
 *     VidSchiProfilePerformanceTick
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSubmitPresentHistoryToken
 *     VidSchiUpdateContextStatus
 *     VidSchiUpdateLastCompletedPresentTimestamp
 *     VidSchUnwaitFlipQueue
 */

// write access to const memory has been detected, the output may be wrong!
struct _VIDSCH_QUEUE_PACKET *__fastcall VidSchiProcessCompletedQueuePacketInternal(
        struct _VIDSCH_QUEUE_PACKET *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r13
  unsigned int v4; // ebx
  int v5; // eax
  int v7; // r15d
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 v10; // r14
  int v11; // eax
  _QWORD *v12; // r9
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  struct _VIDSCH_QUEUE_PACKET **v15; // rdx
  struct _VIDSCH_QUEUE_PACKET **v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // r8d
  unsigned int v24; // r10d
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // r8
  volatile signed __int32 *v32; // rcx
  int v33; // r12d
  __int64 v34; // r12
  _KEVENT **v35; // rsi
  KIRQL v36; // r12
  _KEVENT *k; // r15
  int v38; // ecx
  BOOL v39; // eax
  _KEVENT **v40; // rsi
  KIRQL v41; // r12
  _KEVENT *m; // r15
  int v43; // ecx
  BOOL v44; // eax
  _KEVENT *v45; // rsi
  KIRQL v46; // r12
  _KEVENT *v47; // r15
  _KEVENT **v48; // rsi
  KIRQL v49; // r12
  _KEVENT *n; // r15
  int v51; // ecx
  BOOL v52; // eax
  unsigned __int64 v53; // rsi
  KIRQL v54; // r12
  __int64 v55; // r15
  __int64 v56; // rcx
  int v57; // eax
  unsigned int v58; // eax
  int v59; // ecx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // r12
  __int64 v63; // rcx
  _QWORD *v64; // rax
  int v65; // eax
  _KLOCK_QUEUE_HANDLE *v66; // rdx
  KSPIN_LOCK *v67; // rcx
  unsigned __int64 *v68; // rax
  int v69; // ecx
  BOOL v70; // eax
  int v71; // ecx
  BOOL v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rcx
  bool v75; // zf
  unsigned __int64 *v76; // rax
  _KEVENT *v77; // rcx
  void (__fastcall *v78)(_QWORD); // rax
  unsigned __int64 v79; // rcx
  _BYTE *Pool2; // rax
  unsigned int j; // ecx
  __int64 v82; // rdx
  unsigned int i; // r12d
  int v84; // eax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // r10
  unsigned int v88; // r9d
  int v89; // eax
  char v90; // cl
  int v91; // eax
  unsigned int v92; // r12d
  int v93; // eax
  int v94; // ecx
  char v95; // si
  __int64 v96; // r10
  __int64 v97; // r11
  __int64 v98; // r8
  __int64 v99; // rax
  __int64 v100; // rdx
  int v101; // eax
  __int64 v102; // rax
  KIRQL v103; // r12
  _KEVENT *v104; // rsi
  int Flink; // ecx
  BOOL v106; // eax
  char *v107; // r9
  unsigned int v108; // r8d
  unsigned int v109; // edx
  unsigned int v110; // r8d
  int v111; // eax
  char v112; // cl
  int v113; // r10d
  unsigned int v114; // esi
  char v115; // cl
  int v116; // eax
  unsigned int v117; // r12d
  char *v118; // rax
  _BYTE *v119; // rdx
  __int64 v120; // rax
  __int64 v121; // rcx
  unsigned __int64 v122; // rcx
  char v123; // dl
  int v124; // eax
  __int64 *v125; // rdi
  __int64 *v126; // rcx
  char v127; // dl
  int v128; // eax
  __int64 *v129; // rdi
  __int64 *v130; // rcx
  __int64 *v132; // rax
  __int64 *v133; // rcx
  __int64 **v134; // rax
  __int64 *v135; // rax
  __int64 *v136; // rcx
  __int64 **v137; // rax
  __int64 v138; // r9
  __int64 v139; // r10
  char *v140; // r8
  signed __int64 v141; // rdx
  __int64 v142; // rcx
  char *v143; // rax
  void *v144; // rcx
  void *v145; // rcx
  _KEVENT *v146; // rcx
  __int64 **v147; // rax
  __int64 v148; // rax
  __int64 **v149; // rdx
  __int64 **v150; // rax
  __int64 v151; // rax
  __int64 **v152; // rdx
  __int64 v153; // rdx
  __int64 v154; // r9
  __int64 v155; // r8
  __int64 v156; // rax
  _KEVENT *v157; // rcx
  __int64 v158; // rcx
  __int64 v159; // r9
  __int64 v160; // r8
  int v161; // r11d
  __int64 v162; // rcx
  __int64 v163; // rcx
  _QWORD **v164; // rsi
  _QWORD *v165; // rdi
  _QWORD *v166; // rax
  _QWORD *v167; // rax
  __int64 v168; // rdx
  __int64 *v169; // rcx
  __int64 v170; // rax
  __int64 v171; // rdx
  __int64 *v172; // rcx
  __int64 v173; // rax
  int v174; // [rsp+60h] [rbp-A0h]
  unsigned int v175; // [rsp+64h] [rbp-9Ch]
  __int64 v176; // [rsp+68h] [rbp-98h] BYREF
  __int64 v177; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v178; // [rsp+78h] [rbp-88h]
  char v179; // [rsp+80h] [rbp-80h]
  int v180; // [rsp+84h] [rbp-7Ch]
  KIRQL v181; // [rsp+88h] [rbp-78h]
  char *v182; // [rsp+90h] [rbp-70h]
  __int64 v183; // [rsp+98h] [rbp-68h]
  int v184; // [rsp+A0h] [rbp-60h]
  __int64 v185; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v186; // [rsp+B0h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE v187; // [rsp+B8h] [rbp-48h] BYREF
  int v188; // [rsp+D0h] [rbp-30h]
  int v189; // [rsp+D4h] [rbp-2Ch]
  int v190; // [rsp+D8h] [rbp-28h]
  int v191; // [rsp+DCh] [rbp-24h]
  int v192; // [rsp+E0h] [rbp-20h]
  int v193; // [rsp+E4h] [rbp-1Ch]
  __int64 v194; // [rsp+E8h] [rbp-18h]
  _QWORD v195[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v196; // [rsp+100h] [rbp+0h]
  unsigned int v197; // [rsp+104h] [rbp+4h]
  int v198; // [rsp+108h] [rbp+8h]
  unsigned int v199; // [rsp+10Ch] [rbp+Ch]
  unsigned int v200; // [rsp+110h] [rbp+10h]
  __int64 v201; // [rsp+118h] [rbp+18h]
  _KLOCK_QUEUE_HANDLE v202; // [rsp+120h] [rbp+20h] BYREF
  _KLOCK_QUEUE_HANDLE v203; // [rsp+138h] [rbp+38h] BYREF
  _KLOCK_QUEUE_HANDLE v204; // [rsp+150h] [rbp+50h] BYREF
  _KLOCK_QUEUE_HANDLE v205; // [rsp+168h] [rbp+68h] BYREF
  _KLOCK_QUEUE_HANDLE v206; // [rsp+180h] [rbp+80h] BYREF
  _KLOCK_QUEUE_HANDLE v207; // [rsp+198h] [rbp+98h] BYREF
  _KLOCK_QUEUE_HANDLE v208; // [rsp+1B0h] [rbp+B0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE *v210; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v211[16]; // [rsp+1E8h] [rbp+E8h] BYREF
  int v212; // [rsp+1F8h] [rbp+F8h]
  _BYTE *v213; // [rsp+200h] [rbp+100h]
  char *v214; // [rsp+208h] [rbp+108h]
  char v215[8]; // [rsp+210h] [rbp+110h] BYREF
  int v216; // [rsp+218h] [rbp+118h]
  char *v217; // [rsp+220h] [rbp+120h]
  _BYTE *v218; // [rsp+228h] [rbp+128h]
  _BYTE v219[16]; // [rsp+230h] [rbp+130h] BYREF
  int v220; // [rsp+240h] [rbp+140h]
  _BYTE *v221; // [rsp+248h] [rbp+148h]

  v3 = *((_QWORD *)a1 + 11);
  v4 = 0;
  v201 = v3;
  v5 = *((_DWORD *)a1 + 16);
  v174 = 0;
  v7 = 0;
  v184 = 0;
  v194 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_QWORD *)(v3 + 96);
  v9 = *(_QWORD *)(v3 + 104);
  v185 = v9;
  v183 = v8;
  v10 = *(_QWORD *)(v8 + 24);
  if ( (v5 & 0x20) != 0 && (byte_140082201 & 1) != 0 )
  {
    v163 = *(_QWORD *)(v3 + 56);
    if ( !v163 || (*(_DWORD *)(v3 + 112) & 0x40) != 0 )
    {
      v163 = v3;
    }
    McTemplateK0pp_EtwWriteTransfer(v163, &AbortQueuePacket, a3, a1, v163);
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    v32 = (volatile signed __int32 *)*((_QWORD *)a1 + 96);
    if ( v32 )
    {
      if ( _InterlockedExchangeAdd(v32 + 3, 0xFFFFFFFF) == 1 )
      {
        if ( !*(_QWORD *)v32 )
        {
          ExFreePoolWithTag((PVOID)v32, 0);
          *((_QWORD *)a1 + 96) = 0LL;
          goto LABEL_3;
        }
        ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v32, (PVOID)v32);
      }
      *((_QWORD *)a1 + 96) = 0LL;
    }
  }
LABEL_3:
  v181 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 1984), &LockHandle);
  v176 = v10;
  v179 = 0;
  v178 = &v177;
  v177 = (__int64)&v177;
  v11 = *((_DWORD *)a1 + 20);
  v180 = 2;
  if ( (v11 & 0x10) != 0 )
  {
    *((_DWORD *)a1 + 20) = v11 & 0xFFFFFFEF;
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 96LL) + 16520LL) != -1 )
    {
      v78 = *(void (__fastcall **)(_QWORD))(v10 + 3320);
      if ( v78 )
      {
        v78(*(_QWORD *)(v10 + 3352));
      }
    }
  }
  if ( *((_DWORD *)a1 + 13) == 16 || !*((_DWORD *)a1 + 13) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 512LL, v10, v3, (__int64)a1);
    WdLogGlobalForLineNumber = 906;
    JUMPOUT(0x140019C46LL);
  }
  if ( (*((_DWORD *)a1 + 20) & 0x20) != 0 )
  {
    v12 = (_QWORD *)*((_QWORD *)a1 + 11);
    v13 = v12[13];
    v8 = *(_QWORD *)(v12[12] + 24LL);
    v14 = v12[21];
    if ( v14 && *((_QWORD *)a1 + 14) <= v14 )
    {
      if ( !*(_BYTE *)(v13 + 204)
        && !_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 200), 0, 0)
        && (*(_BYTE *)(v8 + 3268) & 1) == 0 )
      {
        v158 = v12[21];
        v159 = *((_QWORD *)a1 + 14);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 1792LL, v159, v158, 0LL);
        WdLogGlobalForLineNumber = 906;
LABEL_362:
        v160 = *((_QWORD *)a1 + 11);
        v161 = *((_DWORD *)a1 + 189);
        LODWORD(v182) = *((_DWORD *)a1 + 28);
        if ( v160 )
        {
          v162 = *(_QWORD *)(v160 + 56);
          if ( !v162 || (*(_DWORD *)(v160 + 112) & 0x40) != 0 )
          {
            v162 = v160;
          }
        }
        else
        {
          v162 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 48LL);
          if ( !v162 )
          {
            v162 = *((_QWORD *)a1 + 12);
          }
        }
        McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer(
          v162,
          v27,
          v160,
          1,
          v162,
          (char)v182,
          v27,
          v161,
          (__int64)a1 + 760,
          (__int64)a1 + 1016,
          (char)a1);
        goto LABEL_41;
      }
      WdLogSingleEntry1(4LL, *((_QWORD *)a1 + 14));
      WdLogGlobalForLineNumber = 11962;
    }
    else
    {
      if ( *(_BYTE *)(v13 + 204)
        || _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 200), 0, 0)
        || (*(_BYTE *)(v8 + 3268) & 1) != 0 )
      {
        WdLogSingleEntry2(4LL, (__int64)a1, *((_QWORD *)a1 + 14));
        WdLogGlobalForLineNumber = 11981;
      }
      else
      {
        WdLogSingleEntry3(4LL, (__int64)a1, *((_QWORD *)a1 + 14), v12[21]);
        WdLogGlobalForLineNumber = 11990;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 11) + 168LL) = *((_QWORD *)a1 + 14);
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 104LL) + 1832LL) )
      {
        VidSchUnwaitFlipQueue((struct HwQueueStagingList *)&v176, v8);
      }
    }
    v8 = v183;
  }
  *((_QWORD *)a1 + 7) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 13) = 16;
  v15 = (struct _VIDSCH_QUEUE_PACKET **)*((_QWORD *)a1 + 4);
  if ( v15[1] != (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 32) )
  {
    goto LABEL_116;
  }
  v16 = (struct _VIDSCH_QUEUE_PACKET **)*((_QWORD *)a1 + 5);
  if ( *v16 != (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 32) )
  {
    goto LABEL_116;
  }
  *v16 = (struct _VIDSCH_QUEUE_PACKET *)v15;
  v15[1] = (struct _VIDSCH_QUEUE_PACKET *)v16;
  v17 = *(_QWORD *)(v3 + 672);
  if ( v17 == v3 + 672 )
  {
    if ( (*(_DWORD *)(v3 + 192) & 0x200) != 0 )
    {
      v31 = 13915LL;
LABEL_326:
      v30 = 10;
      goto LABEL_51;
    }
    if ( (*(_DWORD *)(v3 + 192) & 0x10) == 0
      && (*(_DWORD *)(v3 + 192) & 0x40) == 0
      && (*(_DWORD *)(v3 + 192) & 0x100) == 0 )
    {
      v30 = 0;
      v31 = 13948LL;
LABEL_51:
      VidSchiUpdateContextStatus(v3, v30, v31);
    }
  }
  else
  {
    v18 = v17 - 32;
    v19 = *(_DWORD *)(v17 + 48);
    if ( (v19 & 3) == 1 )
    {
      v194 = v18;
      *(_DWORD *)(v18 + 80) = v19 | 2;
    }
    if ( (*(_DWORD *)(v3 + 192) & 0x200) != 0
      && (((unsigned __int8)(*(_DWORD *)(v3 + 192) >> 9) | *(_BYTE *)(v3 + 192)) & 2) == 0 )
    {
      v31 = 13896LL;
      goto LABEL_326;
    }
  }
  v20 = *((_DWORD *)a1 + 12);
  if ( v20 != 5 )
  {
    if ( v20 == 3 )
    {
      v107 = (char *)a1 + 1352;
      v195[0] = v10;
      v108 = *((_DWORD *)a1 + 338);
      v109 = v108 & 0x3FF;
      v195[1] = (char *)a1 + 1352;
      v196 = v109;
      if ( *(_BYTE *)(v10 + 156) )
      {
        v110 = (v108 >> 10) & 0x3FF;
        v197 = v110;
      }
      else
      {
        v110 = 0;
        v197 = 0;
      }
      v75 = !_BitScanForward((unsigned int *)&v111, v109);
      v112 = -1;
      v198 = 0;
      v188 = v111;
      v113 = 0;
      if ( !v75 )
      {
        v112 = v111;
      }
      v114 = v112;
      v115 = -1;
      v75 = !_BitScanForward((unsigned int *)&v116, v110);
      v199 = v114;
      v189 = v116;
      if ( !v75 )
      {
        v115 = v116;
      }
      v117 = v115;
      v200 = v115;
      while ( v109 || v110 )
      {
        v143 = &v107[v113 * ((8 * *((_DWORD *)v107 + 2) + 231) & 0xFFFFFFF8)];
        v182 = v143;
        v144 = (void *)*((_QWORD *)v143 + 26);
        if ( v144 )
        {
          VidSchiReleaseSyncObjectReference(v144);
          v143 = v182;
          *((_QWORD *)v182 + 26) = 0LL;
        }
        v145 = (void *)*((_QWORD *)v143 + 28);
        if ( v145 && v114 < v117 )
        {
          VidSchiReleaseSyncObjectReference(v145);
          *((_QWORD *)v182 + 28) = 0LL;
        }
        VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v195);
        v110 = v197;
        v109 = v196;
        v113 = v198;
        v114 = v199;
        v117 = v200;
      }
      v8 = v183;
      v9 = v185;
    }
    goto LABEL_24;
  }
  if ( (*((_DWORD *)a1 + 20) & 4) != 0 )
  {
    goto LABEL_24;
  }
  v27 = *((unsigned int *)a1 + 188);
  if ( (((unsigned __int8)byte_140082203 >> 7) & ((v27 & 0x10) != 0)) != 0 )
  {
    goto LABEL_362;
  }
LABEL_41:
  v28 = *((_QWORD *)a1 + 159);
  v186 = *(_QWORD *)(*((_QWORD *)a1 + 11) + 104LL);
  if ( v28 )
  {
    *(_QWORD *)(v28 + 1280) = *((_QWORD *)a1 + 160);
    goto LABEL_43;
  }
  if ( !*((_QWORD *)a1 + 160) )
  {
    if ( Microsoft_Windows_DxgKrnlEnableBits >= 0 )
    {
LABEL_174:
      v84 = *((_DWORD *)a1 + 188);
      if ( (v84 & 2) != 0 )
      {
        v157 = (_KEVENT *)*((_QWORD *)a1 + 127);
        if ( (v84 & 8) != 0 )
        {
          ((void (__fastcall *)(_KEVENT *, _QWORD))DxgCoreInterface[72])(v157, 0LL);
        }
        else
        {
          KeSetEvent(v157, 0, 0);
          ObfDereferenceObject(*((PVOID *)a1 + 127));
        }
        *((_QWORD *)a1 + 127) = 0LL;
      }
      else if ( *((_DWORD *)a1 + 189) )
      {
        do
        {
          VidSchiCompleteSignalSyncObject(
            (HwQueueStagingList *)&v176,
            *((_QWORD *)a1 + v4 + 95),
            (*((_DWORD *)a1 + 188) & 4) != 0,
            (__int64 *)a1 + v4 + 127,
            1);
          ++v4;
        }
        while ( v4 < *((_DWORD *)a1 + 189) );
      }
      goto LABEL_166;
    }
    v79 = *((unsigned int *)a1 + 189);
    v175 = v79;
    v210 = 0LL;
    v212 = 0;
    v214 = 0LL;
    v216 = 0;
    v218 = 0LL;
    v220 = 0;
    if ( (unsigned int)v79 <= 2 )
    {
      Pool2 = v211;
      v210 = v211;
      if ( !(_DWORD)v79 )
      {
        goto LABEL_249;
      }
      memset(v211, 0, 8 * v79);
      Pool2 = v210;
    }
    else
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v79 < 8 )
      {
        v213 = 0LL;
        goto LABEL_273;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v79, '8aiV');
      v210 = Pool2;
    }
    LODWORD(v79) = v175;
LABEL_249:
    v212 = v79;
    v213 = Pool2;
    if ( (unsigned int)v79 <= 2 )
    {
      v118 = v215;
      v214 = v215;
      if ( !(_DWORD)v79 )
      {
LABEL_253:
        v216 = v79;
        v217 = v118;
        if ( (unsigned int)v79 <= 2 )
        {
          v119 = v219;
          v218 = v219;
          if ( !(_DWORD)v79 )
          {
LABEL_257:
            v220 = v79;
            goto LABEL_258;
          }
          memset(v219, 0, 8LL * (unsigned int)v79);
          v119 = v218;
LABEL_256:
          LODWORD(v79) = v175;
          goto LABEL_257;
        }
        if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v79 >= 8 )
        {
          v119 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v79, '8aiV');
          v218 = v119;
          goto LABEL_256;
        }
        v119 = 0LL;
LABEL_258:
        v221 = v119;
        if ( v217 && v213 && v119 && (_DWORD)v79 )
        {
          if ( a1 == (struct _VIDSCH_QUEUE_PACKET *)-1016LL )
          {
            v153 = 0LL;
            v154 = (unsigned int)v79;
            v155 = 0LL;
            do
            {
              v156 = *(_QWORD *)(v153 - 1016 + 760);
              v153 += 8LL;
              v155 += 4LL;
              *(_QWORD *)&v213[v153 - 8] = *(_QWORD *)(v156 + 16);
              *(_DWORD *)&v217[v155 - 4] = *(unsigned __int8 *)(*(_QWORD *)(v153 - 1016 + 752) + 29LL);
              *(_QWORD *)&v221[v153 - 8] = 0LL;
              --v154;
            }
            while ( v154 );
          }
          else
          {
            v138 = 0LL;
            v139 = (unsigned int)v79;
            v140 = (char *)a1 + 760;
            do
            {
              v138 += 4LL;
              v141 = v140 - ((char *)a1 + 760);
              *(_QWORD *)&v213[v141] = *(_QWORD *)(*(_QWORD *)v140 + 16LL);
              *(_DWORD *)&v217[v138 - 4] = *(unsigned __int8 *)(*(_QWORD *)v140 + 29LL);
              v142 = *((_QWORD *)v140 + 32);
              v140 += 8;
              *(_QWORD *)&v221[v141] = v142;
              --v139;
            }
            while ( v139 );
            v4 = 0;
          }
          v119 = v221;
        }
        if ( v213 && v217 && v119 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
        {
          McTemplateK0qPR0PR0XR0TR0qpp_EtwWriteTransfer(
            (__int64)a1 + 760,
            (__int64)v119,
            (__int64)v217,
            *((_DWORD *)a1 + 189),
            (__int64)a1 + 760,
            (__int64)v213,
            (__int64)v119,
            (__int64)v217,
            *((_DWORD *)a1 + 188),
            *((_QWORD *)a1 + 127),
            *((_QWORD *)a1 + 127));
        }
        TraceDxgkSignalSynchronizationObjectArrays::~TraceDxgkSignalSynchronizationObjectArrays((TraceDxgkSignalSynchronizationObjectArrays *)&v210);
        goto LABEL_174;
      }
      memset(v215, 0, 4LL * (unsigned int)v79);
      v118 = v214;
LABEL_252:
      LODWORD(v79) = v175;
      goto LABEL_253;
    }
LABEL_273:
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v79 < 4 )
    {
      v217 = 0LL;
      v119 = 0LL;
      goto LABEL_258;
    }
    v118 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)v79, '8aiV');
    v214 = v118;
    goto LABEL_252;
  }
LABEL_43:
  v29 = *((_QWORD *)a1 + 160);
  if ( v29 )
  {
    *(_QWORD *)(v29 + 1272) = *((_QWORD *)a1 + 159);
  }
  *((_QWORD *)a1 + 159) = 0LL;
  *((_QWORD *)a1 + 160) = 0LL;
LABEL_166:
  *((_DWORD *)a1 + 20) |= 4u;
  if ( (*((_DWORD *)a1 + 188) & 2) == 0 )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 189); ++i )
    {
      VidSchiReleaseSyncObjectReference(*((PVOID *)a1 + i + 95));
    }
    v9 = v185;
  }
  VidSchiCheckPendingDeviceCommand((_QWORD *)v186);
LABEL_24:
  if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 1028));
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    if ( (*((_DWORD *)a1 + 16) & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 3008));
      RtlSetBitEx((PRTL_BITMAP_EX)(v10 + 544), *(unsigned __int16 *)(v8 + 4));
    }
    for ( j = 0; j < *((_DWORD *)a1 + 238); ++j )
    {
      if ( j >= 0x10 )
      {
        break;
      }
      v82 = *((_QWORD *)a1 + j + 120);
      *((_QWORD *)a1 + j + 120) = 0LL;
      if ( v82 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v82 + 104));
      }
    }
  }
  v21 = *((unsigned int *)a1 + 18);
  v22 = *((_DWORD *)a1 + 18) & 0x4000;
  if ( (*((_DWORD *)a1 + 18) & 0x40020) == 0x40000 || v22 )
  {
    if ( (v21 & 0x400) == 0 || (v23 = 0, (v21 & 0x800) != 0) )
    {
      v23 = 1;
    }
    v24 = *((_DWORD *)a1 + 42);
    v175 = v24;
    LODWORD(v182) = v23;
    if ( (v21 & 0x40000) != 0 )
    {
      v7 = v23;
      if ( !v22 )
      {
        v7 = 0;
      }
    }
    else
    {
      if ( (v21 & 4) != 0 )
      {
        if ( *((_DWORD *)a1 + 218) != 1 )
        {
          if ( (*((_DWORD *)a1 + 16) & 2) != 0 )
          {
LABEL_213:
            if ( (*((_DWORD *)a1 + 18) & 0x40080) != 0 && *((_QWORD *)a1 + 19) && *((_QWORD *)a1 + 20) && (_DWORD)v182 )
            {
              VidSchiSubmitPresentHistoryToken((struct HwQueueStagingList *)&v176, a1, 0LL, 0LL, 0LL);
            }
            if ( v174 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 792));
              if ( *(_BYTE *)(v10 + 2468) )
              {
                v102 = v10 + 4LL * v175;
              }
              else
              {
                v102 = v10;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v102 + 796));
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 1828));
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 4LL * v175 + 1764));
            }
            memset(&v203, 0, sizeof(v203));
            v103 = KfRaiseIrql(2u);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v203);
            if ( *(_QWORD *)(v10 + 1944) == v10 + 1944 )
            {
LABEL_223:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
              KeLowerIrql(v103);
              v33 = v174;
              if ( v7 )
              {
                goto LABEL_59;
              }
              goto LABEL_57;
            }
            v104 = *(_KEVENT **)(v10 + 1944);
            while ( 1 )
            {
              if ( LODWORD(v104->Header.WaitListHead.Blink) == 4 )
              {
                v106 = *(_DWORD *)(*(_QWORD *)&v104[1].Header.Lock
                                 + 4LL * LODWORD(v104[1].Header.WaitListHead.Blink)
                                 + 1700) < *(_DWORD *)(*(_QWORD *)&v104[1].Header.Lock + 244LL);
              }
              else
              {
                if ( ((__int64)v104[1].Header.WaitListHead.Flink & 0x10) == 0 )
                {
                  goto LABEL_230;
                }
                Flink = (int)v104[1].Header.WaitListHead.Blink->Flink;
                HIDWORD(v104[5].Header.WaitListHead.Blink) = Flink;
                v106 = Flink == 0;
              }
              if ( v106 )
              {
LABEL_230:
                ++v104[5].Header.Lock;
                KeSetEvent(v104 + 4, 0, 0);
              }
              v104 = *(_KEVENT **)&v104->Header.Lock;
              if ( v104 == (_KEVENT *)(v10 + 1944) )
              {
                v8 = v183;
                goto LABEL_223;
              }
            }
          }
          if ( !v23 )
          {
            goto LABEL_35;
          }
          v7 = 1;
          v174 = 1;
          v184 = 1;
LABEL_210:
          LOBYTE(v21) = 1;
          VidSchiUpdateLastCompletedPresentTimestamp(*((_QWORD *)a1 + 11), v21, 0);
          v24 = v175;
LABEL_211:
          if ( !v184 )
          {
LABEL_212:
            if ( v7 && v175 != -1 && (*((_DWORD *)a1 + 18) & 0x40000) == 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 4LL * v175 + 1700));
              v120 = *(_QWORD *)(v9 + 32);
              v186 = v175;
              v121 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 32LL) + 8LL
                                                                                      * *(unsigned int *)(v120 + 4))
                               + 8LL * v175
                               + 88);
              if ( (*((_DWORD *)a1 + 18) & 0x80u) == 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 8LL * v175 + 6712) + 8LL));
                ++**(_DWORD **)(v10 + 8LL * v175 + 6712);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v121 + 8));
              ++*(_DWORD *)v121;
              if ( (*((_DWORD *)a1 + 18) & 0x20000) != 0 )
              {
                memset(&v202, 0, sizeof(v202));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 1992), &v202);
                v122 = v186;
                *(_DWORD *)(v9 + 4 * v186 + 508) = *((_DWORD *)a1 + 216);
                *(_QWORD *)(v9 + 8 * v122 + 576) = *((_QWORD *)a1 + 17);
                *(_QWORD *)(v9 + 8 * v122 + 704) = *((_QWORD *)a1 + 18);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
              }
            }
            goto LABEL_213;
          }
LABEL_35:
          if ( (*((_DWORD *)a1 + 338) & 0x3FF) != 0 )
          {
            v25 = *(unsigned int *)(v3 + 88);
            v26 = *(_QWORD *)(v10 + 688);
            if ( (unsigned int)v25 < *(_DWORD *)(v10 + 760) )
            {
              v26 += 8 * v25;
            }
            VidSchiUnreferencePrimaryAllocations(
              (struct HwQueueStagingList *)&v176,
              (struct _VIDSCH_GLOBAL *)v10,
              v24,
              (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 1352),
              *((_DWORD *)a1 + 222),
              1 << *(_BYTE *)(*(_QWORD *)v26 + 6LL),
              0,
              0);
          }
          goto LABEL_212;
        }
        v174 = v23;
      }
      v7 = v23;
    }
    if ( !v7 )
    {
      goto LABEL_211;
    }
    goto LABEL_210;
  }
  v33 = 0;
LABEL_57:
  if ( !*((_DWORD *)a1 + 12) )
  {
    VidSchiUpdateLastCompletedPresentTimestamp(v3, 0LL, 0);
  }
LABEL_59:
  if ( *((_DWORD *)a1 + 12) == 3 && *((_DWORD *)a1 + 42) != -1 )
  {
    v85 = *((_QWORD *)a1 + 11);
    if ( v85 )
    {
      v86 = *(_QWORD *)(v85 + 104);
    }
    else
    {
      v86 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 40LL) + 8LL);
    }
    v87 = *(_QWORD *)(v86 + 32);
    if ( (*((_DWORD *)a1 + 18) & 0x800000) != 0 )
    {
      v88 = ((unsigned __int16)*((_DWORD *)a1 + 338) | (unsigned __int16)(*((_DWORD *)a1 + 338) >> 10)) & 0x3FF;
    }
    else
    {
      v88 = (1 << *(_DWORD *)(v87 + 152)) - 1;
    }
    v75 = !_BitScanForward((unsigned int *)&v89, v88);
    v90 = -1;
    v190 = v89;
    if ( !v75 )
    {
      v90 = v89;
    }
    if ( v88 )
    {
      do
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v87 + 8LL * *((unsigned int *)a1 + 42) + 3432)
                                                        + 304LL * v90
                                                        + 192));
        v91 = 1 << v90;
        v90 = -1;
        v88 &= ~v91;
        v75 = !_BitScanForward((unsigned int *)&v91, v88);
        v191 = v91;
        if ( !v75 )
        {
          v90 = v91;
        }
      }
      while ( v88 );
      v174 = v33;
    }
    if ( (*((_DWORD *)a1 + 18) & 0x800000) != 0 )
    {
      v92 = ((unsigned __int16)*((_DWORD *)a1 + 338) | (unsigned __int16)(*((_DWORD *)a1 + 338) >> 10)) & 0x3FF;
    }
    else
    {
      v92 = (1 << *(_DWORD *)(v10 + 152)) - 1;
    }
    v75 = !_BitScanForward((unsigned int *)&v93, v92);
    v94 = -1;
    v192 = v93;
    if ( !v75 )
    {
      v94 = (unsigned __int8)v93;
    }
    LODWORD(v182) = v94;
    if ( v92 )
    {
      v95 = v94;
      do
      {
        v96 = *((unsigned int *)a1 + 42);
        v97 = *(_QWORD *)(v10 + 8 * v96 + 3432);
        v98 = *(int *)(304LL * (unsigned int)v95 + v97 + 188);
        if ( (int)v98 > -1 )
        {
          v99 = *(_QWORD *)(v10 + 3560);
          if ( *(_DWORD *)(160 * v98 + v99 + 112) == 1 && (_DWORD)v96 != -1 )
          {
            v100 = v99 + 160 * v98;
            if ( !v100
              || *(_BYTE *)(v100 + 98)
              && !*(_DWORD *)(304LL * (unsigned int)v95 + v97 + 192)
              && *(_BYTE *)(v100 + 96)
              && !*(_DWORD *)(304LL * (unsigned int)v95 + v97 + 196) )
            {
              VidSchiFlushPendingTokenList((struct HwQueueStagingList *)&v176, (struct _VIDSCH_GLOBAL *)v10, v96, v95);
            }
          }
        }
        v101 = 1 << v95;
        v95 = -1;
        v92 &= ~v101;
        v75 = !_BitScanForward((unsigned int *)&v101, v92);
        v193 = v101;
        if ( !v75 )
        {
          v95 = v101;
        }
      }
      while ( v92 );
      v8 = v183;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 780));
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 3020));
  v34 = v185;
  _InterlockedDecrement((volatile signed __int32 *)(v185 + 1836));
  if ( (unsigned int)(*((_DWORD *)a1 + 12) - 4) > 1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 1840));
  }
  if ( !*((_DWORD *)a1 + 12) && (*((_DWORD *)a1 + 18) & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 8LL * *((unsigned int *)a1 + 42) + 3432) + 3244LL));
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 792));
  VidSchiProfilePerformanceTick(9LL, v10, v8, 0LL, 0LL, (__int64)a1, 0LL, 0LL);
  VidSchiCheckPendingDeviceCommand((_QWORD *)v34);
  if ( v7 )
  {
    v35 = (_KEVENT **)(v34 + 120);
    memset(&v204, 0, sizeof(v204));
    v36 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v204);
    for ( k = *v35; k != (_KEVENT *)v35; k = *(_KEVENT **)&k->Header.Lock )
    {
      if ( LODWORD(k->Header.WaitListHead.Blink) == 4 )
      {
        v39 = *(_DWORD *)(*(_QWORD *)&k[1].Header.Lock + 4LL * LODWORD(k[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&k[1].Header.Lock + 244LL);
      }
      else
      {
        if ( ((__int64)k[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_69;
        }
        v38 = (int)k[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(k[5].Header.WaitListHead.Blink) = v38;
        v39 = v38 == 0;
      }
      if ( v39 )
      {
LABEL_69:
        ++k[5].Header.Lock;
        KeSetEvent(k + 4, 0, 0);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
    KeLowerIrql(v36);
    v8 = v183;
    v34 = v185;
  }
  if ( v174 )
  {
    v40 = (_KEVENT **)(v34 + 136);
    memset(&v205, 0, sizeof(v205));
    v41 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v205);
    for ( m = *v40; m != (_KEVENT *)v40; m = *(_KEVENT **)&m->Header.Lock )
    {
      if ( LODWORD(m->Header.WaitListHead.Blink) == 4 )
      {
        v44 = *(_DWORD *)(*(_QWORD *)&m[1].Header.Lock + 4LL * LODWORD(m[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&m[1].Header.Lock + 244LL);
      }
      else
      {
        if ( ((__int64)m[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_78;
        }
        v43 = (int)m[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(m[5].Header.WaitListHead.Blink) = v43;
        v44 = v43 == 0;
      }
      if ( v44 )
      {
LABEL_78:
        ++m[5].Header.Lock;
        KeSetEvent(m + 4, 0, 0);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
    KeLowerIrql(v41);
    v45 = (_KEVENT *)(v10 + 1928);
    memset(&v206, 0, sizeof(v206));
    v46 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v206);
    v47 = *(_KEVENT **)(v10 + 1928);
    if ( *(_KEVENT **)&v45->Header.Lock == v45 )
    {
LABEL_81:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v206);
      KeLowerIrql(v46);
      *(_QWORD *)(v10 + 1872) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v10 + 1840), 0, 0);
      v8 = v183;
      goto LABEL_82;
    }
    while ( 1 )
    {
      if ( LODWORD(v47->Header.WaitListHead.Blink) == 4 )
      {
        v72 = *(_DWORD *)(*(_QWORD *)&v47[1].Header.Lock + 4LL * LODWORD(v47[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&v47[1].Header.Lock + 244LL);
      }
      else
      {
        if ( ((__int64)v47[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_132;
        }
        v71 = (int)v47[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v47[5].Header.WaitListHead.Blink) = v71;
        v72 = v71 == 0;
      }
      if ( v72 )
      {
LABEL_132:
        ++v47[5].Header.Lock;
        KeSetEvent(v47 + 4, 0, 0);
      }
      v47 = *(_KEVENT **)&v47->Header.Lock;
      if ( v47 == v45 )
      {
        goto LABEL_81;
      }
    }
  }
LABEL_82:
  memset(&v207, 0, sizeof(v207));
  v48 = (_KEVENT **)(v8 + 424);
  v49 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v207);
  for ( n = *v48; n != (_KEVENT *)v48; n = *(_KEVENT **)&n->Header.Lock )
  {
    if ( LODWORD(n->Header.WaitListHead.Blink) == 4 )
    {
      v52 = *(_DWORD *)(*(_QWORD *)&n[1].Header.Lock + 4LL * LODWORD(n[1].Header.WaitListHead.Blink) + 1700) < *(_DWORD *)(*(_QWORD *)&n[1].Header.Lock + 244LL);
    }
    else
    {
      if ( ((__int64)n[1].Header.WaitListHead.Flink & 0x10) == 0 )
      {
        goto LABEL_87;
      }
      v51 = (int)n[1].Header.WaitListHead.Blink->Flink;
      HIDWORD(n[5].Header.WaitListHead.Blink) = v51;
      v52 = v51 == 0;
    }
    if ( v52 )
    {
LABEL_87:
      ++n[5].Header.Lock;
      KeSetEvent(n + 4, 0, 0);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v207);
  KeLowerIrql(v49);
  v53 = v10 + 1912;
  memset(&v208, 0, sizeof(v208));
  v54 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 2000), &v208);
  v55 = *(_QWORD *)(v10 + 1912);
  if ( *(_QWORD *)v53 != v53 )
  {
    do
    {
      if ( *(_DWORD *)(v55 + 16) == 4 )
      {
        v70 = *(_DWORD *)(*(_QWORD *)(v55 + 24) + 4LL * *(unsigned int *)(v55 + 40) + 1700) < *(_DWORD *)(*(_QWORD *)(v55 + 24) + 244LL);
      }
      else
      {
        if ( (*(_DWORD *)(v55 + 32) & 0x10) == 0 )
        {
          goto LABEL_123;
        }
        v69 = **(_DWORD **)(v55 + 40);
        *(_DWORD *)(v55 + 140) = v69;
        v70 = v69 == 0;
      }
      if ( v70 )
      {
LABEL_123:
        ++*(_DWORD *)(v55 + 120);
        KeSetEvent((PRKEVENT)(v55 + 96), 0, 0);
      }
      v55 = *(_QWORD *)v55;
    }
    while ( v55 != v53 );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v208);
  KeLowerIrql(v54);
  v56 = v183;
  *(_QWORD *)(v183 + 328) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v56 + 296), 0, 0);
  *(_QWORD *)(v10 + 1760) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v10 + 1728), 0, 0);
  if ( (*((_DWORD *)a1 + 16) & 1) == 0 )
  {
    v57 = *((_DWORD *)a1 + 12);
    if ( !v57 || v57 == 7 )
    {
      v77 = (_KEVENT *)*((_QWORD *)a1 + 105);
      if ( v77 )
      {
        KeSetEvent(v77, 0, 0);
        ObfDereferenceObject(*((PVOID *)a1 + 105));
      }
    }
    else if ( v57 == 6 )
    {
      v146 = (_KEVENT *)*((_QWORD *)a1 + 98);
      if ( v146 )
      {
        KeSetEvent(v146, 0, 0);
      }
    }
  }
  v58 = *((_DWORD *)a1 + 12);
  if ( v58 > 7 )
  {
    goto LABEL_107;
  }
  v59 = 137;
  if ( !_bittest(&v59, v58) )
  {
    goto LABEL_107;
  }
  if ( *(_BYTE *)(v3 + 917) )
  {
    goto LABEL_104;
  }
  v53 = 0LL;
  if ( !*(_DWORD *)(v10 + 152) )
  {
    goto LABEL_104;
  }
  LODWORD(v3) = -1;
  do
  {
    v55 = (unsigned int)v53 * ((8 * *((_DWORD *)a1 + 340) + 231) & 0xFFFFFFF8);
    v60 = *(_QWORD *)((char *)a1 + v55 + 1552);
    if ( v60 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 12), v3) == 1 )
      {
        if ( *(_QWORD *)v60 )
        {
          ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v60, (PVOID)v60);
          goto LABEL_101;
        }
LABEL_138:
        ExFreePoolWithTag((PVOID)v60, 0);
      }
LABEL_101:
      *(_QWORD *)((char *)a1 + v55 + 1552) = 0LL;
    }
    v53 = (unsigned int)(v53 + 1);
  }
  while ( (unsigned int)v53 < *(_DWORD *)(v10 + 152) );
  v3 = v201;
LABEL_104:
  v61 = *((_QWORD *)a1 + 98);
  if ( v61 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v61 + 12), 0xFFFFFFFF) == 1 )
    {
      if ( *(_QWORD *)v61 )
      {
        ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v61, (PVOID)v61);
      }
      else
      {
        ExFreePoolWithTag((PVOID)v61, 0);
      }
    }
    *((_QWORD *)a1 + 98) = 0LL;
  }
LABEL_107:
  v62 = *(_QWORD *)(*(_QWORD *)(v3 + 96) + 24LL);
  if ( *(_BYTE *)(v62 + 7059) )
  {
    if ( *((_DWORD *)a1 + 12) == 4 )
    {
      *((LARGE_INTEGER *)a1 + 7 * *((unsigned int *)a1 + 186) + 37) = KeQueryPerformanceCounter(0LL);
      *((_DWORD *)a1 + 14 * *((unsigned int *)a1 + 186) + 76) = *((_DWORD *)a1 + 12);
      RtlCaptureStackBackTrace(1u, 5u, (PVOID *)a1 + 7 * *((unsigned int *)a1 + 186) + 39, 0LL);
      v75 = *((_QWORD *)a1 + 96) == 0LL;
      *((_DWORD *)a1 + 186) = ((unsigned __int8)*((_DWORD *)a1 + 186) + 1) & 7;
      if ( !v75 || *((_QWORD *)a1 + 97) || *((_QWORD *)a1 + 22) || *((_QWORD *)a1 + 23) )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 61440LL, v62, (__int64)a1, 0LL);
        WdLogGlobalForLineNumber = 906;
        goto LABEL_144;
      }
    }
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    v73 = *((_QWORD *)a1 + 137);
    if ( v73 || *((_QWORD *)a1 + 36) )
    {
      v74 = *((_QWORD *)a1 + 36);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 2560LL, (__int64)a1, v73, v74);
      WdLogGlobalForLineNumber = 906;
      goto LABEL_138;
    }
  }
  WdLogSingleEntry2(4LL, (__int64)a1, v3);
  WdLogGlobalForLineNumber = 19420;
  *((_QWORD *)a1 + 7) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 13) = 0;
  v53 = (unsigned __int64)a1 + 8;
  memset(&v187, 0, sizeof(v187));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v62 + 1992), &v187);
  v63 = *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)(*(_QWORD *)v53 + 8LL) != v53 || (v64 = (_QWORD *)*((_QWORD *)a1 + 2), *v64 != v53) )
  {
LABEL_116:
    __fastfail(3u);
  }
  *v64 = v63;
  *(_QWORD *)(v63 + 8) = v64;
  if ( v3 != -784 )
  {
    --*(_DWORD *)(v3 + 784);
  }
  KeReleaseInStackQueuedSpinLock(&v187);
  v65 = *((_DWORD *)a1 + 16);
  v66 = &v187;
  v67 = (KSPIN_LOCK *)(v62 + 1992);
  v187.LockQueue = 0LL;
  if ( (v65 & 0x40) != 0 )
  {
LABEL_144:
    *(_QWORD *)&v187.OldIrql = 0LL;
    KeAcquireInStackQueuedSpinLock(v67, v66);
    v76 = *(unsigned __int64 **)(v3 + 752);
    if ( *v76 == v3 + 744 )
    {
      *(_QWORD *)(v53 + 8) = v76;
      *(_QWORD *)v53 = v3 + 744;
      *v76 = v53;
      *(_QWORD *)(v3 + 752) = v53;
      if ( v3 != -760 )
      {
        ++*(_DWORD *)(v3 + 760);
      }
      goto LABEL_281;
    }
    goto LABEL_116;
  }
  *(_QWORD *)&v187.OldIrql = 0LL;
  KeAcquireInStackQueuedSpinLock(v67, &v187);
  v68 = *(unsigned __int64 **)(v3 + 728);
  if ( *v68 != v3 + 720 )
  {
    goto LABEL_116;
  }
  *(_QWORD *)v53 = v3 + 720;
  *((_QWORD *)a1 + 2) = v68;
  *v68 = v53;
  *(_QWORD *)(v3 + 728) = v53;
  if ( v3 != -736 )
  {
    ++*(_DWORD *)(v3 + 736);
  }
LABEL_281:
  KeReleaseInStackQueuedSpinLock(&v187);
  if ( (*((_DWORD *)a1 + 16) & 0x40) == 0 )
  {
    v164 = (_QWORD **)(v3 + 720);
    while ( 1 )
    {
      memset(&v187, 0, sizeof(v187));
      v165 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v62 + 1992), &v187);
      v166 = *v164;
      if ( *v164 == v164 )
      {
        break;
      }
      if ( *(_DWORD *)(v3 + 736) > 0x10u )
      {
        v165 = *v164;
        if ( (_QWORD **)v166[1] != v164 )
        {
          goto LABEL_116;
        }
        v167 = (_QWORD *)*v166;
        if ( (_QWORD *)v167[1] != v165 )
        {
          goto LABEL_116;
        }
        *v164 = v167;
        v167[1] = v164;
        --*(_DWORD *)(v3 + 736);
      }
      KeReleaseInStackQueuedSpinLock(&v187);
      if ( !v165 )
      {
        goto LABEL_282;
      }
      ExFreePoolWithTag(v165 - 1, 0);
    }
    KeReleaseInStackQueuedSpinLock(&v187);
  }
LABEL_282:
  if ( v180 != 1 )
  {
LABEL_289:
    v125 = (__int64 *)v177;
    goto LABEL_290;
  }
  v123 = 0;
  v124 = *(_DWORD *)(v176 + 304);
  if ( v124 == 1 )
  {
    v125 = (__int64 *)v177;
    if ( (__int64 *)v177 == &v177 )
    {
      goto LABEL_290;
    }
    v168 = v176 + 280;
    v169 = *(__int64 **)(v176 + 288);
    if ( *(_QWORD *)(*(_QWORD *)(v176 + 280) + 8LL) == v176 + 280
      && *v169 == v168
      && *(__int64 **)(v177 + 8) == &v177
      && (__int64 *)*v178 == &v177 )
    {
      *v169 = (__int64)&v177;
      *(_QWORD *)(v168 + 8) = v178;
      *v178 = v168;
      v170 = v177;
      v178 = v169;
      if ( *(__int64 **)(v177 + 8) == &v177 && (__int64 *)*v169 == &v177 )
      {
        *v169 = v177;
        *(_QWORD *)(v170 + 8) = v169;
        v178 = &v177;
        v177 = (__int64)&v177;
        goto LABEL_401;
      }
    }
    goto LABEL_116;
  }
  if ( v124 != 2 )
  {
    goto LABEL_289;
  }
  v125 = (__int64 *)v177;
  if ( (__int64 *)v177 != &v177 )
  {
    do
    {
      v126 = (__int64 *)*v125;
      if ( *((_BYTE *)v125 - 29) )
      {
        if ( (__int64 *)v126[1] != v125 )
        {
          goto LABEL_116;
        }
        v147 = (__int64 **)v125[1];
        if ( *v147 != v125 )
        {
          goto LABEL_116;
        }
        *v147 = v126;
        v126[1] = (__int64)v147;
        v148 = v176 + 280;
        v149 = *(__int64 ***)(v176 + 288);
        if ( *v149 != (__int64 *)(v176 + 280) )
        {
          goto LABEL_116;
        }
        v125[1] = (__int64)v149;
        *v125 = v148;
        *v149 = v125;
        v123 = 1;
        *(_QWORD *)(v148 + 8) = v125;
      }
      v125 = v126;
    }
    while ( v126 != &v177 );
    if ( !v123 )
    {
      goto LABEL_289;
    }
LABEL_401:
    *(_BYTE *)(v176 + 296) = 0;
    *(_QWORD *)(v176 + 1480) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v176 + 1448), 0, 0);
    goto LABEL_289;
  }
LABEL_290:
  if ( v125 != &v177 )
  {
    v132 = v125;
    do
    {
      HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v176, (struct VIDSCH_HW_QUEUE *)(v132 - 22), 0LL);
      v133 = (__int64 *)*v125;
      if ( *(__int64 **)(*v125 + 8) != v125 )
      {
        goto LABEL_116;
      }
      v134 = (__int64 **)v125[1];
      if ( *v134 != v125 )
      {
        goto LABEL_116;
      }
      *v134 = v133;
      v133[1] = (__int64)v134;
      *v125 = 0LL;
      v125[1] = 0LL;
      v125 = (__int64 *)v177;
      v132 = (__int64 *)v177;
    }
    while ( (__int64 *)v177 != &v177 );
  }
  v179 = 1;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeLowerIrql(v181);
  if ( !v180 || v179 )
  {
    return (struct _VIDSCH_QUEUE_PACKET *)v194;
  }
  if ( v180 != 1 )
  {
    goto LABEL_300;
  }
  v127 = 0;
  v128 = *(_DWORD *)(v176 + 304);
  if ( v128 == 1 )
  {
    v129 = (__int64 *)v177;
    if ( (__int64 *)v177 == &v177 )
    {
      goto LABEL_301;
    }
    v171 = v176 + 280;
    v172 = *(__int64 **)(v176 + 288);
    if ( *(_QWORD *)(*(_QWORD *)(v176 + 280) + 8LL) == v176 + 280
      && *v172 == v171
      && *(__int64 **)(v177 + 8) == &v177
      && (__int64 *)*v178 == &v177 )
    {
      *v172 = (__int64)&v177;
      *(_QWORD *)(v171 + 8) = v178;
      *v178 = v171;
      v173 = v177;
      v178 = v172;
      if ( *(__int64 **)(v177 + 8) == &v177 && (__int64 *)*v172 == &v177 )
      {
        *v172 = v177;
        *(_QWORD *)(v173 + 8) = v172;
        v178 = &v177;
        v177 = (__int64)&v177;
        goto LABEL_410;
      }
    }
    goto LABEL_116;
  }
  if ( v128 != 2 )
  {
    goto LABEL_300;
  }
  v129 = (__int64 *)v177;
  if ( (__int64 *)v177 != &v177 )
  {
    do
    {
      v130 = (__int64 *)*v129;
      if ( *((_BYTE *)v129 - 29) )
      {
        if ( (__int64 *)v130[1] != v129 )
        {
          goto LABEL_116;
        }
        v150 = (__int64 **)v129[1];
        if ( *v150 != v129 )
        {
          goto LABEL_116;
        }
        *v150 = v130;
        v130[1] = (__int64)v150;
        v151 = v176 + 280;
        v152 = *(__int64 ***)(v176 + 288);
        if ( *v152 != (__int64 *)(v176 + 280) )
        {
          goto LABEL_116;
        }
        v129[1] = (__int64)v152;
        *v129 = v151;
        *v152 = v129;
        v127 = 1;
        *(_QWORD *)(v151 + 8) = v129;
      }
      v129 = v130;
    }
    while ( v130 != &v177 );
    if ( !v127 )
    {
LABEL_300:
      v129 = (__int64 *)v177;
      goto LABEL_301;
    }
LABEL_410:
    *(_BYTE *)(v176 + 296) = 0;
    *(_QWORD *)(v176 + 1480) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v176 + 1448), 0, 0);
    goto LABEL_300;
  }
LABEL_301:
  if ( v129 != &v177 )
  {
    v135 = v129;
    while ( 1 )
    {
      HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v176, (struct VIDSCH_HW_QUEUE *)(v135 - 22), 0LL);
      v136 = (__int64 *)*v129;
      if ( *(__int64 **)(*v129 + 8) != v129 )
      {
        break;
      }
      v137 = (__int64 **)v129[1];
      if ( *v137 != v129 )
      {
        break;
      }
      *v137 = v136;
      v136[1] = (__int64)v137;
      *v129 = 0LL;
      v129[1] = 0LL;
      v129 = (__int64 *)v177;
      v135 = (__int64 *)v177;
      if ( (__int64 *)v177 == &v177 )
      {
        return (struct _VIDSCH_QUEUE_PACKET *)v194;
      }
    }
    goto LABEL_116;
  }
  return (struct _VIDSCH_QUEUE_PACKET *)v194;
}
