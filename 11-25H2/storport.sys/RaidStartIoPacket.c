/*
 * XREFs of RaidStartIoPacket
 * Callers:
 *     RaidUnitProcessBusyRequest
 *     RaidUnitSubmitRequest
 *     RaUnitFlushSrb
 *     RaUnitScsiIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     GetZoneIndexFromUnitAndLba
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     PortSrbGetLbaFromCdb
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRestartGateway
 *     RaidAllocatePool
 *     RaidGetQosEntryForDeviceEntry
 *     RaidInsertDeviceQueue
 *     RaidUnitCompleteIrpRequest
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaUnitRequestPowerUp
 *     RaUnitStartIo
 *     StorIsIoGatewayPaused
 */

__int64 __fastcall RaidStartIoPacket(__int64 a1, __int64 a2, char a3)
{
  _BYTE *v3; // r14
  __int64 v4; // rsi
  __int64 v6; // rax
  __int64 v7; // r13
  char v8; // cl
  int v9; // r12d
  signed __int32 v10; // eax
  signed __int32 v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  char v14; // al
  unsigned __int8 *v16; // r9
  unsigned int v17; // edi
  unsigned int v18; // esi
  unsigned int *v19; // r11
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  int v22; // ebx
  __int64 v23; // r10
  unsigned __int8 v24; // r8
  unsigned int v25; // esi
  unsigned int *v26; // rdi
  __int64 v27; // rax
  unsigned __int64 v28; // r10
  int v29; // r11d
  char *v30; // rdx
  char v31; // cl
  unsigned __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rbx
  unsigned int v35; // r10d
  __int64 v36; // r9
  __int64 v37; // rcx
  char v38; // dl
  int v39; // eax
  __int64 v40; // rsi
  __int64 v41; // rdi
  unsigned __int8 v42; // bl
  ULONG v43; // r12d
  __int64 v44; // rsi
  ULONG v45; // r8d
  __int64 v46; // r9
  __int16 v47; // cx
  char *v48; // rax
  unsigned __int64 v49; // rcx
  char v50; // r12
  __int64 v51; // rax
  __int64 v52; // rsi
  unsigned int v53; // ebx
  unsigned __int64 v54; // r13
  KSPIN_LOCK *v55; // rdi
  unsigned __int64 v56; // rax
  __int64 v57; // rdi
  __int64 v58; // rsi
  char inserted; // bl
  __int64 v60; // r12
  __int64 v61; // rdi
  ULONG v62; // ecx
  __int64 v63; // rbx
  __int64 v64; // rbx
  int v65; // r9d
  unsigned int v66; // r8d
  __int64 v67; // rax
  int v68; // esi
  PSLIST_ENTRY IoResource; // rdx
  unsigned int v70; // ecx
  PSLIST_ENTRY v71; // rbx
  void *v72; // rcx
  size_t v73; // r8
  __int64 v74; // rdi
  char (__fastcall *v75)(__int64, __int64, __int64, char); // rax
  __int64 v76; // rcx
  unsigned int v77; // r13d
  __int64 v78; // rbx
  unsigned __int64 v79; // rcx
  _SLIST_HEADER *v80; // rsi
  _SLIST_HEADER *v81; // rdi
  bool v83; // zf
  int v84; // eax
  _BYTE *v85; // rdx
  unsigned int v86; // r8d
  unsigned int v87; // r11d
  unsigned int *v88; // r10
  __int64 v89; // rax
  unsigned __int64 v90; // r9
  int v91; // ecx
  unsigned __int64 v92; // r8
  signed __int32 v93; // r9d
  signed __int32 v94; // eax
  char v95; // al
  char v96; // al
  __int64 v97; // rdx
  __int64 v98; // rcx
  char v99; // al
  __int64 *v100; // rcx
  __int64 v101; // rcx
  char v102; // dl
  int v103; // eax
  ULONG_PTR LbaFromCdb; // rax
  __int64 ZoneIndexFromUnitAndLba; // rdi
  __int64 v106; // r8
  __int64 v107; // rsi
  unsigned __int8 v108; // bl
  __int64 v109; // r12
  char v110; // al
  char *v112; // r8
  unsigned int v113; // edi
  unsigned int v114; // esi
  unsigned int *v115; // rbx
  __int64 v116; // rax
  unsigned __int64 v117; // r9
  int v118; // r11d
  __int64 v119; // r10
  char v120; // cl
  int v121; // ebx
  int v122; // r11d
  int v123; // ecx
  _DWORD *v124; // rax
  __int64 v125; // rdx
  char v126; // r12
  unsigned __int8 v127; // r8
  char v128; // r9
  char v129; // di
  char v130; // r11
  unsigned __int64 v131; // rcx
  unsigned __int8 *v132; // r10
  int v133; // eax
  unsigned int *v134; // r13
  __int64 v135; // rax
  unsigned __int64 v136; // rbx
  int v137; // ecx
  char v138; // r10
  _BYTE *v139; // rax
  char *v140; // r11
  unsigned int v141; // eax
  unsigned int v142; // ebx
  ULONG v143; // r8d
  int v144; // r11d
  char v145; // al
  __int64 v146; // rax
  unsigned int v147; // ecx
  unsigned int v148; // r13d
  PSLIST_ENTRY v149; // rax
  _BYTE *v150; // rdx
  unsigned int v151; // edi
  unsigned int v152; // r11d
  unsigned int *v153; // r10
  __int64 v154; // rax
  unsigned __int64 v155; // r8
  int v156; // ecx
  int v157; // ecx
  _QWORD *v158; // rbx
  unsigned int v159; // ebx
  unsigned int v160; // r11d
  unsigned int *v161; // r10
  __int64 v162; // rax
  unsigned __int64 v163; // r8
  int v164; // ecx
  bool v165; // zf
  int v166; // ecx
  _DWORD *Pool; // rax
  ULONGLONG v168; // rdx
  int v169; // ecx
  __int64 v170; // rcx
  POHANDLE v171; // rcx
  __int64 v172; // rcx
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v174; // rbx
  _QWORD *v175; // rcx
  PSLIST_ENTRY v176; // r12
  PSLIST_ENTRY v177; // r15
  __int64 v178; // rax
  __int64 *v179; // rcx
  PSLIST_ENTRY v180; // r15
  __int64 v181; // rdx
  _IRP *v182; // rcx
  char v183; // [rsp+60h] [rbp-A0h]
  char v184; // [rsp+60h] [rbp-A0h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+68h] [rbp-98h] BYREF
  KIRQL v187; // [rsp+6Ch] [rbp-94h]
  signed __int32 v188; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v189; // [rsp+78h] [rbp-88h]
  __int64 v190; // [rsp+80h] [rbp-80h]
  __int64 v191; // [rsp+88h] [rbp-78h]
  __int64 v192; // [rsp+90h] [rbp-70h]
  int v193; // [rsp+98h] [rbp-68h] BYREF
  int v194; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v195; // [rsp+A0h] [rbp-60h]
  LARGE_INTEGER v196; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v197; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v198; // [rsp+C8h] [rbp-38h] BYREF
  PSLIST_ENTRY v199; // [rsp+D8h] [rbp-28h]
  PSLIST_ENTRY v200; // [rsp+E0h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  GUID Guid; // [rsp+100h] [rbp+0h] BYREF

  v3 = 0LL;
  ProcNumber = 0;
  v199 = 0LL;
  v4 = a2;
  LODWORD(v200) = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v198 = 0LL;
  v190 = a2;
  v195 = v6;
  v7 = *(_QWORD *)(v6 + 8);
  *(_QWORD *)&Guid.Data1 = v7;
  v191 = 0LL;
  v196.QuadPart = 0LL;
  v194 = 0;
  v193 = 0;
  if ( !*(_BYTE *)(a1 + 3368) )
  {
    goto LABEL_2;
  }
  v110 = *(_BYTE *)(v7 + 2);
  if ( v110 == 40 ? *(_DWORD *)(v7 + 20) : *(unsigned __int8 *)(v7 + 2) )
  {
    goto LABEL_2;
  }
  if ( v110 != 40 )
  {
    v112 = (char *)(v7 + 72);
    goto LABEL_194;
  }
  v112 = 0LL;
  if ( !*(_DWORD *)(v7 + 20) )
  {
    v113 = *(_DWORD *)(v7 + 56);
    v114 = 0;
    if ( !v113 )
    {
LABEL_193:
      v4 = a2;
      goto LABEL_194;
    }
    v115 = (unsigned int *)(v7 + 120);
    while ( 1 )
    {
      v116 = *v115;
      if ( (unsigned int)v116 >= 0x80 )
      {
        v117 = *(unsigned int *)(v7 + 16);
        if ( (unsigned int)v116 < (unsigned int)v117 )
        {
          v118 = *(_DWORD *)(v116 + v7);
          v119 = v116 + v7;
          if ( v118 == 64 )
          {
            if ( (unsigned __int64)(unsigned int)v116 + 40 <= v117 )
            {
              if ( *(_BYTE *)(v119 + 10) )
              {
                v112 = (char *)(v119 + 24);
              }
              goto LABEL_193;
            }
          }
          else
          {
            v144 = v118 - 65;
            if ( v144 )
            {
              if ( v144 == 1 && (unsigned __int64)(unsigned int)v116 + 40 <= v117 )
              {
                v4 = a2;
                if ( *(_DWORD *)(v119 + 12) )
                {
                  v112 = (char *)(v119 + 32);
                }
                break;
              }
            }
            else if ( (unsigned __int64)(unsigned int)v116 + 56 <= v117 )
            {
              v4 = a2;
              if ( *(_BYTE *)(v119 + 10) )
              {
                v112 = (char *)(v119 + 24);
              }
              break;
            }
          }
        }
      }
      ++v114;
      ++v115;
      if ( v114 >= v113 )
      {
        goto LABEL_193;
      }
    }
  }
LABEL_194:
  if ( v112
    && ((v120 = *v112, ((*v112 - 8) & 0x5D) == 0) || v120 == 37 || v120 == -98 || (unsigned __int8)(v120 - 94) <= 1u) )
  {
    v183 = 1;
  }
  else
  {
LABEL_2:
    v183 = 0;
  }
  v8 = *(_BYTE *)(v7 + 2);
  if ( v8 == 40 )
  {
    v9 = *(_DWORD *)(v7 + 24);
  }
  else
  {
    v9 = *(_DWORD *)(v7 + 12);
  }
  if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
  {
    v84 = v8 == 40 ? *(_DWORD *)(v7 + 20) : *(unsigned __int8 *)(v7 + 2);
    if ( v84 != 32 && v84 != 19 )
    {
      if ( v84 )
      {
        goto LABEL_133;
      }
      if ( v8 != 40 )
      {
        v85 = (_BYTE *)(v7 + 72);
        goto LABEL_132;
      }
      v85 = 0LL;
      if ( !*(_DWORD *)(v7 + 20) )
      {
        v86 = *(_DWORD *)(v7 + 56);
        v87 = 0;
        if ( v86 )
        {
          v88 = (unsigned int *)(v7 + 120);
          do
          {
            v89 = *v88;
            if ( (unsigned int)v89 >= 0x80 )
            {
              v90 = *(unsigned int *)(v7 + 16);
              if ( (unsigned int)v89 < (unsigned int)v90 )
              {
                v91 = *(_DWORD *)(v89 + v7);
                if ( v91 == 64 )
                {
                  if ( v89 + 40 <= v90 )
                  {
                    goto LABEL_198;
                  }
                }
                else
                {
                  v123 = v91 - 65;
                  if ( v123 )
                  {
                    if ( v123 == 1 && v89 + 40 <= v90 )
                    {
                      if ( *(_DWORD *)(v89 + v7 + 12) )
                      {
                        v85 = (_BYTE *)(v89 + v7 + 32);
                      }
                      break;
                    }
                  }
                  else if ( v89 + 56 <= v90 )
                  {
LABEL_198:
                    if ( *(_BYTE *)(v89 + v7 + 10) )
                    {
                      v85 = (_BYTE *)(v89 + v7 + 24);
                    }
                    break;
                  }
                }
              }
            }
            ++v87;
            ++v88;
          }
          while ( v87 < v86 );
        }
      }
LABEL_132:
      if ( !v85 || *v85 != 18 && *v85 != 0xA0 )
      {
LABEL_133:
        v92 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        v93 = *(_DWORD *)(v92 + *(_QWORD *)(a1 + 40));
        while ( (v93 & 1) == 0 )
        {
          v94 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + v92), v93 - 2, v93);
          v83 = v93 == v94;
          v93 = v94;
          if ( v83 )
          {
            goto LABEL_136;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
        }
LABEL_136:
        v95 = *(_BYTE *)(v7 + 3);
        if ( *(_BYTE *)(v7 + 2) == 40 )
        {
          v96 = ((v95 >> 7) & 0x80) + 56;
        }
        else if ( v95 < 0 )
        {
          v96 = -72;
        }
        else
        {
          v96 = 56;
        }
        *(_BYTE *)(v7 + 3) = v96;
        v83 = StorEtwLoggingEnabled == 0;
        *(_BYTE *)(v4 + 141) = -84;
        *(_DWORD *)(v4 + 48) = -1073740534;
        if ( v83 )
        {
          goto LABEL_141;
        }
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)v4, &Guid);
        v98 = *(_QWORD *)(v4 + 184);
        v99 = *(_BYTE *)v98;
        if ( *(_BYTE *)v98 != 15 )
        {
          if ( v99 == 14 )
          {
            if ( (byte_140176512 & 8) != 0 )
            {
              McTemplateK0pd_EtwWriteTransfer(v98, &EventNonReadWriteRequestComplete, &Guid, v4, *(_DWORD *)(v4 + 48));
            }
          }
          else if ( v99 == 27 )
          {
            if ( *(_BYTE *)(v98 + 1) != 7 || *(_DWORD *)(v98 + 8) )
            {
              if ( (byte_140176512 & 0x20) != 0 )
              {
                McTemplateK0pd_EtwWriteTransfer(v98, &EventPnpRequestComplete, &Guid, v4, *(_DWORD *)(v4 + 48));
              }
            }
            else if ( (byte_140176512 & 0x40) != 0 )
            {
              v124 = *(_DWORD **)(v4 + 56);
              if ( v124 )
              {
                LODWORD(v3) = *v124;
              }
              McTemplateK0pqd_EtwWriteTransfer(v98, v97, &Guid, v4, (_DWORD)v3, *(_DWORD *)(v4 + 48));
            }
          }
          goto LABEL_141;
        }
        if ( byte_140176511 >= 0 )
        {
LABEL_141:
          IofCompleteRequest((PIRP)v4, 0);
          _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2232));
          return 1LL;
        }
        v125 = *(_QWORD *)(v98 + 8);
        v126 = 0;
        v127 = 0;
        v128 = 0;
        v129 = 0;
        v130 = 0;
        if ( *(_BYTE *)(v125 + 2) != 40 )
        {
          v131 = *(unsigned __int8 *)(v125 + 72);
          v3 = *(_BYTE **)(v125 + 32);
          v127 = *(_BYTE *)(v125 + 11);
          v126 = *(_BYTE *)(v125 + 4);
          if ( !*(_BYTE *)(v125 + 2) )
          {
            goto LABEL_237;
          }
          goto LABEL_141;
        }
        v132 = 0LL;
        if ( *(_DWORD *)(v125 + 20) )
        {
          goto LABEL_141;
        }
        v133 = *(_DWORD *)(v125 + 56);
        v188 = 0;
        LODWORD(v192) = v133;
        if ( !v133 )
        {
          goto LABEL_284;
        }
        v134 = (unsigned int *)(v125 + 120);
        while ( 1 )
        {
          v135 = *v134;
          if ( (unsigned int)v135 >= 0x80 )
          {
            v136 = *(unsigned int *)(v125 + 16);
            if ( (unsigned int)v135 < (unsigned int)v136 )
            {
              v137 = *(_DWORD *)(v135 + v125);
              if ( v137 == 64 )
              {
                if ( v135 + 40 <= v136 )
                {
                  if ( *(_BYTE *)(v135 + v125 + 10) )
                  {
                    goto LABEL_281;
                  }
                  goto LABEL_282;
                }
              }
              else
              {
                v157 = v137 - 65;
                if ( v157 )
                {
                  if ( v157 == 1 && v135 + 40 <= v136 )
                  {
                    if ( *(_DWORD *)(v135 + v125 + 12) )
                    {
                      v132 = (unsigned __int8 *)(v135 + v125 + 32);
                    }
                    v3 = *(_BYTE **)(v135 + v125 + 24);
LABEL_283:
                    v126 = *(_BYTE *)(v135 + v125 + 8);
                    v127 = *(_BYTE *)(v135 + v125 + 9);
LABEL_284:
                    v4 = v190;
                    if ( v132 )
                    {
                      v131 = *v132;
LABEL_237:
                      LOBYTE(v131) = v131 - 8;
                      if ( (v131 & 0x5D) == 0 )
                      {
                        if ( *(_BYTE *)(v125 + 3) == 1 || !v3 || !v127 )
                        {
                          goto LABEL_239;
                        }
                        v138 = 0;
                        v131 = (unsigned __int64)&v3[v127];
                        v139 = v3 + 8;
                        if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
                        {
                          if ( (unsigned __int64)v139 <= v131 )
                          {
                            v129 = v3[2];
                            v128 = v3[1] & 0xF;
                            v130 = v3[3];
                            goto LABEL_271;
                          }
                        }
                        else if ( (unsigned __int64)v139 <= v131 )
                        {
                          v140 = v3 + 13;
                          v128 = v3[2] & 0xF;
                          v141 = v127;
                          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v127 )
                          {
                            v141 = (unsigned __int8)v3[7] + 8;
                          }
                          v131 = (unsigned __int64)&v3[v141];
                          if ( (unsigned __int64)v140 <= v131 )
                          {
                            v129 = v3[12];
                          }
                          if ( (unsigned __int64)(v3 + 14) > v131 )
                          {
                            v130 = 0;
                          }
                          else
                          {
                            v130 = *v140;
                          }
LABEL_271:
                          v138 = 1;
                        }
                        if ( !v138 )
                        {
LABEL_239:
                          v130 = 0;
                          v129 = 0;
                          v128 = 0;
                        }
                        McTemplateK0pduuuuup_EtwWriteTransfer(
                          v131,
                          v125,
                          &Guid,
                          v4,
                          *(_DWORD *)(v4 + 48),
                          *(_BYTE *)(v125 + 3),
                          v126,
                          v128,
                          v129,
                          v130,
                          v4);
                      }
                    }
                    goto LABEL_141;
                  }
                }
                else if ( v135 + 56 <= v136 )
                {
                  if ( *(_BYTE *)(v135 + v125 + 10) )
                  {
LABEL_281:
                    v132 = (unsigned __int8 *)(v135 + v125 + 24);
                  }
LABEL_282:
                  v3 = *(_BYTE **)(v135 + v125 + 16);
                  goto LABEL_283;
                }
              }
            }
          }
          ++v134;
          if ( ++v188 >= (unsigned int)v192 )
          {
            goto LABEL_284;
          }
        }
      }
    }
  }
  KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( *(_BYTE *)(v7 + 2) == 40 )
  {
    *(_PROCESSOR_NUMBER *)(v7 + 96) = ProcNumber;
    v191 = v7;
  }
  else
  {
    if ( !*(_QWORD *)(v7 + 40) )
    {
      *(_QWORD *)(v7 + 40) = *(_QWORD *)(v7 + 56);
    }
    *(_PROCESSOR_NUMBER *)(v7 + 56) = ProcNumber;
  }
  v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 896), 0, 0);
  v83 = (*(_BYTE *)(a1 + 136) & 2) == 0;
  v11 = v10;
  v188 = v10;
  v192 = -1LL;
  if ( v83 )
  {
    goto LABEL_40;
  }
  v12 = *(_QWORD *)(v4 + 184);
  if ( *(_BYTE *)v12 != 15 )
  {
    goto LABEL_40;
  }
  v13 = *(_QWORD *)(v12 + 8);
  v14 = *(_BYTE *)(v13 + 2);
  if ( v14 == 40 ? *(_DWORD *)(v13 + 20) : *(unsigned __int8 *)(v13 + 2) )
  {
    goto LABEL_40;
  }
  if ( v14 != 40 )
  {
    v24 = *(_BYTE *)(v13 + 10);
    v16 = (unsigned __int8 *)(v13 + 72);
    goto LABEL_157;
  }
  v16 = 0LL;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_22;
  }
  v17 = *(_DWORD *)(v13 + 56);
  v18 = 0;
  if ( !v17 )
  {
    goto LABEL_22;
  }
  v19 = (unsigned int *)(v13 + 120);
  while ( 1 )
  {
    v20 = *v19;
    if ( (unsigned int)v20 < 0x80 )
    {
      goto LABEL_21;
    }
    v21 = *(unsigned int *)(v13 + 16);
    if ( (unsigned int)v20 >= (unsigned int)v21 )
    {
      goto LABEL_21;
    }
    v22 = *(_DWORD *)(v13 + v20);
    v23 = v13 + v20;
    if ( v22 == 64 )
    {
      if ( (unsigned __int64)(unsigned int)v20 + 40 <= v21 )
      {
        if ( *(_BYTE *)(v23 + 10) )
        {
          v16 = (unsigned __int8 *)(v23 + 24);
        }
        goto LABEL_22;
      }
      goto LABEL_21;
    }
    v121 = v22 - 65;
    if ( !v121 )
    {
      break;
    }
    if ( v121 == 1 && (unsigned __int64)(unsigned int)v20 + 40 <= v21 )
    {
      if ( *(_DWORD *)(v23 + 12) )
      {
        v16 = (unsigned __int8 *)(v23 + 32);
      }
      goto LABEL_22;
    }
LABEL_21:
    ++v18;
    ++v19;
    if ( v18 >= v17 )
    {
      goto LABEL_22;
    }
  }
  if ( (unsigned __int64)(unsigned int)v20 + 56 > v21 )
  {
    goto LABEL_21;
  }
  if ( *(_BYTE *)(v23 + 10) )
  {
    v16 = (unsigned __int8 *)(v23 + 24);
  }
