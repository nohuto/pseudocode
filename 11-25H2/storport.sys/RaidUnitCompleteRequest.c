/*
 * XREFs of RaidUnitCompleteRequest
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixLbaSizeFix__private_IsEnabledDeviceUsageNoInline
 *     GetZoneCountFromUnit
 *     IsZonedWriteRequest
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zqjuuussss_EtwWriteTransfer
 *     McTemplateK0zqjuuussssx_EtwWriteTransfer
 *     McTemplateK0zqjuuussssxq_EtwWriteTransfer
 *     McTemplateK0zqjuuussssxx_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterRestartQueues
 *     RaidAllocatePool
 *     RaidIsUnresponsiveBlockedCmd
 *     RaidLogRequestComplete
 *     RaidStartNextIoPacket
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidXrbDeallocateResources
 *     RaUnitAsyncError
 *     StorEtwIORequestServiceTimeEventData
 *     StorEtwLogoRequestServiceTimeEventData
 *     StorpTelemetryCollectErrorData
 *     StorpTelemetryCollectPerfData
 *     StorRemoveIoGatewayItem
 *     StorUnmapSenseInfo
 *     WPP_SF_qqD
 */

char __fastcall RaidUnitCompleteRequest(_QWORD *a1)
{
  __int64 v1; // rdi
  _IRP *v2; // rcx
  char v3; // r12
  __int64 v4; // r13
  char v5; // al
  __int64 v6; // r14
  unsigned int v7; // eax
  unsigned int v8; // r9d
  __int64 v9; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // rbx
  int *v12; // rsi
  __int64 v13; // rdi
  __int64 *v14; // rbx
  char *v15; // rdi
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v17; // rcx
  char v18; // al
  int v19; // r9d
  __int64 *v20; // rcx
  __int64 *v21; // r8
  __int64 **v22; // rax
  __int64 *v23; // rcx
  __int64 *v24; // rdx
  __int64 **v25; // rax
  char v26; // al
  int v27; // r9d
  __int64 *v28; // rcx
  __int64 *v29; // r8
  __int64 **v30; // rax
  __int64 *v31; // rcx
  __int64 *v32; // rdx
  __int64 **v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r9
  unsigned __int8 *v38; // r15
  unsigned int v39; // r11d
  unsigned int i; // r10d
  __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  __int64 v43; // r9
  __int64 v44; // r8
  int v45; // ecx
  int v46; // ecx
  unsigned __int64 v47; // rcx
  int v48; // ecx
  __int64 v49; // rdx
  __int64 v50; // rdx
  char v51; // al
  char v52; // bl
  unsigned int v53; // r11d
  _BYTE *v54; // rsi
  unsigned __int8 v55; // r15
  char v56; // di
  unsigned int v57; // r11d
  __int64 v58; // r10
  __int64 v59; // rcx
  unsigned __int64 v60; // rdx
  __int64 v61; // r9
  __int64 v62; // r8
  int v63; // ecx
  int v64; // ecx
  unsigned __int64 v65; // rcx
  unsigned int v66; // ebx
  __int64 v67; // r10
  __int64 v68; // rcx
  unsigned __int64 v69; // rdx
  __int64 v70; // r9
  __int64 v71; // r8
  int v72; // ecx
  int v73; // ecx
  PIRP v74; // rbx
  __int64 v75; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int8 v77; // bl
  __int64 v78; // rdi
  POHANDLE *v79; // rcx
  __int64 v80; // rax
  unsigned int HighestNodeNumber; // r8d
  unsigned __int64 v82; // rcx
  int v83; // ecx
  __int64 v84; // rcx
  bool v85; // zf
  unsigned int v86; // r11d
  unsigned int v87; // r9d
  __int64 v88; // rcx
  unsigned __int64 v89; // rdx
  __int64 v90; // r10
  __int64 v91; // r8
  int v92; // ecx
  int v93; // ecx
  unsigned __int64 v94; // rcx
  char v95; // di
  _BYTE *v96; // rbx
  unsigned __int64 v97; // rax
  PIRP v98; // r13
  PIO_WORKITEM *Pool; // rbx
  PIO_WORKITEM WorkItem; // rax
  __int64 v101; // rax
  unsigned int v102; // edx
  unsigned __int8 v103; // cl
  int v104; // eax
  __int64 v105; // rcx
  const char *v106; // r9
  int v107; // eax
  __int64 v108; // r8
  char v109; // r8
  unsigned __int8 *v110; // rdx
  int v111; // r10d
  __int64 v112; // rsi
  __int64 v113; // rbx
  unsigned int v114; // edx
  int j; // ecx
  int k; // ecx
  const char *v117; // rdi
  int v118; // eax
  int v119; // eax
  const char *v120; // rdi
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rcx
  const char *v124; // r8
  unsigned int v125; // eax
  __int64 v126; // r9
  const char *v127; // rdi
  const char *v128; // rdi
  ULONG ZoneCountFromUnit; // edi
  PVOID v130; // rax
  ULONG *v131; // rax
  void *v132; // rcx
  _IO_SECURITY_CONTEXT *v133; // rdi
  ULONG_PTR v134; // r15
  _QWORD *v135; // r12
  int *v136; // r13
  ULONG_PTR v137; // rbx
  KSPIN_LOCK *v138; // rsi
  KIRQL v139; // al
  KSPIN_LOCK *v140; // rcx
  char v141; // al
  int v142; // r9d
  __int64 v143; // rcx
  KSPIN_LOCK v144; // r8
  _QWORD *v145; // rax
  ULONG_PTR v146; // rcx
  KSPIN_LOCK v147; // rdx
  KSPIN_LOCK *v148; // rax
  char v149; // al
  int v150; // r9d
  __int64 v151; // rcx
  KSPIN_LOCK v152; // r8
  _QWORD *v153; // rax
  ULONG_PTR v154; // rcx
  KSPIN_LOCK v155; // rdx
  KSPIN_LOCK *v156; // rax
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // r9
  __int64 v160; // rax
  __int64 v161; // rcx
  __int64 v162; // rsi
  _QWORD *v163; // r13
  __int64 v164; // rcx
  _DWORD *v165; // rax
  __int64 v166; // rax
  __int64 v167; // r15
  LARGE_INTEGER v168; // rax
  LARGE_INTEGER v169; // rbx
  unsigned int AccessState; // r8d
  __int64 v171; // rdx
  __int64 v172; // rcx
  unsigned __int64 DesiredAccess; // rax
  __int64 v174; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v176; // rdx
  LARGE_INTEGER v177; // rcx
  unsigned __int64 v178; // r8
  char v179; // r9
  __int64 v180; // r9
  int v181; // ebx
  unsigned int v182; // r11d
  unsigned int v183; // edx
  __int64 v184; // rcx
  unsigned __int64 v185; // r9
  __int64 v186; // r8
  int v187; // eax
  int AccessState_high; // eax
  __int64 v189; // r8
  int v190; // eax
  signed __int32 v191; // eax
  signed __int32 v192; // ett
  __int64 v193; // rdi
  __int64 v194; // rcx
  __int64 v195; // rdx
  int *v196; // rax
  const EVENT_DESCRIPTOR *v197; // rdx
  __int64 v198; // rdx
  char v199; // r13
  unsigned __int8 v200; // r11
  char v201; // bl
  char v202; // r12
  char v203; // r15
  unsigned __int8 *v204; // rdi
  unsigned int v205; // esi
  _BYTE *v206; // r10
  __int64 v207; // rcx
  unsigned __int64 v208; // r8
  __int64 v209; // r9
  int v210; // ecx
  int v211; // ecx
  unsigned __int64 v212; // rcx
  unsigned __int64 v213; // rcx
  char v214; // r8
  _BYTE *v215; // rax
  unsigned int v216; // eax
  unsigned __int64 v217; // r8
  char v218; // cl
  char result; // al
  bool v220; // bl
  char v221; // al
  __int64 v222; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v224; // [rsp+28h] [rbp-D8h]
  __int64 v225; // [rsp+30h] [rbp-D0h]
  __int64 v226; // [rsp+38h] [rbp-C8h]
  __int64 v227; // [rsp+40h] [rbp-C0h]
  __int64 v228; // [rsp+48h] [rbp-B8h]
  char v229; // [rsp+80h] [rbp-80h]
  char v230; // [rsp+80h] [rbp-80h]
  unsigned int v231; // [rsp+84h] [rbp-7Ch]
  unsigned int v232; // [rsp+84h] [rbp-7Ch]
  unsigned int v233; // [rsp+88h] [rbp-78h]
  unsigned int v234; // [rsp+88h] [rbp-78h]
  unsigned int v235; // [rsp+8Ch] [rbp-74h]
  PIRP Irp; // [rsp+90h] [rbp-70h]
  int v237; // [rsp+98h] [rbp-68h]
  int v238; // [rsp+98h] [rbp-68h]
  __int64 v240; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v241; // [rsp+A8h] [rbp-58h]
  __int64 v242; // [rsp+A8h] [rbp-58h]
  char v243; // [rsp+B0h] [rbp-50h]
  __int64 v244; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v246; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v247; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v248; // [rsp+D8h] [rbp-28h]
  __int64 v249; // [rsp+E0h] [rbp-20h]
  __int64 v250; // [rsp+E8h] [rbp-18h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _KLOCK_QUEUE_HANDLE v252; // [rsp+108h] [rbp+8h] BYREF
  GUID v253; // [rsp+120h] [rbp+20h] BYREF
  GUID Guid; // [rsp+130h] [rbp+30h] BYREF
  GUID v255; // [rsp+140h] [rbp+40h] BYREF

  v1 = (__int64)a1;
  v2 = (_IRP *)a1[20];
  v3 = 0;
  v247 = 0LL;
  v246 = 0LL;
  v4 = *(_QWORD *)(v1 + 168);
  v5 = *(_BYTE *)(v1 + 16);
  v6 = *(_QWORD *)(v1 + 224);
  v249 = v1;
  v243 = v5;
  v7 = *(unsigned __int8 *)(v4 + 2);
  Irp = v2;
  *(_QWORD *)&v253.Data1 = v4;
  if ( (_BYTE)v7 == 40 )
  {
    v8 = *(_DWORD *)(v4 + 20);
    v248 = *(_QWORD *)(v4 + 104);
    v250 = v1 + 896;
    v9 = *(_QWORD *)(v6 + 24);
    v237 = *(_DWORD *)(v4 + 24);
    v231 = v8;
    v235 = *(_DWORD *)(v4 + 32);
    v233 = *(_DWORD *)(v4 + 60);
    if ( *(_DWORD *)v9 == 1094997074 && (*(_BYTE *)(v9 + 111) & 4) != 0 && (*(_BYTE *)(v4 + 3) & 0x3F) == 1 )
    {
      *(_DWORD *)(v4 + 44) = 0;
    }
  }
  else
  {
    v231 = v7;
    v248 = *(_QWORD *)(v4 + 56);
    v250 = *(_QWORD *)(v4 + 32);
    v235 = *(unsigned __int8 *)(v4 + 8);
    v237 = *(_DWORD *)(v4 + 12);
    v233 = *(_DWORD *)(v4 + 16);
  }
  SecurityContext = v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    SecurityQos = SecurityContext[4].SecurityQos;
  }
  else
  {
    SecurityQos = SecurityContext[2].SecurityQos;
  }
  if ( (SecurityQos[1].ImpersonationLevel & 2) != 0 )
  {
    v12 = *(int **)(v6 + 560);
    v13 = (SecurityQos[7].Length + 1LL) << 6;
    v14 = (__int64 *)&SecurityQos[4];
    v15 = (char *)v12 + v13;
    memset(&LockHandle, 0, sizeof(LockHandle));
    CurrentIrql = KeGetCurrentIrql();
    v17 = (KSPIN_LOCK *)(v15 + 40);
    if ( CurrentIrql == 2 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v17, &LockHandle);
      v18 = *((_BYTE *)v14 - 32);
      v19 = *v12;
      if ( (v18 & 2) != 0 )
      {
        *((_BYTE *)v14 - 32) = v18 & 0xFD;
        v20 = (__int64 *)*v14;
        v21 = *(__int64 **)v15;
        if ( *(__int64 **)(*v14 + 8) != v14 || (v22 = (__int64 **)v14[1], *v22 != v14) )
        {
          __fastfail(3u);
        }
        *v22 = v20;
        v20[1] = (__int64)v22;
        if ( (v14[6] & 1) != 0 )
        {
          v23 = v14 + 2;
          if ( *((__int64 **)v15 + 4) == v14 + 2 )
          {
            *((_QWORD *)v15 + 4) = *v23;
          }
          v24 = (__int64 *)*v23;
          if ( *(__int64 **)(*v23 + 8) != v23 || (v25 = (__int64 **)v14[3], *v25 != v23) )
          {
            __fastfail(3u);
          }
          *v25 = v24;
          v24[1] = (__int64)v25;
          *((_DWORD *)v14 + 12) &= ~1u;
        }
        if ( (v19 & 4) == 0 && v21 == v14 )
        {
          if ( *(char **)v15 == v15 )
          {
            *((_DWORD *)v15 + 12) = -1;
          }
          else
          {
            *((_DWORD *)v15 + 12) = *(_DWORD *)(*(_QWORD *)v15 + 32LL);
          }
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(v17, &LockHandle);
      v26 = *((_BYTE *)v14 - 32);
      v27 = *v12;
      if ( (v26 & 2) != 0 )
      {
        *((_BYTE *)v14 - 32) = v26 & 0xFD;
        v28 = (__int64 *)*v14;
        v29 = *(__int64 **)v15;
        if ( *(__int64 **)(*v14 + 8) != v14 || (v30 = (__int64 **)v14[1], *v30 != v14) )
        {
          __fastfail(3u);
        }
        *v30 = v28;
        v28[1] = (__int64)v30;
        if ( (v14[6] & 1) != 0 )
        {
          v31 = v14 + 2;
          if ( *((__int64 **)v15 + 4) == v14 + 2 )
          {
            *((_QWORD *)v15 + 4) = *v31;
          }
          v32 = (__int64 *)*v31;
          if ( *(__int64 **)(*v31 + 8) != v31 || (v33 = (__int64 **)v14[3], *v33 != v31) )
          {
            __fastfail(3u);
          }
          *v33 = v32;
          v32[1] = (__int64)v33;
          *((_DWORD *)v14 + 12) &= ~1u;
        }
        if ( (v27 & 4) == 0 && v29 == v14 )
        {
          if ( *(char **)v15 == v15 )
          {
            *((_DWORD *)v15 + 12) = -1;
          }
          else
          {
            *((_DWORD *)v15 + 12) = *(_DWORD *)(*(_QWORD *)v15 + 32LL);
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v34 = (__int64)Irp;
    if ( !StorEtwLoggingEnabled )
    {
      goto LABEL_57;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    if ( byte_140176512 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v36, v35, &Guid, v37, 4);
    }
    v1 = (__int64)a1;
  }
  else
  {
    v34 = (__int64)Irp;
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_140176511 & 1) != 0 )
    {
      StorEtwIORequestServiceTimeEventData(v1, 0, 0LL);
    }
    if ( *(_DWORD *)(v6 + 1940) && (byte_140176513 & 2) != 0 )
    {
      StorEtwLogoRequestServiceTimeEventData((LARGE_INTEGER)v1, 0, 0);
    }
  }
LABEL_57:
  if ( *(_BYTE *)(v4 + 2) != 40 )
  {
    v38 = (unsigned __int8 *)(v4 + 72);
    goto LABEL_76;
  }
  v38 = 0LL;
  v241 = 0LL;
  if ( !*(_DWORD *)(v4 + 20) )
  {
    v39 = *(_DWORD *)(v4 + 56);
    for ( i = 0; i < v39; ++i )
    {
      v41 = *(unsigned int *)(v4 + 4LL * i + 120);
      if ( (unsigned int)v41 < 0x80 )
      {
        continue;
      }
      v42 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v41 >= (unsigned int)v42 )
      {
        continue;
      }
      v43 = v41 + v4;
      v44 = (unsigned int)v41;
      v45 = *(_DWORD *)(v41 + v4);
      if ( v45 == 64 )
      {
        v47 = v44 + 40;
      }
      else
      {
        v46 = v45 - 65;
        if ( v46 )
        {
          if ( v46 == 1 && v44 + 40 <= v42 )
          {
            if ( !*(_DWORD *)(v43 + 12) )
            {
              break;
            }
            v38 = (unsigned __int8 *)(v43 + 32);
            goto LABEL_76;
          }
          continue;
        }
        v47 = v44 + 56;
      }
      if ( v47 <= v42 )
      {
        if ( !*(_BYTE *)(v43 + 10) )
        {
          break;
        }
        v38 = (unsigned __int8 *)(v43 + 24);
LABEL_76:
        v241 = v38;
        break;
      }
    }
  }
  if ( *(_DWORD *)(v6 + 2372) )
  {
    if ( v38 )
    {
      v48 = *v38;
      if ( !v231 )
      {
        if ( (unsigned __int8)(v48 - 8) <= 0x3Au
          && (v49 = 0x400200500000005LL, _bittest64(&v49, (unsigned int)(v48 - 8)))
          || (unsigned __int8)(v48 + 120) <= 0x22u && (v50 = 0x500000205LL, _bittest64(&v50, (unsigned int)(v48 + 120))) )
        {
          StorpTelemetryCollectPerfData(a1, v4, v6, v34, v48);
        }
      }
    }
  }
  if ( !g_StorpTraceLoggingErrorDataEnabled || !v38 )
  {
LABEL_122:
    v74 = Irp;
    v75 = (__int64)a1;
    goto LABEL_123;
  }
  v51 = *(_BYTE *)(v4 + 2);
  v52 = 0;
  v53 = *(unsigned __int8 *)(v4 + 3);
  v54 = 0LL;
  v55 = 0;
  v229 = *(_BYTE *)(v4 + 3);
  v56 = 0;
  if ( v51 != 40 )
  {
    v56 = *(_BYTE *)(v4 + 4);
    LOBYTE(v53) = v53 & 0x3F;
    if ( !v51 )
    {
      v54 = *(_BYTE **)(v4 + 32);
      v55 = *(_BYTE *)(v4 + 11);
    }
    goto LABEL_113;
  }
  if ( *(_DWORD *)(v4 + 20) )
  {
    goto LABEL_102;
  }
  v57 = *(_DWORD *)(v4 + 56);
  v58 = 0LL;
  if ( !v57 )
  {
    goto LABEL_101;
  }
  while ( 1 )
  {
    v59 = *(unsigned int *)(v4 + 4 * v58 + 120);
    if ( (unsigned int)v59 < 0x80 )
    {
      goto LABEL_97;
    }
    v60 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v59 >= (unsigned int)v60 )
    {
      goto LABEL_97;
    }
    v61 = v59 + v4;
    v62 = (unsigned int)v59;
    v63 = *(_DWORD *)(v59 + v4);
    if ( v63 == 64 )
    {
LABEL_95:
      v65 = v62 + 40;
      goto LABEL_96;
    }
    v64 = v63 - 65;
    if ( !v64 )
    {
      break;
    }
    if ( v64 == 1 )
    {
      goto LABEL_95;
    }
LABEL_97:
    v58 = (unsigned int)(v58 + 1);
    if ( (unsigned int)v58 >= v57 )
    {
      goto LABEL_101;
    }
  }
  v65 = v62 + 56;
LABEL_96:
  if ( v65 > v60 )
  {
    goto LABEL_97;
  }
  v56 = *(_BYTE *)(v61 + 8);
LABEL_101:
  v53 = (unsigned __int8)v229;
LABEL_102:
  LOBYTE(v53) = v53 & 0x3F;
  if ( *(_DWORD *)(v4 + 20) )
  {
    goto LABEL_113;
  }
  v66 = *(_DWORD *)(v4 + 56);
  v67 = 0LL;
  if ( !v66 )
  {
    goto LABEL_112;
  }
  while ( 2 )
  {
    v68 = *(unsigned int *)(v4 + 4 * v67 + 120);
    if ( (unsigned int)v68 < 0x80 )
    {
      goto LABEL_142;
    }
    v69 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v68 >= (unsigned int)v69 )
    {
      goto LABEL_142;
    }
    v70 = v68 + v4;
    v71 = (unsigned int)v68;
    v72 = *(_DWORD *)(v68 + v4);
    if ( v72 == 64 )
    {
      v82 = v71 + 40;
    }
    else
    {
      v73 = v72 - 65;
      if ( v73 )
      {
        if ( v73 == 1 && v71 + 40 <= v69 )
        {
          v54 = *(_BYTE **)(v70 + 24);
          goto LABEL_111;
        }
        goto LABEL_142;
      }
      v82 = v71 + 56;
    }
    if ( v82 > v69 )
    {
LABEL_142:
      v67 = (unsigned int)(v67 + 1);
      if ( (unsigned int)v67 >= v66 )
      {
        goto LABEL_112;
      }
      continue;
    }
    break;
  }
  v54 = *(_BYTE **)(v70 + 16);