LABEL_22:
  v24 = 0;
  if ( !*(_DWORD *)(v13 + 20) )
  {
    v25 = *(_DWORD *)(v13 + 56);
    LODWORD(v192) = 0;
    if ( v25 )
    {
      v26 = (unsigned int *)(v13 + 120);
      do
      {
        v27 = *v26;
        if ( (unsigned int)v27 >= 0x80 )
        {
          v28 = *(unsigned int *)(v13 + 16);
          if ( (unsigned int)v27 < (unsigned int)v28 )
          {
            v29 = *(_DWORD *)(v27 + v13);
            if ( v29 == 64 )
            {
              if ( (unsigned __int64)(unsigned int)v27 + 40 <= v28 )
              {
                goto LABEL_155;
              }
            }
            else
            {
              v122 = v29 - 65;
              if ( v122 )
              {
                if ( v122 == 1 && (unsigned __int64)(unsigned int)v27 + 40 <= v28 )
                {
                  break;
                }
              }
              else if ( (unsigned __int64)(unsigned int)v27 + 56 <= v28 )
              {
LABEL_155:
                v24 = *(_BYTE *)(v27 + v13 + 10);
                break;
              }
            }
          }
        }
        ++v26;
        LODWORD(v192) = v192 + 1;
      }
      while ( (unsigned int)v192 < v25 );
    }
  }
  v11 = v188;
LABEL_157:
  if ( !v16 || ((*v16 - 10) & 0x5F) != 0 || !*(_DWORD *)(a1 + 932) )
  {
    goto LABEL_40;
  }
  v103 = *(_BYTE *)(v13 + 2) == 40 ? *(_DWORD *)(v13 + 24) : *(_DWORD *)(v13 + 12);
  if ( (v103 & 0x1000) == 0 || !*(_QWORD *)(a1 + 3440) )
  {
    goto LABEL_40;
  }
  LbaFromCdb = PortSrbGetLbaFromCdb(v16, v24);
  ZoneIndexFromUnitAndLba = (unsigned int)GetZoneIndexFromUnitAndLba(a1, LbaFromCdb);
  if ( RaidUpdateZoneIoReceiveWithStatus(a1 + 720, v190, v106) || v11 )
  {
    v38 = a3 | 0x20;
    a3 |= 0x20u;
    goto LABEL_41;
  }
  RtlInterlockedSetBitRun((PRTL_BITMAP)(a1 + 3448), ZoneIndexFromUnitAndLba, 1u);
  if ( (qword_140175460 & 0x1000) == 0 )
  {
    goto LABEL_40;
  }
  v83 = *(_BYTE *)(v7 + 2) == 40;
  v189 = 0LL;
  if ( !v83 )
  {
    v30 = (char *)(v7 + 72);
    goto LABEL_32;
  }
  v30 = 0LL;
  if ( *(_DWORD *)(v7 + 20) )
  {
    goto LABEL_32;
  }
  v159 = *(_DWORD *)(v7 + 56);
  v160 = 0;
  if ( !v159 )
  {
    goto LABEL_32;
  }
  v161 = (unsigned int *)(v7 + 120);
  while ( 2 )
  {
    v162 = *v161;
    if ( (unsigned int)v162 < 0x80 )
    {
      goto LABEL_350;
    }
    v163 = *(unsigned int *)(v7 + 16);
    if ( (unsigned int)v162 >= (unsigned int)v163 )
    {
      goto LABEL_350;
    }
    v164 = *(_DWORD *)(v162 + v7);
    if ( v164 == 64 )
    {
      if ( v162 + 40 <= v163 )
      {
        goto LABEL_357;
      }
      goto LABEL_350;
    }
    v169 = v164 - 65;
    if ( !v169 )
    {
      if ( v162 + 56 <= v163 )
      {
LABEL_357:
        if ( *(_BYTE *)(v162 + v7 + 10) )
        {
          v30 = (char *)(v162 + v7 + 24);
        }
        goto LABEL_32;
      }
      goto LABEL_350;
    }
    if ( v169 != 1 || v162 + 40 > v163 )
    {
LABEL_350:
      ++v160;
      ++v161;
      if ( v160 >= v159 )
      {
        goto LABEL_32;
      }
      continue;
    }
    break;
  }
  if ( *(_DWORD *)(v162 + v7 + 12) )
  {
    v30 = (char *)(v162 + v7 + 32);
  }