LABEL_111:
  v55 = *(_BYTE *)(v70 + 9);
LABEL_112:
  v52 = 0;
LABEL_113:
  if ( v229 >= 0 )
  {
    if ( v56 != 2 && (unsigned __int8)v53 <= 0x12u )
    {
      v83 = 262211;
      if ( _bittest(&v83, v53) )
      {
        goto LABEL_121;
      }
    }
  }
  else
  {
    if ( v54 && v55 >= 0x12u && (unsigned __int8)((*v54 & 0x7F) - 112) <= 1u )
    {
      v52 = v54[12];
      v3 = v54[2] & 0xF;
    }
    if ( (_BYTE)v53 == 1 && !v3 && !v52 )
    {
LABEL_121:
      v38 = v241;
      goto LABEL_122;
    }
  }
  v75 = (__int64)a1;
  v74 = Irp;
  StorpTelemetryCollectErrorData(v6, (__int64)Irp, (__int64)a1, v4);
  v38 = v241;
LABEL_123:
  if ( (*(_BYTE *)(v75 + 17) & 2) != 0 )
  {
    RaidUnitPoFxIdleComponentFromMiniport(v6, *(_DWORD *)(v75 + 748));
    *(_BYTE *)(v75 + 17) &= ~2u;
  }
  CurrentStackLocation = v74->Tail.Overlay.CurrentStackLocation;
  v77 = CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter & 3;
  CurrentStackLocation->Parameters.QueryDirectory.FileName = 0LL;
  v78 = *(_QWORD *)(v6 + 24);
  if ( (v77 & 1) != 0
    && (*(_DWORD *)(v6 + 504) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864)) )
  {
    PoFxIdleComponent(**(POHANDLE **)(v6 + 1872), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864));
  }
  if ( v77 >= 2u )
  {
    v79 = *(POHANDLE **)(v78 + 4960);
    if ( v79 )
    {
      PoFxIdleComponent(*v79, 0, 0);
    }
  }
  v80 = *(_QWORD *)(v6 + 24);
  if ( *(_DWORD *)v80 != 1094997074 || (*(_BYTE *)(v80 + 111) & 4) == 0 )
  {
    HighestNodeNumber = KeQueryHighestNodeNumber();
    if ( v235 / *(_DWORD *)(v6 + 648) < HighestNodeNumber + 1 )
    {
      HighestNodeNumber = v235 / *(_DWORD *)(v6 + 648);
    }
    ExpInterlockedPushEntrySList(
      (PSLIST_HEADER)(*(_QWORD *)(v6 + 576) + ((unsigned __int64)HighestNodeNumber << 6)),
      (PSLIST_ENTRY)(*(_QWORD *)(v6 + 640) + 16LL * v235));
  }
  if ( EnableSolitaryIO )
  {
    v238 = 1;
  }
  else
  {
    v238 = 0;
    if ( (v237 & 0x102) != 0x102 && (v237 & 0x80010) == 0 )
    {
      if ( v231 > 0x20 || (v84 = 0x1000D0000LL, !_bittest64(&v84, v231)) )
      {
        v238 = 1;
      }
    }
  }
  if ( (*(_BYTE *)(v6 + 506) & 2) != 0 && RaidIsUnresponsiveBlockedCmd(v4) )
  {
    v85 = *(_BYTE *)(v4 + 2) == 40;
    *(_BYTE *)(v4 + 3) = 56;
    if ( v85 )
    {
      if ( !*(_DWORD *)(v4 + 20) )
      {
        v86 = *(_DWORD *)(v4 + 56);
        v87 = 0;
        if ( v86 )
        {
          while ( 1 )
          {
            v88 = *(unsigned int *)(v4 + 4LL * v87 + 120);
            if ( (unsigned int)v88 < 0x80 )
            {
              goto LABEL_169;
            }
            v89 = *(unsigned int *)(v4 + 16);
            if ( (unsigned int)v88 >= (unsigned int)v89 )
            {
              goto LABEL_169;
            }
            v90 = v88 + v4;
            v91 = (unsigned int)v88;
            v92 = *(_DWORD *)(v88 + v4) - 64;
            if ( !v92 )
            {
              goto LABEL_167;
            }
            v93 = v92 - 1;
            if ( v93 )
            {
              break;
            }
            v94 = v91 + 56;
LABEL_168:
            if ( v94 <= v89 )
            {
              *(_BYTE *)(v90 + 8) = 0;
              goto LABEL_174;
            }
LABEL_169:
            if ( ++v87 >= v86 )
            {
              goto LABEL_174;
            }
          }
          if ( v93 != 1 )
          {
            goto LABEL_169;
          }
LABEL_167:
          v94 = v91 + 40;
          goto LABEL_168;
        }
      }
    }
    else
    {
      *(_BYTE *)(v4 + 4) = 0;
    }
LABEL_174:
    _InterlockedIncrement64((volatile signed __int64 *)(v6 + 2232));
  }
  if ( (*(_BYTE *)(v4 + 3) & 0x3F) != 1 )
  {
    if ( (*(_BYTE *)(v6 + 136) & 2) != 0 )
    {
      v221 = IsZonedWriteRequest(v6, 0LL, v75, 0LL);
      v222 = *(_QWORD *)(v6 + 24);
      if ( v221 )
      {
        ++*(_DWORD *)(v222 + 5656);
        ++*(_DWORD *)(v6 + 2284);
        v218 = RaUnitAsyncError(v6, v75);
        goto LABEL_461;
      }
      ++*(_DWORD *)(v222 + 5660);
    }
    v218 = RaUnitAsyncError(v6, v75);
    goto LABEL_461;
  }
  v95 = 0;
  v230 = 0;
  if ( *(_BYTE *)(v4 + 2) == 40 )
  {
    v96 = *(_BYTE **)(v4 + 64);
  }
  else
  {
    v96 = *(_BYTE **)(v4 + 24);
  }
  if ( !v38 || *v38 != 29 || !v96 )
  {
    v97 = v233;
    goto LABEL_188;
  }
  v85 = MmIsAddressValid(v96) == 0;
  v97 = v233;
  if ( v85 || v233 < 9 || *v96 != 14 || v96[8] != 15 )
  {
LABEL_188:
    v98 = Irp;
    Irp->IoStatus.Status = 0;
    Irp->IoStatus.Information = v97;
    if ( !v38 )
    {
      goto LABEL_191;
    }
    goto LABEL_189;
  }
  v98 = Irp;
  v95 = 1;
  Irp->IoStatus.Status = 0;
  Irp->IoStatus.Information = v233;