LABEL_32:
  v31 = *v30;
  if ( ((*v30 - 8) & 0xFD) != 0 )
  {
    if ( ((v31 - 40) & 0xFD) != 0 && ((v31 + 88) & 0xFD) != 0 )
    {
      if ( ((v31 + 120) & 0xFD) != 0 )
      {
        v32 = -1LL;
      }
      else
      {
        HIBYTE(v189) = v30[2];
        BYTE6(v189) = v30[3];
        BYTE5(v189) = v30[4];
        BYTE4(v189) = v30[5];
        BYTE3(v189) = v30[6];
        BYTE2(v189) = v30[7];
        BYTE1(v189) = v30[8];
        LOBYTE(v189) = v30[9];
        v32 = v189;
      }
    }
    else
    {
      BYTE3(v189) = v30[2];
      BYTE2(v189) = v30[3];
      BYTE1(v189) = v30[4];
      LOBYTE(v189) = v30[5];
      v32 = v189;
    }
  }
  else
  {
    v32 = (unsigned __int8)v30[3] | (((unsigned __int8)v30[2] | ((unsigned __int64)(v30[1] & 0x1F) << 8)) << 8);
  }
  v33 = *(_QWORD *)(a1 + 24);
  v34 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 3440) + ZoneIndexFromUnitAndLba);
  if ( v33 )
  {
    if ( *(_DWORD *)v33 != 1314275652 )
    {
      v35 = *(_DWORD *)(v33 + 4932);
      if ( v35 )
      {
        v36 = *(_QWORD *)(v33 + 4936);
        if ( v36 )
        {
          v37 = v36 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(v33 + 4928)) % v35);
          *(_DWORD *)v37 = 47;
          *(_QWORD *)(v37 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v37 + 8) = v32;
          *(_QWORD *)(v37 + 16) = ZoneIndexFromUnitAndLba;
          *(_QWORD *)(v37 + 24) = v34;
          *(_QWORD *)(v37 + 32) = 1LL;
        }
      }
    }
  }