LABEL_189:
  if ( *v38 == 59 && (v38[1] & 0x1F) == 0xF )
  {
    goto LABEL_192;
  }
LABEL_191:
  if ( v95 )
  {
LABEL_192:
    Pool = (PIO_WORKITEM *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x10uLL, 0x49576152u, *(void **)(v6 + 8));
    if ( Pool )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v6 + 8));
      *Pool = WorkItem;
      if ( WorkItem )
      {
        Pool[1] = (PIO_WORKITEM)v98;
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 1032));
        IoQueueWorkItem(*Pool, RaidUpdateUnitIdentityWorkRoutine, CriticalWorkQueue, Pool);
        v230 = 1;
        goto LABEL_287;
      }
      ExFreePoolWithTag(Pool, 'IWaR');
    }
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(v6 + 24) + 32LL), BusRelations);
    goto LABEL_287;
  }
  if ( (*(_BYTE *)(v6 + 136) & 2) == 0
    && *(_DWORD *)(v6 + 3432) != 17
    && (!(unsigned int)Feature_SteelixLbaSizeFix__private_IsEnabledDeviceUsageNoInline()
     || (v101 = *(_QWORD *)(v6 + 3600)) == 0
     || !*(_QWORD *)(v101 + 112)) )
  {
LABEL_248:
    v102 = v231;
    goto LABEL_249;
  }
  v102 = v231;
  if ( v38 )
  {
    v103 = *v38;
    if ( !v231 && (v103 == 37 || v103 == 0x9E) )
    {
      v104 = *(_DWORD *)(v6 + 3616);
      if ( (v104 & 1) == 0 || v103 == 0x9E && (v104 & 2) == 0 )
      {
        if ( v96 )
        {
          if ( MmIsAddressValid(v96) )
          {
            v105 = *(_QWORD *)(v6 + 160);
            v106 = 0LL;
            v107 = *(_DWORD *)(v6 + 104);
            if ( v105 )
            {
              v106 = (const char *)(v105 + 90);
            }
            else
            {
              v108 = *(_QWORD *)(v6 + 152);
              if ( v108 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 608LL) + 184LL) & 0x40) != 0 )
              {
                v106 = (const char *)(v108 + 41);
              }
            }
            if ( _interlockedbittestandset((volatile signed __int32 *)(v6 + 512), 8u) )
            {
              if ( byte_140176518 < 0 )
              {
                v120 = (const char *)&word_140155038;
                if ( v106 )
                {
                  v120 = v106;
                }
                McTemplateK0zqjuuussss_EtwWriteTransfer(
                  BYTE1(v107),
                  v6 + 177,
                  v6 + 168,
                  *(const wchar_t **)(*(_QWORD *)(v6 + 24) + 4720LL),
                  *(_DWORD *)(*(_QWORD *)(v6 + 24) + 56LL),
                  *(_QWORD *)(v6 + 24) + 5064LL,
                  v107,
                  SBYTE1(v107),
                  SBYTE2(v107),
                  (const char *)(v6 + 168),
                  (const char *)(v6 + 177),
                  (const char *)(v6 + 242),
                  v120);
              }
              goto LABEL_287;
            }
            v109 = 1;
            v110 = *(unsigned __int8 **)(v75 + 184);
            v111 = 512;
            if ( *v38 == 37 )
            {
              HIBYTE(v234) = v110[4];
              BYTE2(v234) = v110[5];
              BYTE1(v234) = v110[6];
              LOBYTE(v234) = v110[7];
              v112 = v234;
              HIBYTE(v244) = 0;
              *(_DWORD *)((char *)&v244 + 3) = *v110;
              BYTE2(v244) = v110[1];
              BYTE1(v244) = v110[2];
              LOBYTE(v244) = v110[3];
              v113 = v244;
              if ( v234 < 0x200 )
              {
                v109 = 0;
                goto LABEL_230;
              }
              v114 = v234;
              for ( j = v234 & (v234 - 1); j; j &= j - 1 )
              {
                v114 = j;
              }
            }
            else
            {
              HIBYTE(v232) = v110[8];
              BYTE2(v232) = v110[9];
              BYTE1(v232) = v110[10];
              LOBYTE(v232) = v110[11];
              v112 = v232;
              HIBYTE(v240) = *v110;
              BYTE6(v240) = v110[1];
              BYTE5(v240) = v110[2];
              BYTE4(v240) = v110[3];
              BYTE3(v240) = v110[4];
              BYTE2(v240) = v110[5];
              BYTE1(v240) = v110[6];
              LOBYTE(v240) = v110[7];
              v113 = v240;
              if ( v232 < 0x200 )
              {
                v109 = 0;
                goto LABEL_230;
              }
              v114 = v232;
              for ( k = v232 & (v232 - 1); k; k &= k - 1 )
              {
                v114 = k;
              }
            }
            if ( v113 * v112 >= 0x100000 )
            {
              LODWORD(v112) = v114;
            }
            else
            {
              v109 = 0;
            }
LABEL_230:
            if ( v109 )
            {
              v119 = *(_DWORD *)(v6 + 3616) | 1;
              *(_DWORD *)(v6 + 932) = v112;
              *(_DWORD *)(v6 + 3616) = v119;
              *(_QWORD *)(v6 + 3464) = v113;
              if ( *v38 == 0x9E )
              {
                *(_DWORD *)(v6 + 3616) = v119 | 2;
              }
            }
            else
            {
              if ( !*(_DWORD *)(v6 + 932) )
              {
                if ( (*(_BYTE *)(v6 + 136) & 2) != 0 )
                {
                  v111 = 4096;
                }
                *(_DWORD *)(v6 + 932) = v111;
              }
              if ( *(_QWORD *)(v6 + 3464) )
              {
                if ( (byte_140176518 & 0x20) != 0 )
                {
                  v117 = (const char *)&word_140155038;
                  if ( v106 )
                  {
                    v117 = v106;
                  }
                  McTemplateK0zqjuuussssxq_EtwWriteTransfer(
                    BYTE1(v107),
                    v6 + 177,
                    v6 + 168,
                    *(const wchar_t **)(*(_QWORD *)(v6 + 24) + 4720LL),
                    *(_DWORD *)(*(_QWORD *)(v6 + 24) + 56LL),
                    *(_QWORD *)(v6 + 24) + 5064LL,
                    v107,
                    SBYTE1(v107),
                    SBYTE2(v107),
                    (const char *)(v6 + 168),
                    (const char *)(v6 + 177),
                    (const char *)(v6 + 242),
                    v117,
                    v113,
                    v112);
                }
                v118 = *(_DWORD *)(v6 + 3616);
                *(_DWORD *)(v6 + 3620) = v112;
                *(_QWORD *)(v6 + 3624) = v113;
                *(_DWORD *)(v6 + 3616) = v118 ^ (v118 ^ (v118 + 4)) & 0x3FFFC;
                _interlockedbittestandreset((volatile signed __int32 *)(v6 + 512), 8u);
                goto LABEL_287;
              }
            }
            _interlockedbittestandreset((volatile signed __int32 *)(v6 + 512), 8u);
            goto LABEL_287;
          }
          goto LABEL_248;
        }
      }
    }
  }
LABEL_249:
  if ( (*(_BYTE *)(v6 + 136) & 2) == 0
    || !v38
    || v102
    || *v38 != 0x95
    || v38[1]
    || (*(_DWORD *)(v6 + 3616) & 1) == 0
    || FeatureServicingScsiPassthroughRobustness && (*(_DWORD *)(v6 + 3484) & 1) != 0
    || !v96
    || !MmIsAddressValid(v96) )
  {
    goto LABEL_287;
  }
  v121 = *(_QWORD *)(v6 + 3416);
  HIBYTE(v242) = v96[72];
  BYTE6(v242) = v96[73];
  BYTE5(v242) = v96[74];
  BYTE4(v242) = v96[75];
  BYTE3(v242) = v96[76];
  BYTE2(v242) = v96[77];
  BYTE1(v242) = v96[78];
  LOBYTE(v242) = v96[79];
  v122 = v242 * *(unsigned int *)(v6 + 932);
  if ( v121 != v122 )
  {
    *(_QWORD *)(v6 + 3416) = v122;
    v121 = v122;
  }
  if ( v121 )
  {
    if ( *(_QWORD *)(v6 + 3440) )
    {
      goto LABEL_287;
    }
    ZoneCountFromUnit = GetZoneCountFromUnit(v6);
    v130 = RaidAllocatePool(POOL_FLAG_NON_PAGED, ZoneCountFromUnit, 0x525A6152u, *(void **)(v6 + 8));
    *(_QWORD *)(v6 + 3440) = v130;
    if ( v130 )
    {
      v131 = (ULONG *)RaidAllocatePool(
                        POOL_FLAG_NON_PAGED,
                        (ZoneCountFromUnit + 3) & 0xFFFFFFFC,
                        0x525A6152u,
                        *(void **)(v6 + 8));
      if ( v131 )
      {
        RtlInitializeBitMap((PRTL_BITMAP)(v6 + 3448), v131, ZoneCountFromUnit);
        RtlClearAllBits((PRTL_BITMAP)(v6 + 3448));
        if ( FeatureServicingScsiPassthroughRobustness )
        {
          *(_DWORD *)(v6 + 3484) |= 1u;
        }
        goto LABEL_287;
      }
    }
    v132 = *(void **)(v6 + 3440);
    if ( v132 )
    {
      ExFreePoolWithTag(v132, 'RZaR');
      *(_QWORD *)(v6 + 3440) = 0LL;
    }
    *(_BYTE *)(v6 + 507) |= 1u;
LABEL_286:
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v6 + 8));
    goto LABEL_287;
  }
  v123 = *(_QWORD *)(v6 + 160);
  v124 = 0LL;
  v125 = *(_DWORD *)(v6 + 104);
  if ( v123 )
  {
    v124 = (const char *)(v123 + 90);
  }
  else
  {
    v126 = *(_QWORD *)(v6 + 152);
    if ( v126 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 608LL) + 184LL) & 0x40) != 0 )
    {
      v124 = (const char *)(v126 + 41);
    }
  }
  if ( FeatureServicingScsiPassthroughRobustness )
  {
    if ( (byte_140176514 & 2) != 0 )
    {
      v127 = (const char *)&word_140155038;
      if ( v124 )
      {
        v127 = v124;
      }
      McTemplateK0zqjuuussssxx_EtwWriteTransfer(
        v125 >> 8,
        *(_QWORD *)(v6 + 24) + 5064LL,
        v6 + 242,
        *(const wchar_t **)(*(_QWORD *)(v6 + 24) + 4720LL),
        *(_DWORD *)(*(_QWORD *)(v6 + 24) + 56LL),
        *(_QWORD *)(v6 + 24) + 5064LL,
        v125,
        SBYTE1(v125),
        SBYTE2(v125),
        (const char *)(v6 + 168),
        (const char *)(v6 + 177),
        (const char *)(v6 + 242),
        v127,
        0,
        v242);
    }
  }
  else
  {
    if ( (byte_140176514 & 2) == 0 )
    {
      goto LABEL_287;
    }
    v128 = (const char *)&word_140155038;
    if ( v124 )
    {
      v128 = v124;
    }
    McTemplateK0zqjuuussssx_EtwWriteTransfer(
      BYTE1(v125),
      v6 + 177,
      v6 + 168,
      *(const wchar_t **)(*(_QWORD *)(v6 + 24) + 4720LL),
      *(_DWORD *)(*(_QWORD *)(v6 + 24) + 56LL),
      *(_QWORD *)(v6 + 24) + 5064LL,
      v125,
      SBYTE1(v125),
      SBYTE2(v125),
      (const char *)(v6 + 168),
      (const char *)(v6 + 177),
      (const char *)(v6 + 242),
      v128,
      0);
  }
  if ( FeatureServicingScsiPassthroughRobustness )
  {
    *(_DWORD *)(v6 + 3484) |= 2u;
    goto LABEL_286;
  }