LABEL_40:
  v38 = a3;
LABEL_41:
  v39 = *(unsigned __int8 *)(v7 + 2);
  if ( (_BYTE)v39 == 40 )
  {
    v39 = *(_DWORD *)(v7 + 20);
  }
  if ( v39 == 9 )
  {
    goto LABEL_44;
  }
  if ( v39 == 8 )
  {
    v83 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 467LL) == 0;
  }
  else
  {
    switch ( v39 )
    {
      case 0:
      case 2:
      case 7:
      case 18:
      case 19:
      case 23:
      case 32:
      case 36:
      case 37:
        goto LABEL_44;
      case 16:
        v146 = *(_QWORD *)(a1 + 24);
        if ( !v146 || *(_DWORD *)v146 != 1094997074 )
        {
          goto LABEL_45;
        }
        v83 = (*(_BYTE *)(v146 + 604) & 0x10) == 0;
        break;
      default:
        goto LABEL_45;
    }
  }
  if ( !v83 )
  {
LABEL_44:
    if ( (v9 & 0x100800) != 0 )
    {
      goto LABEL_45;
    }
  }
  else
  {
LABEL_45:
    v40 = v195;
    a3 = v38 | 8;
    *(_QWORD *)(v195 + 16) = 0LL;
    if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
      && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
    {
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
      goto LABEL_58;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 24) + 4960LL) )
    {
      goto LABEL_58;
    }
  }
  if ( KeGetCurrentIrql() >= 2u || *(char *)(a1 + 504) < 0 || (*(_BYTE *)(a1 + 505) & 1) != 0 )
  {
    v107 = *(_QWORD *)(a1 + 24);
    v108 = 0;
    v109 = *(_QWORD *)(v190 + 184);
    if ( *(_QWORD *)(v107 + 4960) )
    {
      if ( (*(_BYTE *)(v107 + 108) & 1) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v107 + 5280));
        if ( (*(_BYTE *)(v107 + 108) & 2) != 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v107 + 5288));
        }
      }
      PoFxActivateComponent(**(POHANDLE **)(v107 + 4960), 0, 2u);
      v108 = 2;
    }
    if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
      && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
    {
      if ( (*(_BYTE *)(v107 + 108) & 1) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2168));
        if ( (*(_BYTE *)(v107 + 108) & 2) != 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2176));
        }
      }
      v172 = *(_QWORD *)(a1 + 1872);
      if ( (*(_DWORD *)(v172 + 148) & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v172 + 144));
        v172 = *(_QWORD *)(a1 + 1872);
      }
      PoFxActivateComponent(*(POHANDLE *)v172, 0, 2u);
      v108 |= 1u;
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    }
    *(_QWORD *)(v109 + 16) = v108;
  }
  else
  {
    v41 = *(_QWORD *)(a1 + 24);
    v42 = 0;
    v43 = 5;
    v44 = *(_QWORD *)(v190 + 184);
    if ( *(_QWORD *)(v41 + 4960) )
    {
      if ( (*(_BYTE *)(v41 + 108) & 1) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v41 + 5280));
        if ( (*(_BYTE *)(v41 + 108) & 2) != 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v41 + 5288));
        }
      }
      v45 = 5;
      if ( !*(_DWORD *)(v41 + 92) )
      {
        v45 = 1;
      }
      PoFxActivateComponent(**(POHANDLE **)(v41 + 4960), 0, v45);
      v42 = 2;
    }
    if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
      && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
    {
      if ( (*(_BYTE *)(v41 + 108) & 1) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2168));
        if ( (*(_BYTE *)(v41 + 108) & 2) != 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2176));
        }
      }
      v170 = *(_QWORD *)(a1 + 1872);
      if ( (*(_DWORD *)(v170 + 148) & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v170 + 144));
        v170 = *(_QWORD *)(a1 + 1872);
      }
      v171 = *(POHANDLE *)v170;
      if ( !*(_DWORD *)(a1 + 1036) )
      {
        v43 = 1;
      }
      PoFxActivateComponent(v171, 0, v43);
      v42 |= 1u;
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    }
    *(_QWORD *)(v44 + 16) = v42;
  }
  v40 = v195;
LABEL_58:
  if ( v183 )
  {
    v158 = 0LL;
    if ( *(_DWORD *)(a1 + 3392) != -1 || *(_DWORD *)(a1 + 3376) != -1 || *(_DWORD *)(a1 + 3380) )
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x54436152u, *(void **)(a1 + 8));
      v158 = Pool;
      if ( Pool )
      {
        *Pool = 300819165;
        if ( *(_DWORD *)(a1 + 3392) == -1 )
        {
          v168 = -1LL;
        }
        else
        {
          v168 = KeQueryUnbiasedInterruptTime() + (unsigned int)(5000000 * *(_DWORD *)(a1 + 3392));
        }
        v178 = v190;
        a3 |= 0x10u;
        v158[1] = v168;
        v158[5] = v178;
        v158[6] = a1;
      }
    }
    if ( *(_BYTE *)(v7 + 2) == 40 )
    {
      v191 = v7;
      if ( v158 )
      {
        v158[2] = *(_QWORD *)(v7 + 96);
        *(_QWORD *)(v7 + 96) = v158;
      }
      *(_DWORD *)(v7 + 40) = *(_DWORD *)(a1 + 3384);
    }
    else
    {
      if ( v158 )
      {
        v158[2] = *(_QWORD *)(v7 + 48);
        *(_QWORD *)(v7 + 48) = v158;
      }
      *(_DWORD *)(v7 + 20) = *(_DWORD *)(a1 + 3384);
    }
  }
  v187 = KfRaiseIrql(2u);
  v47 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 4660LL) & 1;
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    if ( v47
      && ProcNumber.Group < (unsigned int)g_RaidPerfRedirectGroupCount
      && (unsigned int)ProcNumber.Number < *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group)
      && !*((_DWORD *)g_RaidPerProcessorState
          + 32 * (unsigned __int64)((ProcNumber.Group << 6) + (unsigned int)ProcNumber.Number)
          + 24) )
    {
      v48 = (char *)g_RaidPerProcessorState;
      v49 = (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6)) << 7;
      goto LABEL_65;
    }
LABEL_212:
    v184 = 0;
  }
  else
  {
    if ( !v47 )
    {
      goto LABEL_212;
    }
    if ( ProcNumber.Group >= (unsigned int)g_RaidPerfRedirectGroupCount )
    {
      goto LABEL_212;
    }
    if ( (unsigned int)ProcNumber.Number >= *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group) )
    {
      goto LABEL_212;
    }
    v48 = (char *)g_RaidPerProcessorState;
    v49 = (unsigned __int64)((ProcNumber.Group << 6) + (unsigned int)ProcNumber.Number) << 7;
    if ( *(_DWORD *)((char *)g_RaidPerProcessorState + v49 + 96) )
    {
      goto LABEL_212;
    }
LABEL_65:
    _InterlockedExchange((volatile __int32 *)&v48[v49 + 96], 2);
    v184 = 1;
  }
  v50 = 0;
  *(_BYTE *)(v190 + 141) = -87;
  *(_QWORD *)(v40 + 32) = a1;
  v51 = *(_QWORD *)(a1 + 24);
  if ( v51 )
  {
    v52 = *(_QWORD *)(a1 + 560);
    if ( v52 )
    {
      if ( *(_QWORD *)(v51 + 4904) )
      {
        v53 = 0;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( *(_DWORD *)(v52 + 8) )
        {
          v54 = -1LL;
          do
          {
            v55 = (KSPIN_LOCK *)(v52 + ((v53 + 1LL) << 6));
            KeAcquireInStackQueuedSpinLock(v55 + 5, &LockHandle);
            if ( (KSPIN_LOCK *)*v55 != v55 && *(_QWORD *)(*v55 + 40) < v54 )
            {
              v54 = *(_QWORD *)(*v55 + 40);
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            ++v53;
          }
          while ( v53 < *(_DWORD *)(v52 + 8) );
          v56 = v54 - 1;
          v192 = v54;
          v7 = *(_QWORD *)&Guid.Data1;
          if ( v56 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            v50 = KeQueryUnbiasedInterruptTime() - v192 > *(_QWORD *)(*(_QWORD *)(a1 + 24) + 4904LL);
          }
        }
      }
    }
  }
  if ( *(_BYTE *)(v7 + 2) == 40 )
  {
    v57 = v7;
    v191 = v7;
    *(_DWORD *)(v7 + 4) = 0;
    *(_DWORD *)(v7 + 28) = 0;
  }
  else
  {
    v57 = v191;
  }
  v58 = v190;
  inserted = RaidInsertDeviceQueue(a1 + 720, v190, a3, v46, v50, &v196, &v194, &v193);
  if ( !inserted )
  {
    goto LABEL_78;
  }
  if ( v50 )
  {
    ++*(_QWORD *)(a1 + 2096);
  }
  if ( *(_BYTE *)(v7 + 2) != 40 )
  {
    goto LABEL_233;
  }
  *(_DWORD *)(v57 + 4) = v196.LowPart;
  *(_DWORD *)(v57 + 28) = v196.HighPart;
  if ( !*(_DWORD *)(a1 + 2372) )
  {
    goto LABEL_233;
  }
  if ( *(_BYTE *)(v57 + 2) != 40 )
  {
    v150 = (_BYTE *)(v57 + 72);
    goto LABEL_324;
  }
  v150 = 0LL;
  if ( *(_DWORD *)(v57 + 20) )
  {
    goto LABEL_324;
  }
  v151 = *(_DWORD *)(v57 + 56);
  v152 = 0;
  if ( !v151 )
  {
    v57 = v191;
    goto LABEL_324;
  }
  v153 = (unsigned int *)(v191 + 120);
  while ( 2 )
  {
    v154 = *v153;
    if ( (unsigned int)v154 < 0x80 )
    {
      goto LABEL_315;
    }
    v155 = *(unsigned int *)(v191 + 16);
    if ( (unsigned int)v154 >= (unsigned int)v155 )
    {
      goto LABEL_315;
    }
    v156 = *(_DWORD *)(v154 + v191);
    if ( v156 == 64 )
    {
      if ( v154 + 40 <= v155 )
      {
        goto LABEL_354;
      }
      goto LABEL_315;
    }
    v166 = v156 - 65;
    if ( !v166 )
    {
      if ( v154 + 56 <= v155 )
      {
LABEL_354:
        v57 = v191;
        if ( *(_BYTE *)(v154 + v191 + 10) )
        {
          v150 = (_BYTE *)(v154 + v191 + 24);
        }
        goto LABEL_324;
      }
      goto LABEL_315;
    }
    if ( v166 != 1 || v154 + 40 > v155 )
    {
LABEL_315:
      ++v152;
      ++v153;
      if ( v152 >= v151 )
      {
        v57 = v191;
        goto LABEL_324;
      }
      continue;
    }
    break;
  }
  v57 = v191;
  if ( *(_DWORD *)(v154 + v191 + 12) )
  {
    v150 = (_BYTE *)(v154 + v191 + 32);
  }
LABEL_324:
  if ( v150 && !*(_DWORD *)(v57 + 20) && (((*v150 - 8) & 0x5D) == 0 || *v150 == 66 || *v150 == 53 || *v150 == 0x91) )
  {
    *(_DWORD *)(v57 + 48) = v193;
  }
LABEL_233:
  switch ( v194 )
  {
    case 1:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2328));
      break;
    case 4:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2336));
      break;
    case 5:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2344));
      break;
    case 6:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2352));
      break;
  }