LABEL_287:
  v133 = v98->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(v133->SecurityQos) == 40 )
  {
    v134 = (ULONG_PTR)v133[4].SecurityQos;
  }
  else
  {
    v134 = (ULONG_PTR)v133[2].SecurityQos;
  }
  v135 = *(_QWORD **)(v134 + 224);
  if ( (*(_BYTE *)(v134 + 16) & 2) != 0 )
  {
    v136 = (int *)v135[70];
    v137 = v134 + 48;
    v138 = (KSPIN_LOCK *)&v136[16 * *(unsigned int *)(v134 + 84) + 16];
    memset(&v252, 0, sizeof(v252));
    v139 = KeGetCurrentIrql();
    v140 = v138 + 5;
    if ( v139 == 2 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v140, &v252);
      v141 = *(_BYTE *)(v134 + 16);
      v142 = *v136;
      if ( (v141 & 2) == 0 )
      {
LABEL_306:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
LABEL_321:
        if ( StorEtwLoggingEnabled )
        {
          v255 = 0LL;
          IoGetActivityIdIrp(Irp, &v255);
          if ( byte_140176512 < 0 )
          {
            McTemplateK0dud_EtwWriteTransfer(v158, v157, &v255, v159, 4);
          }
        }
        goto LABEL_324;
      }
      *(_BYTE *)(v134 + 16) = v141 & 0xFD;
      v143 = *(_QWORD *)v137;
      v144 = *v138;
      if ( *(_QWORD *)(*(_QWORD *)v137 + 8LL) == v137 )
      {
        v145 = *(_QWORD **)(v134 + 56);
        if ( *v145 == v137 )
        {
          *v145 = v143;
          *(_QWORD *)(v143 + 8) = v145;
          if ( (*(_DWORD *)(v134 + 96) & 1) == 0 )
          {
LABEL_301:
            if ( (v142 & 4) == 0 && v144 == v137 )
            {
              if ( (KSPIN_LOCK *)*v138 == v138 )
              {
                *((_DWORD *)v138 + 12) = -1;
              }
              else
              {
                *((_DWORD *)v138 + 12) = *(_DWORD *)(*v138 + 32);
              }
            }
            goto LABEL_306;
          }
          v146 = v134 + 64;
          if ( v138[4] == v134 + 64 )
          {
            v138[4] = *(_QWORD *)v146;
          }
          v147 = *(_QWORD *)v146;
          if ( *(_QWORD *)(*(_QWORD *)v146 + 8LL) == v146 )
          {
            v148 = *(KSPIN_LOCK **)(v134 + 72);
            if ( *v148 == v146 )
            {
              *v148 = v147;
              *(_QWORD *)(v147 + 8) = v148;
              *(_DWORD *)(v134 + 96) &= ~1u;
              goto LABEL_301;
            }
          }
        }
      }
LABEL_330:
      __fastfail(3u);
    }
    KeAcquireInStackQueuedSpinLock(v140, &v252);
    v149 = *(_BYTE *)(v134 + 16);
    v150 = *v136;
    if ( (v149 & 2) != 0 )
    {
      *(_BYTE *)(v134 + 16) = v149 & 0xFD;
      v151 = *(_QWORD *)v137;
      v152 = *v138;
      if ( *(_QWORD *)(*(_QWORD *)v137 + 8LL) != v137 )
      {
        goto LABEL_330;
      }
      v153 = *(_QWORD **)(v134 + 56);
      if ( *v153 != v137 )
      {
        goto LABEL_330;
      }
      *v153 = v151;
      *(_QWORD *)(v151 + 8) = v153;
      if ( (*(_DWORD *)(v134 + 96) & 1) != 0 )
      {
        v154 = v134 + 64;
        if ( v138[4] == v134 + 64 )
        {
          v138[4] = *(_QWORD *)v154;
        }
        v155 = *(_QWORD *)v154;
        if ( *(_QWORD *)(*(_QWORD *)v154 + 8LL) != v154 )
        {
          goto LABEL_330;
        }
        v156 = *(KSPIN_LOCK **)(v134 + 72);
        if ( *v156 != v154 )
        {
          goto LABEL_330;
        }
        *v156 = v155;
        *(_QWORD *)(v155 + 8) = v156;
        *(_DWORD *)(v134 + 96) &= ~1u;
      }
      if ( (v150 & 4) == 0 && v152 == v137 )
      {
        if ( (KSPIN_LOCK *)*v138 == v138 )
        {
          *((_DWORD *)v138 + 12) = -1;
        }
        else
        {
          *((_DWORD *)v138 + 12) = *(_DWORD *)(*v138 + 32);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&v252);
    goto LABEL_321;
  }
LABEL_324:
  StorUnmapSenseInfo(v134, *(void **)(v135[3] + 8LL));
  v160 = v135[450];
  if ( v160 && *(_QWORD *)(v160 + 112) )
  {
    v161 = *(unsigned int *)(v134 + 800);
    if ( (_DWORD)v161 != -1
      && _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v160 + 80) + 72 * v161 + 36)) < 0 )
    {
      KeBugCheckEx(0x176u, 2uLL, 1uLL, v134, v160 + 64);
    }
    v162 = v134;
    v163 = v135;
  }
  else
  {
    v164 = v135[3];
    v162 = v134;
    v163 = v135;
    if ( *(_QWORD *)(v164 + 5616) )
    {
      v165 = *(_DWORD **)(v134 + 792);
      if ( *v165 == 1 && v165[1] == 24 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v164 + 5640)
                                                        + ((unsigned __int64)(unsigned int)v165[2] << 6)
                                                        + 40));
        v166 = *(_QWORD *)(v134 + 792);
        *(_OWORD *)v166 = 0LL;
        *(_QWORD *)(v166 + 16) = 0LL;
      }
    }
  }
  if ( BYTE2(v133->SecurityQos) == 40 )
  {
    if ( (*(_BYTE *)(v162 + 16) & 0x40) != 0 )
    {
      v167 = *(_QWORD *)(v162 + 752);
      PerformanceFrequency.QuadPart = 1LL;
      if ( v167 )
      {
        if ( UseQPCTime )
        {
          v168 = KeQueryPerformanceCounter(&PerformanceFrequency);
        }
        else
        {
          v168.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v169 = v168;
        *(_BYTE *)(v167 + 3) = BYTE3(v133->SecurityQos);
        *(_DWORD *)(v167 + 12) = v133[1].SecurityQos;
        if ( ((__int64)v133[1].SecurityQos & 0x40) != 0 )
        {
          *(_DWORD *)(v167 + 16) = HIDWORD(v133[2].AccessState);
        }
        if ( BYTE3(v133->SecurityQos) == 48 )
        {
          *(_DWORD *)(v167 + 64) = v133[1].FullCreateOptions;
        }
        if ( !v133->FullCreateOptions )
        {
          AccessState = (unsigned int)v133[2].AccessState;
          v171 = 0LL;
          if ( AccessState )
          {
            while ( 1 )
            {
              v172 = *((unsigned int *)&v133[5].SecurityQos + v171);
              if ( (unsigned int)v172 >= 0x80 )
              {
                DesiredAccess = v133->DesiredAccess;
                if ( (unsigned int)v172 <= (unsigned int)DesiredAccess )
                {
                  v174 = (__int64)v133 + v172;
                  if ( *(_DWORD *)((char *)&v133->SecurityQos + v172) == 64 && v172 + 40 <= DesiredAccess )
                  {
                    break;
                  }
                }
              }
              v171 = (unsigned int)(v171 + 1);
              if ( (unsigned int)v171 >= AccessState )
              {
                goto LABEL_353;
              }
            }
            *(_BYTE *)(v167 + 4) = *(_BYTE *)(v174 + 8);
            *(_QWORD *)(v167 + 32) = *(_QWORD *)(v174 + 16);
            *(_BYTE *)(v167 + 11) = *(_BYTE *)(v174 + 9);
          }
          else
          {
LABEL_353:
            *(_BYTE *)(v167 + 3) = 48;
            *(_DWORD *)(v167 + 64) = -1073741811;
          }
        }
        if ( UseQPCTime )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v169.QuadPart )
        {
          v178 = PerformanceCounter.QuadPart - v169.QuadPart;
        }
        else
        {
          v178 = PerformanceCounter.QuadPart - v169.QuadPart - 1;
        }
        if ( UseQPCTime )
        {
          v177 = PerformanceFrequency;
          v179 = 0;
          if ( PerformanceFrequency.QuadPart && v178 )
          {
            v180 = v178 / PerformanceFrequency.QuadPart;
            v178 = 1000 * (v178 % PerformanceFrequency.QuadPart);
            v176.QuadPart = 10000 * (v178 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart;
            v179 = 10000 * (v178 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
                 + 16 * (-24 * v180 + v178 / PerformanceFrequency.QuadPart);
          }
        }
        else
        {
          v179 = v178;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
        {
          McTemplateK0zx_EtwWriteTransfer(
            v177.QuadPart,
            v176.QuadPart,
            v178,
            L"Translate STORAGE_REQUEST_BLOCK result",
            v179);
        }
      }
      v181 = 0;
      *(_QWORD *)(*(_QWORD *)(v162 + 752) + 48LL) = *(_QWORD *)(v162 + 176);
      *(_QWORD *)(*(_QWORD *)(v162 + 752) + 24LL) = *(_QWORD *)(v162 + 184);
      *(_QWORD *)(*(_QWORD *)(v162 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v162 + 752) + 40LL) = 0LL;
      Irp->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = *(_QWORD *)(v162 + 752);
      *(_BYTE *)(v162 + 16) &= ~0x40u;
      *(_QWORD *)(v162 + 752) = 0LL;
    }
    else
    {
      v181 = 0;
      v133[4].SecurityQos = 0LL;
      *(_QWORD *)&v133[2].DesiredAccess = *(_QWORD *)(v162 + 184);
      v133[4].AccessState = 0LL;
      if ( *(_QWORD *)(v162 + 192) )
      {
        if ( ((__int64)v133[1].SecurityQos & 0xC0) == 0xC0 )
        {
          v182 = (unsigned int)v133[2].AccessState;
          v183 = 0;
          if ( v182 )
          {
            while ( 1 )
            {
              v184 = *((unsigned int *)&v133[5].SecurityQos + v183);
              if ( (unsigned int)v184 >= 0x80 )
              {
                v185 = v133->DesiredAccess;
                if ( (unsigned int)v184 <= (unsigned int)v185 )
                {
                  v186 = (__int64)v133 + v184;
                  if ( *(_DWORD *)((char *)&v133->SecurityQos + v184) == 1 && v184 + 24 <= v185 )
                  {
                    break;
                  }
                }
              }
              if ( ++v183 >= v182 )
              {
                goto LABEL_381;
              }
            }
            if ( v186 )
            {
              *(_QWORD *)(v186 + 16) = *(_QWORD *)(v162 + 192);
            }
          }
        }
      }
LABEL_381:
      v187 = (int)v133[1].SecurityQos;
      if ( (v187 & 0x2000000) != 0 )
      {
        LODWORD(v133[1].SecurityQos) = v187 & 0xFDFFFFFF;
      }
    }
  }
  else
  {
    v181 = 0;
    v133[2].SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(v162 + 176);
    v133[1].SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(v162 + 184);
    AccessState_high = HIDWORD(v133->AccessState);
    v133[2].AccessState = 0LL;
    *(_QWORD *)&v133[1].DesiredAccess = 0LL;
    if ( (AccessState_high & 0x2000000) != 0 )
    {
      HIDWORD(v133->AccessState) = AccessState_high & 0xFDFFFFFF;
    }
  }
  RaidXrbDeallocateResources(v162, 1);
  if ( BYTE2(v133->SecurityQos) == 40 )
  {
    v190 = (int)v133[1].SecurityQos;
  }
  else
  {
    v190 = HIDWORD(v133->AccessState);
  }
  if ( (v190 & 0x4000) == 0 )
  {
    v189 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v191 = *(_DWORD *)(v189 + v163[5]);
    if ( (v191 & 1) != 0 )
    {
LABEL_392:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v163 + 258, 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(v163 + 65), 0, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v192 = v191;
        v191 = _InterlockedCompareExchange((volatile signed __int32 *)(v189 + v163[5]), v191 - 2, v191);
        if ( v192 == v191 )
        {
          break;
        }
        if ( (v191 & 1) != 0 )
        {
          goto LABEL_392;
        }
      }
    }
  }
  if ( !v230 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
    {
      v193 = (__int64)Irp;
    }
    else
    {
      v193 = (__int64)Irp;
      if ( WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v224) = Irp->IoStatus.Status;
        WPP_SF_qqD(
          WPP_GLOBAL_Control->Logger,
          0x15u,
          (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
          v6,
          Irp,
          v224);
      }
    }
    if ( (qword_140175460 & 0x10) != 0 )
    {
      RaidLogRequestComplete(*(_QWORD *)(v6 + 24), v193, *(__int64 *)&v253.Data1);
    }
    v85 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(v193 + 141) = -84;
    if ( v85 )
    {
      goto LABEL_459;
    }
    v253 = 0LL;
    IoGetActivityIdIrp((PIRP)v193, &v253);
    v195 = *(_QWORD *)(v193 + 184);
    if ( *(_BYTE *)v195 == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_459;
      }
      v197 = &EventNonReadWriteRequestComplete;
      goto LABEL_458;
    }
    if ( *(_BYTE *)v195 != 15 )
    {
      if ( *(_BYTE *)v195 != 27 )
      {
        goto LABEL_459;
      }
      if ( *(_BYTE *)(v195 + 1) == 7 && !*(_DWORD *)(v195 + 8) )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v196 = *(int **)(v193 + 56);
          if ( v196 )
          {
            v181 = *v196;
          }
          LODWORD(v224) = *(_DWORD *)(v193 + 48);
          LODWORD(BugCheckParameter4) = v181;
          McTemplateK0pqd_EtwWriteTransfer(v194, v195, &v253, v193, BugCheckParameter4, v224);
        }
        goto LABEL_459;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_459;
      }
      v197 = &EventPnpRequestComplete;
LABEL_458:
      LODWORD(BugCheckParameter4) = *(_DWORD *)(v193 + 48);
      McTemplateK0pd_EtwWriteTransfer(v194, v197, &v253, v193, BugCheckParameter4);
      goto LABEL_459;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_459;
    }
    v198 = *(_QWORD *)(v195 + 8);
    v199 = 0;
    v200 = 0;
    v201 = 0;
    v202 = 0;
    v203 = 0;
    if ( *(_BYTE *)(v198 + 2) == 40 )
    {
      v204 = 0LL;
      if ( *(_DWORD *)(v198 + 20) )
      {
        goto LABEL_459;
      }
      v205 = *(_DWORD *)(v198 + 56);
      v206 = 0LL;
      if ( !v205 )
      {
        goto LABEL_432;
      }
      while ( 1 )
      {
        v207 = *(unsigned int *)(v198 + 4LL * (unsigned int)v206 + 120);
        if ( (unsigned int)v207 < 0x80 )
        {
          goto LABEL_430;
        }
        v208 = *(unsigned int *)(v198 + 16);
        if ( (unsigned int)v207 >= (unsigned int)v208 )
        {
          goto LABEL_430;
        }
        v209 = (unsigned int)v207;
        v210 = *(_DWORD *)(v207 + v198) - 64;
        if ( v210 )
        {
          v211 = v210 - 1;
          if ( v211 )
          {
            if ( v211 == 1 && v209 + 40 <= v208 )
            {
              if ( *(_DWORD *)(v209 + v198 + 12) )
              {
                v204 = (unsigned __int8 *)(v209 + v198 + 32);
              }
              v199 = *(_BYTE *)(v209 + v198 + 8);
              v206 = *(_BYTE **)(v209 + v198 + 24);
              v200 = *(_BYTE *)(v209 + v198 + 9);
              goto LABEL_432;
            }
            goto LABEL_430;
          }
          v212 = v209 + 56;
        }
        else
        {
          v212 = v209 + 40;
        }
        if ( v212 <= v208 )
        {
          if ( *(_BYTE *)(v209 + v198 + 10) )
          {
            v204 = (unsigned __int8 *)(v209 + v198 + 24);
          }
          v199 = *(_BYTE *)(v209 + v198 + 8);
          v206 = *(_BYTE **)(v209 + v198 + 16);
          v200 = *(_BYTE *)(v209 + v198 + 9);
LABEL_432:
          if ( v204 )
          {
            v213 = *v204;
            v193 = (__int64)Irp;
            goto LABEL_438;
          }
          goto LABEL_459;
        }
LABEL_430:
        LODWORD(v206) = (_DWORD)v206 + 1;
        if ( (unsigned int)v206 >= v205 )
        {
          v206 = 0LL;
          goto LABEL_432;
        }
      }
    }
    v213 = *(unsigned __int8 *)(v198 + 72);
    v206 = *(_BYTE **)(v198 + 32);
    v200 = *(_BYTE *)(v198 + 11);
    v199 = *(_BYTE *)(v198 + 4);
    if ( *(_BYTE *)(v198 + 2) )
    {
      goto LABEL_459;
    }