LABEL_78:
  if ( (a3 & 8) == 0 && *(_BYTE *)(a1 + 759) )
  {
    v145 = FeatureFixKcsanRacyAccessV2 ? (*(_DWORD *)(a1 + 504) & 0x8000) != 0 : *(_BYTE *)(a1 + 505) >> 7;
    if ( !v145 && (*(_DWORD *)(a1 + 512) & 0x70) == 0 )
    {
      RaUnitRequestPowerUp(a1);
    }
  }
  if ( inserted )
  {
    goto LABEL_149;
  }
  *(_BYTE *)(v58 + 141) = -88;
  v60 = v58 + 120;
  v61 = *(_QWORD *)(a1 + 728);
  memset(&v197, 0, sizeof(v197));
  v62 = 0;
  v63 = *(_QWORD *)(v61 + 48);
  if ( *(_DWORD *)(v63 + 968) > 1u )
  {
    v142 = *(_DWORD *)(v63 + 976);
    v62 = KeGetCurrentProcessorNumberEx(0LL) / v142;
    v143 = *(_DWORD *)(*(_QWORD *)(v61 + 48) + 968LL);
    if ( v62 >= v143 )
    {
      v62 %= v143;
    }
  }
  v64 = v61 + 320LL * v62;
  if ( v64 && *(_DWORD *)(*(_QWORD *)(v64 + 48) + 988LL) || *(_DWORD *)(v64 + 40) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v64, &v197);
    if ( !StorIsIoGatewayPaused(v64) && !*(_DWORD *)(v64 + 40) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v197);
      goto LABEL_85;
    }
    v100 = *(__int64 **)(v64 + 16);
    if ( *v100 != v64 + 8 )
    {
      goto LABEL_385;
    }
    v83 = FeatureFixKcsanRacyAccessV2 == 0;
    *(_QWORD *)v60 = v64 + 8;
    *(_QWORD *)(v58 + 128) = v100;
    *v100 = v60;
    *(_QWORD *)(v64 + 16) = v60;
    if ( v83 )
    {
      ++*(_DWORD *)(v64 + 24);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v64 + 24));
    }
    if ( (*(_BYTE *)(v58 + 142) & 0x20) != 0 )
    {
      QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(v58 + 120);
      v174 = v64 + 264;
      v175 = *(_QWORD **)(v174 + 8);
      if ( *v175 != v174 )
      {
        goto LABEL_385;
      }
LABEL_452:
      *QosEntryForDeviceEntry = v174;
      QosEntryForDeviceEntry[1] = v175;
      *v175 = QosEntryForDeviceEntry;
      *(_QWORD *)(v174 + 8) = QosEntryForDeviceEntry;
    }
    goto LABEL_147;
  }
LABEL_85:
  v65 = *(_DWORD *)(v64 + 128);
  if ( v65 )
  {
    v66 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v64 + 152) + 64LL) + 976LL);
    v67 = v65 * (HIDWORD(KeGetPcr()[1].LockArray) % v66) / v66;
    v68 = v67;
    IoResource = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v64 + 64) + 8 * v67));
    if ( IoResource )
    {
      goto LABEL_87;
    }
    v147 = *(_DWORD *)(v64 + 128);
    v148 = 1;
    if ( v147 > 1 )
    {
      while ( !IoResource )
      {
        v149 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v64 + 64) + 8LL * ((v68 + v148) % v147)));
        v147 = *(_DWORD *)(v64 + 128);
        ++v148;
        IoResource = v149;
        if ( v148 >= v147 )
        {
          if ( v149 )
          {
            break;
          }
          goto LABEL_88;
        }
      }
LABEL_87:
      LODWORD(IoResource->Next) = v68;
    }
LABEL_88:
    v58 = v190;
  }
  else
  {
    IoResource = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v64 + 64));
  }
  if ( IoResource
    || *(_DWORD *)(v64 + 136) < *(_DWORD *)(v64 + 144)
    && (RaAttemptHighWaterMarkIncrease((unsigned int *)v64), (IoResource = RaAllocateIoResource(v64 + 64)) != 0LL) )
  {
    v70 = *(_DWORD *)(v64 + 36);
    if ( _InterlockedIncrement((volatile signed __int32 *)(v64 + 192)) >= v70 )
    {
      *(_DWORD *)(v64 + 36) = *(_DWORD *)(v64 + 192);
    }
    v71 = IoResource + 3;
    v199 = IoResource + 3;
    v200 = IoResource + 59;
    *((_QWORD *)&v198 + 1) = IoResource + 75;
    v72 = (void *)*((_QWORD *)&IoResource[50].Next + 1);
    v73 = *((unsigned int *)&IoResource[49].Next + 2);
    LOBYTE(IoResource[4].Next) &= 0x9Cu;
    v74 = *((_QWORD *)&IoResource[52].Next + 1);
    LODWORD(IoResource[3].Next) = 523124044;
    *((_QWORD *)&IoResource[3].Next + 1) = 0LL;
    WORD2(IoResource[4].Next) = -1;
    BYTE6(IoResource[4].Next) = -1;
    *((_DWORD *)&IoResource[4].Next + 2) = 0;
    *((_QWORD *)&IoResource[9].Next + 1) = 0LL;
    IoResource[10].Next = 0LL;
    *((_QWORD *)&IoResource[11].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[12].Next + 1) = 0LL;
    IoResource[12].Next = 0LL;
    IoResource[15].Next = 0LL;
    IoResource[13].Next = 0LL;
    *((_QWORD *)&IoResource[13].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[16].Next + 1) = 0LL;
    IoResource[17].Next = 0LL;
    *((_QWORD *)&IoResource[10].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[46].Next + 1) = 0LL;
    IoResource[47].Next = 0LL;
    *((_QWORD *)&IoResource[47].Next + 1) = 0LL;
    IoResource[48].Next = 0LL;
    *((_DWORD *)&IoResource[49].Next + 2) = v73;
    *((_QWORD *)&IoResource[50].Next + 1) = v72;
    if ( v72 )
    {
      memset_0(v72, 0, v73);
    }
    LOBYTE(v71[1].Next) &= ~0x80u;
    BYTE1(v71[1].Next) &= 0x70u;
    v71[48].Next = 0LL;
    *((_DWORD *)&v71[46].Next + 3) = 0;
    *((_DWORD *)&v71[48].Next + 2) = 0;
    *((_QWORD *)&v71[49].Next + 1) = v74;
    *((_WORD *)&v71[48].Next + 6) = -1;
    v71[49].Next = 0LL;
    LODWORD(v71[50].Next) = -1;
    *((_DWORD *)&v71[50].Next + 2) = 0;
    LODWORD(v71[51].Next) = 0;
    *((_QWORD *)&v71[51].Next + 1) = 0LL;
    v71[52] = 0LL;
    v71[53].Next = 0LL;
    *((_QWORD *)&v71[53].Next + 1) = 0LL;
    v71[54].Next = 0LL;
    *((_QWORD *)&v71[54].Next + 1) = 0LL;
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
    {
      LODWORD(v71[55].Next) = -1;
    }
    v75 = *(char (__fastcall **)(__int64, __int64, __int64, char))(a1 + 712);
    v76 = *(_QWORD *)(a1 + 704);
    if ( v75 == RaUnitStartIo )
    {
      RaUnitStartIo(v76, v58, (__int64)&v198, 0);
    }
    else
    {
      v75(v76, v58, (__int64)&v198, 0);
    }
    v77 = 1;
  }
  else
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v64, &v197);
    v179 = *(__int64 **)(v64 + 16);
    if ( *v179 != v64 + 8 )
    {
      goto LABEL_385;
    }
    v83 = FeatureFixKcsanRacyAccessV2 == 0;
    *(_QWORD *)v60 = v64 + 8;
    *(_QWORD *)(v60 + 8) = v179;
    *v179 = v60;
    *(_QWORD *)(v64 + 16) = v60;
    if ( v83 )
    {
      ++*(_DWORD *)(v64 + 24);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v64 + 24));
    }
    *(_DWORD *)(v64 + 40) = 1699901262;
    if ( (*(_BYTE *)(v60 + 22) & 0x20) != 0 )
    {
      QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(v60);
      v174 = v64 + 264;
      v175 = *(_QWORD **)(v174 + 8);
      if ( *v175 == v174 )
      {
        goto LABEL_452;
      }
LABEL_385:
      __fastfail(3u);
    }
LABEL_147:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v197);
    v101 = *(_QWORD *)(a1 + 728);
    v102 = *(_BYTE *)(*(_QWORD *)(v101 + 48) + 112LL);
    if ( FeatureFixKcsanRacyAccessV2 )
    {
      if ( (v102 & 4) != 0 && *(_DWORD *)(v101 + 40) == 1699901262 && *(_DWORD *)(v101 + 24) )
      {
        v165 = *(_DWORD *)(v101 + 192) == 0;
LABEL_453:
        if ( v165 )
        {
          *(_DWORD *)(v101 + 40) = 0;
          RaidAdapterRestartGateway((char *)v101);
        }
      }
    }
    else if ( (v102 & 4) != 0 && *(_DWORD *)(v101 + 40) == 1699901262 && *(_DWORD *)(v101 + 24) )
    {
      v165 = *(_DWORD *)(v101 + 192) == 0;
      goto LABEL_453;
    }
LABEL_149:
    v77 = 0;
  }
  if ( v184 == 1 )
  {
    v78 = *(_QWORD *)(a1 + 24);
    if ( (*(_BYTE *)(v78 + 4660) & 1) != 0
      && ProcNumber.Group < (unsigned int)g_RaidPerfRedirectGroupCount
      && (unsigned int)ProcNumber.Number < *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group) )
    {
      v79 = (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6)) << 7;
      v80 = (_SLIST_HEADER *)((char *)g_RaidPerProcessorState + v79 + 64);
      v81 = (_SLIST_HEADER *)((char *)g_RaidPerProcessorState + v79 + 80);
      _InterlockedExchange((volatile __int32 *)((char *)g_RaidPerProcessorState + v79 + 96), 1);
      if ( FirstEntrySList(v80) )
      {
        v176 = ExpInterlockedFlushSList(v80);
        while ( v176 )
        {
          v83 = (BYTE1(v176[-1].Next) & 1) == 0;
          v180 = v176 - 2;
          v176 = v176->Next;
          if ( !v83 )
          {
            RaidAdapterPoFxIdleComponentFromMiniport(*((_QWORD *)&v180[13].Next + 1), *((_DWORD *)&v180[46].Next + 3));
            BYTE1(v180[1].Next) &= ~1u;
          }
          ((void (__fastcall *)(PSLIST_ENTRY))v180[41].Next)(v180);
        }
      }
      if ( FirstEntrySList(v81) )
      {
        v177 = ExpInterlockedFlushSList(v81);
        while ( v177 )
        {
          v181 = *((_QWORD *)&v177[3].Next + 1);
          v182 = (_IRP *)&v177[-8];
          v177 = v177->Next;
          RaidUnitCompleteIrpRequest(v182, *(_DWORD *)(v181 + 24));
        }
      }
      _InterlockedExchange(
        (volatile __int32 *)g_RaidPerProcessorState
      + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
      + 24,
        0);
      if ( FeatureGeFixDpcRedirectionIoLoss && (FirstEntrySList(v80) || FirstEntrySList(v81)) )
      {
        KeInsertQueueDpc(
          (PRKDPC)g_RaidPerProcessorState + 2 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6)),
          *(PVOID *)(v78 + 8),
          0LL);
      }
    }
  }
  KeLowerIrql(v187);
  return v77;
}