LABEL_438:
    LOBYTE(v213) = v213 - 8;
    if ( (v213 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v198 + 3) == 1 || !v206 || !v200 )
      {
        goto LABEL_454;
      }
      v214 = 0;
      v213 = (unsigned __int64)&v206[v200];
      v215 = v206 + 8;
      if ( (unsigned __int8)((*v206 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v215 > v213 )
        {
          goto LABEL_453;
        }
        v202 = v206[2];
        v201 = v206[1] & 0xF;
        v203 = v206[3];
      }
      else
      {
        if ( (unsigned __int64)v215 > v213 )
        {
          goto LABEL_453;
        }
        v201 = v206[2] & 0xF;
        v216 = v200;
        if ( (unsigned int)(unsigned __int8)v206[7] + 8 <= v200 )
        {
          v216 = (unsigned __int8)v206[7] + 8;
        }
        v213 = (unsigned __int64)(v206 + 13);
        v217 = (unsigned __int64)&v206[v216];
        if ( (unsigned __int64)(v206 + 13) <= v217 )
        {
          v202 = v206[12];
        }
        if ( (unsigned __int64)(v206 + 14) <= v217 )
        {
          v203 = *(_BYTE *)v213;
        }
      }
      v214 = 1;
LABEL_453:
      if ( v214 )
      {
LABEL_455:
        LOBYTE(v228) = v203;
        LOBYTE(v227) = v202;
        LOBYTE(v226) = v201;
        LOBYTE(v225) = v199;
        LOBYTE(v224) = *(_BYTE *)(v198 + 3);
        LODWORD(BugCheckParameter4) = *(_DWORD *)(v193 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v213,
          v198,
          &v253,
          v193,
          BugCheckParameter4,
          v224,
          v225,
          v226,
          v227,
          v228,
          v193);
        goto LABEL_459;
      }
LABEL_454:
      v203 = 0;
      v202 = 0;
      v201 = 0;
      goto LABEL_455;
    }
LABEL_459:
    IofCompleteRequest(Irp, 1);
  }
  v218 = 1;
LABEL_461:
  result = v243 & 0x1C;
  if ( (v243 & 0x1C) != 0xC && v218 )
  {
    LOBYTE(v189) = 1;
    v220 = StorRemoveIoGatewayItem((__int64)&v247, &v246, v189);
    if ( v246 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v246 + 64) + 32LL) + 712LL))(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v246 + 64) + 32LL) + 704LL),
        v246 - 120,
        &v247,
        0LL);
    }
    if ( v220 )
    {
      RaidAdapterRestartQueues(*(_QWORD *)(v6 + 24), 0);
    }
    return RaidStartNextIoPacket(v6, v238, 0);
  }
  return result;
}
