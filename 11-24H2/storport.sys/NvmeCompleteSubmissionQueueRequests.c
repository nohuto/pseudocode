/*
 * XREFs of NvmeCompleteSubmissionQueueRequests
 * Callers:
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 *     NvmeAdapterStopFabricNvmeControllerOperations
 *     NvmeControllerCompleteAllRequests
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMePrpListBufferEntry
 *     FreeNVMeSGLBufferContext
 *     IsNvmeControllerGone
 *     IsOutstandingRequestInNvmeControllerQueue
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterDetachXrbFromSrb
 *     NvmeControllerGetNamespace
 *     NvmeControllerRestart
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 */

void __fastcall NvmeCompleteSubmissionQueueRequests(__int64 a1, char a2, int a3)
{
  int v3; // edi
  __int64 v4; // r13
  int v6; // ebp
  unsigned int v7; // ebx
  _QWORD *Namespace; // r12
  bool v9; // zf
  char v10; // al
  bool v11; // al
  char v12; // r9
  unsigned int v13; // edx
  __int64 v14; // r15
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rbp
  __int64 v20; // rdi
  __int64 v21; // rbx
  void (__fastcall *v22)(__int64, __int64, __int64, _QWORD, _QWORD *, __int64); // r10
  __int64 v23; // r11
  __int64 v24; // rcx
  char v25; // r14
  __int64 v26; // r8
  __int64 v27; // rdx
  void (__fastcall *v28)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v29; // rax
  __int64 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rbp
  unsigned int v33; // eax
  int v34; // ecx
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // r15
  __int64 v38; // rdx
  int v39; // ebp
  __int64 v40; // rcx
  unsigned int v41; // edi
  __int64 v42; // rax
  __int64 v43; // rbp
  __int64 v44; // r12
  char v45; // di
  __int64 v46; // rbx
  KIRQL v47; // r13
  __int64 v48; // r8
  __int64 v49; // rax
  unsigned int v50; // edx
  __int64 v51; // rbp
  __int64 v52; // r15
  char v53; // di
  __int64 v54; // rbx
  KIRQL v55; // r12
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned int *v64; // rax
  __int64 v65; // rcx
  const EVENT_DESCRIPTOR *v66; // rdx
  __int64 v67; // rdx
  char v68; // di
  char v69; // r10
  unsigned __int8 v70; // bp
  unsigned __int8 v71; // bl
  int v72; // eax
  _BYTE *v73; // r9
  unsigned __int8 v74; // r11
  char *v75; // rbx
  char v76; // r15
  unsigned int v77; // r12d
  unsigned int v78; // ebp
  unsigned int *v79; // rdi
  __int64 v80; // rax
  unsigned __int64 v81; // r10
  char v82; // cl
  char v83; // r8
  _BYTE *v84; // rcx
  _BYTE *v85; // rax
  char *v86; // r8
  unsigned int v87; // eax
  unsigned __int64 v88; // rcx
  unsigned __int8 v89; // al
  unsigned __int8 v90; // al
  unsigned __int8 v91; // al
  __int64 v92; // rcx
  char v93; // al
  unsigned int i; // edx
  __int64 v95; // rcx
  signed __int32 v96[8]; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v97; // [rsp+20h] [rbp-C8h]
  __int64 v98; // [rsp+28h] [rbp-C0h]
  __int64 v99; // [rsp+30h] [rbp-B8h]
  __int64 v100; // [rsp+38h] [rbp-B0h]
  __int64 v101; // [rsp+40h] [rbp-A8h]
  __int64 v102; // [rsp+48h] [rbp-A0h]
  __int64 v103; // [rsp+50h] [rbp-98h]
  char v104; // [rsp+60h] [rbp-88h]
  char v105; // [rsp+61h] [rbp-87h]
  char v106; // [rsp+62h] [rbp-86h]
  unsigned __int8 v107; // [rsp+63h] [rbp-85h]
  unsigned __int8 v108; // [rsp+64h] [rbp-84h]
  char v109; // [rsp+65h] [rbp-83h]
  char v110; // [rsp+66h] [rbp-82h]
  int v111; // [rsp+68h] [rbp-80h]
  unsigned int v112; // [rsp+6Ch] [rbp-7Ch]
  unsigned int v113; // [rsp+70h] [rbp-78h]
  __int64 v114; // [rsp+78h] [rbp-70h]
  unsigned int v115; // [rsp+80h] [rbp-68h]
  int v116; // [rsp+84h] [rbp-64h]
  _QWORD *v117; // [rsp+88h] [rbp-60h]
  unsigned int v118; // [rsp+90h] [rbp-58h]
  __int64 v119; // [rsp+98h] [rbp-50h]
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp-48h] BYREF
  GUID Guid; // [rsp+A8h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a1 + 88);
  v110 = a2;
  Interval.QuadPart = 0LL;
  LOBYTE(v3) = 0;
  v6 = a3;
  v111 = a3;
  v7 = *(_DWORD *)(a1 + 124);
  Namespace = 0LL;
  v9 = (*(_BYTE *)(v4 + 136) & 2) == 0;
  v119 = v4;
  v116 = v3;
  v113 = 0;
  if ( v9 )
  {
    --v7;
  }
  v105 = 0;
  v118 = v7;
  if ( a3 == -1073741810 || (v10 = *(_BYTE *)(v4 + 1228), v109 = 0, v10) )
  {
    v109 = 1;
  }
  v11 = IsOutstandingRequestInNvmeControllerQueue(v4, a1);
  v12 = 0;
  if ( !v11 )
  {
    return;
  }
  *(_QWORD *)(a1 + 112) |= 4uLL;
  _InterlockedOr(v96, 0);
  v13 = 0;
  v112 = 0;
  if ( !v7 )
  {
    goto LABEL_149;
  }
  v14 = 0LL;
  v114 = 0LL;
  do
  {
    v15 = v14 << 7;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 32) + (v14 << 7) + 60) & 1) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 32);
      v17 = *(unsigned __int16 *)(v15 + v16 + 56);
      *(_BYTE *)(v15 + v16 + 60) &= ~1u;
      v18 = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(v4 + 136) & 2) != 0 )
      {
        v19 = *(_QWORD *)(v15 + v18 + 24);
        if ( *(_BYTE *)(v19 + 2) == 40 )
        {
          v20 = *(_QWORD *)(v19 + 96);
        }
        else
        {
          v20 = *(_QWORD *)(v19 + 48);
        }
        if ( !v20 )
        {
          goto LABEL_143;
        }
        if ( *(char *)(v20 + 17) < 0 )
        {
          v25 = 1;
          v105 = 1;
LABEL_144:
          v6 = v111;
          LOBYTE(v3) = v116;
          *(_WORD *)((v14 << 7) + *(_QWORD *)(a1 + 32) + 56) = -1;
          goto LABEL_146;
        }
        if ( *(_DWORD *)(v4 + 572) == 1 )
        {
          Namespace = (_QWORD *)NvmeControllerGetNamespace(v4, *(_DWORD *)(v15 + v18 + 88));
        }
        *(_BYTE *)(v19 + 3) = v110;
        v21 = *(_QWORD *)(v20 + 160);
        v113 = *(_DWORD *)(v20 + 20);
        NvmeAdapterDetachXrbFromSrb(v20);
        if ( v22 )
        {
          v22(v4, v19, v21, v113, Namespace, v23);
        }
        else
        {
          KeSetEvent((PRKEVENT)(v20 + 664), 0, 0);
        }
        v12 = 0;
        v24 = 2 * v17;
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v24) = 0LL;
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 8 * v24 + 8) = -1;
        *(_QWORD *)((v14 << 7) + *(_QWORD *)(a1 + 32) + 24) = 0LL;
        *(_DWORD *)((v14 << 7) + *(_QWORD *)(a1 + 32) + 88) = 0;
        *(_QWORD *)((v14 << 7) + *(_QWORD *)(a1 + 32) + 32) = 0LL;
        *(_QWORD *)((v14 << 7) + *(_QWORD *)(a1 + 32) + 40) = 0LL;
LABEL_142:
        v13 = v112;
LABEL_143:
        v25 = v105;
        goto LABEL_144;
      }
      v26 = *(_QWORD *)(v15 + v18 + 16);
      if ( v26 )
      {
        FreeNVMePrpListBufferEntry(v4, *(unsigned __int16 *)(v15 + v18 + 52), v26);
      }
      v27 = *(_QWORD *)(a1 + 32);
      v28 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v15 + v27 + 32);
      if ( v28 )
      {
        v28(v4, *(_QWORD *)(v15 + v27 + 40), 0LL, 0LL);
      }
      v3 = (unsigned __int8)v3;
      v29 = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(v15 + v29 + 60) & 0x20) != 0 )
      {
        v3 = 1;
      }
      v116 = v3;
      v30 = _InterlockedExchange64((volatile __int64 *)(((unsigned __int64)v112 << 7) + v29 + 24), 0LL);
      if ( v30 )
      {
        v31 = *(_QWORD *)(a1 + 32);
        v32 = *(_QWORD *)(v30 + 184);
        v33 = (unsigned __int8)**(_DWORD **)(*(_QWORD *)(a1 + 24) + 16LL * *(unsigned __int16 *)((v14 << 7) + v31 + 56));
        if ( v33 > 0x19 || (v34 = 33554742, v104 = 1, !_bittest(&v34, v33)) )
        {
          v104 = 0;
        }
        v35 = v14 << 7;
        Namespace = (_QWORD *)NvmeControllerGetNamespace(v4, *(_DWORD *)(v31 + (v14 << 7) + 88));
        v117 = Namespace;
        v36 = *(_QWORD *)(a1 + 32);
        if ( (*(_BYTE *)(v36 + (v14 << 7) + 60) & 8) != 0 )
        {
          v37 = *(_QWORD *)(v32 + 24);
          v38 = *(_QWORD *)(v35 + v36 + 40);
          v39 = v111;
          v40 = v114;
          v41 = *(unsigned __int16 *)(v37 + 32);
          _InterlockedExchange((volatile __int32 *)(v38 + 104), 5);
          *(_DWORD *)(v38 + 112) = v39;
          v42 = *(_QWORD *)(a1 + 32);
          v115 = v41;
          if ( *(char *)((v40 << 7) + v42 + 60) < 0 )
          {
            v43 = _InterlockedExchange64((volatile __int64 *)(v38 + 88), 0LL);
            if ( v43 )
            {
              v44 = *(_QWORD *)(v43 + 24);
              if ( v44 )
              {
                v45 = *(_BYTE *)(v43 + 126);
                v46 = *(_QWORD *)(v4 + 128);
                v47 = KfRaiseIrql(2u);
                LOBYTE(v48) = (v45 & 1) == 0;
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(v46 + 1144) + 8LL) + 96LL))(
                  *(_QWORD *)(v46 + 1144),
                  v44,
                  v48);
                if ( v47 < 2u )
                {
                  KeLowerIrql(v47);
                }
                v4 = v119;
                v41 = v115;
              }
              FreeNVMeSGLBufferContext(v4, v43, 0);
              Namespace = v117;
            }
            v39 = v111;
          }
          if ( _InterlockedIncrement((volatile signed __int32 *)(v37 + 116)) < v41 )
          {
            goto LABEL_140;
          }
          if ( v39 < 0 )
          {
            v49 = 0LL;
          }
          else
          {
            v49 = *(unsigned int *)(v37 + 48);
          }
          v50 = v113;
          *(_QWORD *)(v30 + 56) = v49;
          FreeNVMeChainedIoSplitContext(v4, v50, v37, (_IRP *)v30);
          v14 = v114;
LABEL_59:
          if ( v104 && !v109 && Namespace )
          {
            v58 = *(unsigned __int16 *)((v14 << 7) + *(_QWORD *)(a1 + 32) + 52);
            if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint((PIRP)v30) > IoPriorityLow )
            {
              _InterlockedDecrement(*(volatile signed __int32 **)(Namespace[85] + 8 * v58));
            }
            *(_DWORD *)(v30 + 48) = v39;
            IofCompleteRequest((PIRP)v30, 0);
            v59 = Namespace[16];
            if ( !*(_BYTE *)v59
              && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v59 + 24) + 8 * v58), 0xFFFFFFFF) == 1 )
            {
              v60 = *(_QWORD *)(Namespace[2] + 128LL);
              if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)Namespace) )
              {
                PoFxIdleComponent(**(POHANDLE **)(Namespace[16] + 8LL), 0, 2u);
                NvmeNamespaceReleasePoFx((__int64)Namespace);
              }
              v61 = *(_QWORD *)(v60 + 160);
              if ( *(_BYTE *)v61 == 1 )
              {
                PoFxIdleComponent(**(POHANDLE **)(v61 + 8), 0, 2u);
              }
            }
            goto LABEL_141;
          }
          v9 = StorEtwLoggingEnabled == 0;
          *(_BYTE *)(v30 + 141) = -84;
          *(_DWORD *)(v30 + 48) = v39;
          if ( v9 )
          {
            goto LABEL_139;
          }
          Guid = 0LL;
          IoGetActivityIdIrp((PIRP)v30, &Guid);
          v63 = *(_QWORD *)(v30 + 184);
          switch ( *(_BYTE *)v63 )
          {
            case 0xE:
              if ( (byte_140176522 & 8) != 0 )
              {
                v66 = &EventNonReadWriteRequestComplete;
                goto LABEL_138;
              }
              break;
            case 0xF:
              if ( byte_140176521 < 0 )
              {
                v67 = *(_QWORD *)(v63 + 8);
                v68 = 0;
                v69 = 0;
                v104 = 0;
                v70 = 0;
                v106 = 0;
                v71 = 0;
                v108 = 0;
                v72 = *(unsigned __int8 *)(v67 + 2);
                v73 = 0LL;
                v74 = 0;
                v107 = 0;
                if ( (_BYTE)v72 == 40 )
                {
                  v75 = 0LL;
                  v76 = 0;
                  if ( *(_DWORD *)(v67 + 20) )
                  {
                    break;
                  }
                  v77 = *(_DWORD *)(v67 + 56);
                  v78 = 0;
                  if ( v77 )
                  {
                    v79 = (unsigned int *)(v67 + 120);
                    do
                    {
                      v80 = *v79;
                      if ( (unsigned int)v80 >= 0x80 )
                      {
                        v81 = *(unsigned int *)(v67 + 16);
                        if ( (unsigned int)v80 < (unsigned int)v81 )
                        {
                          if ( *(_DWORD *)(v67 + v80) == 64 )
                          {
                            if ( v80 + 40 <= v81 )
                            {
                              if ( *(_BYTE *)(v67 + v80 + 10) )
                              {
                                v75 = (char *)(v67 + v80 + 24);
                              }
                              v73 = *(_BYTE **)(v67 + v80 + 16);
                              goto LABEL_98;
                            }
                          }
                          else if ( *(_DWORD *)(v67 + v80) == 65 )
                          {
                            if ( v80 + 56 <= v81 )
                            {
                              v76 = 1;
                              if ( *(_BYTE *)(v67 + v80 + 10) )
                              {
                                v75 = (char *)(v67 + v80 + 24);
                              }
                              v73 = *(_BYTE **)(v67 + (unsigned int)v80 + 16);
                              v74 = *(_BYTE *)(v67 + (unsigned int)v80 + 9);
                              v104 = *(_BYTE *)(v67 + v80 + 8);
                            }
                          }
                          else if ( *(_DWORD *)(v67 + v80) == 66 && v80 + 40 <= v81 )
                          {
                            if ( *(_DWORD *)(v67 + v80 + 12) )
                            {
                              v75 = (char *)(v67 + v80 + 32);
                            }
                            v73 = *(_BYTE **)(v67 + v80 + 24);
LABEL_98:
                            v68 = *(_BYTE *)(v67 + v80 + 8);
                            v74 = *(_BYTE *)(v67 + v80 + 9);
                            goto LABEL_107;
                          }
                          if ( v76 )
                          {
                            break;
                          }
                        }
                      }
                      ++v78;
                      ++v79;
                    }
                    while ( v78 < v77 );
                    v68 = v104;
LABEL_107:
                    v69 = v106;
                  }
                  if ( !v75 )
                  {
                    break;
                  }
                  v82 = *v75;
                  v71 = v107;
                  v70 = v107;
                }
                else
                {
                  v82 = *(_BYTE *)(v67 + 72);
                  v73 = *(_BYTE **)(v67 + 32);
                  v74 = *(_BYTE *)(v67 + 11);
                  v68 = *(_BYTE *)(v67 + 4);
                  if ( v72 )
                  {
                    break;
                  }
                }
                if ( ((v82 - 8) & 0x5D) == 0 )
                {
                  if ( *(_BYTE *)(v67 + 3) == 1 || !v73 || !v74 )
                  {
                    goto LABEL_134;
                  }
                  v83 = 0;
                  v84 = &v73[v74];
                  v85 = v73 + 8;
                  if ( (unsigned __int8)((*v73 & 0x7F) - 114) <= 1u )
                  {
                    if ( v85 <= v84 )
                    {
                      v83 = 1;
                      v70 = v73[2];
                      v69 = v73[1] & 0xF;
                      v71 = v73[3];
                    }
                  }
                  else
                  {
                    if ( v85 <= v84 )
                    {
                      v86 = v73 + 13;
                      v69 = v73[2] & 0xF;
                      v87 = v74;
                      if ( (unsigned int)(unsigned __int8)v73[7] + 8 <= v74 )
                      {
                        v87 = (unsigned __int8)v73[7] + 8;
                      }
                      v88 = (unsigned __int64)&v73[v87];
                      if ( (unsigned __int64)v86 > v88 )
                      {
                        v89 = 0;
                      }
                      else
                      {
                        v89 = v73[12];
                      }
                      v108 = v89;
                      if ( (unsigned __int64)(v73 + 14) > v88 )
                      {
                        v90 = 0;
                      }
                      else
                      {
                        v90 = *v86;
                      }
                      v107 = v90;
                      v83 = 1;
                    }
                    v71 = v107;
                    v70 = v108;
                  }
                  if ( v83 )
                  {
                    v91 = v70;
                    v92 = v71;
                  }
                  else
                  {
LABEL_134:
                    v69 = 0;
                    v91 = 0;
                    v92 = 0LL;
                  }
                  v103 = v30;
                  LOBYTE(v102) = v92;
                  LOBYTE(v101) = v91;
                  v93 = *(_BYTE *)(v67 + 3);
                  LOBYTE(v100) = v69;
                  LOBYTE(v99) = v68;
                  LOBYTE(v98) = v93;
                  LODWORD(v97) = *(_DWORD *)(v30 + 48);
                  McTemplateK0pduuuuup_EtwWriteTransfer(v92, v67, &Guid, v30, v97, v98, v99, v100, v101, v102, v30);
                }
              }
              break;
            case 0x1B:
              if ( *(_BYTE *)(v63 + 1) == 7 && !*(_DWORD *)(v63 + 8) )
              {
                if ( (byte_140176522 & 0x40) != 0 )
                {
                  v64 = *(unsigned int **)(v30 + 56);
                  if ( v64 )
                  {
                    v65 = *v64;
                  }
                  else
                  {
                    v65 = 0LL;
                  }
                  LODWORD(v98) = *(_DWORD *)(v30 + 48);
                  LODWORD(v97) = v65;
                  McTemplateK0pqd_EtwWriteTransfer(v65, v63, &Guid, v30, v97, v98);
                }
                break;
              }
              if ( (byte_140176522 & 0x20) != 0 )
              {
                v66 = &EventPnpRequestComplete;
LABEL_138:
                LODWORD(v97) = *(_DWORD *)(v30 + 48);
                McTemplateK0pd_EtwWriteTransfer(v62, v66, &Guid, v30, v97);
              }
              break;
          }
LABEL_139:
          IofCompleteRequest((PIRP)v30, 0);
          Namespace = v117;
LABEL_140:
          v14 = v114;
          goto LABEL_141;
        }
        if ( *(char *)(v35 + v36 + 60) >= 0 )
        {
          if ( (*(_BYTE *)((v14 << 7) + *(_QWORD *)(a1 + 32) + 60) & 2) == 0 )
          {
LABEL_58:
            v39 = v111;
            goto LABEL_59;
          }
        }
        else if ( *(_QWORD *)(v32 + 8) == 0xFEDCBA9000000000uLL )
        {
          v51 = *(_QWORD *)(v32 + 24);
          v52 = *(_QWORD *)(v51 + 24);
          if ( v52 )
          {
            v53 = *(_BYTE *)(v51 + 126);
            v54 = *(_QWORD *)(v4 + 128);
            v55 = KfRaiseIrql(2u);
            LOBYTE(v56) = (v53 & 1) == 0;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(v54 + 1144) + 8LL) + 96LL))(
              *(_QWORD *)(v54 + 1144),
              v52,
              v56);
            if ( v55 < 2u )
            {
              KeLowerIrql(v55);
            }
            Namespace = v117;
          }
          if ( v111 < 0 )
          {
            v57 = 0LL;
          }
          else
          {
            v57 = *(unsigned int *)(v51 + 116);
          }
          *(_QWORD *)(v30 + 56) = v57;
          FreeNVMeSGLBufferContext(v4, v51, 1);
          v14 = v114;
          goto LABEL_58;
        }
      }
LABEL_141:
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(a1 + 64),
        (PSLIST_ENTRY)(*(_QWORD *)(a1 + 32) + ((unsigned __int64)v112 << 7)));
      v12 = 0;
      goto LABEL_142;
    }
    v25 = v105;
LABEL_146:
    ++v13;
    ++v14;
    v112 = v13;
    v114 = v14;
  }
  while ( v13 < v118 );
  if ( v25 )
  {
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    v12 = 0;
  }
LABEL_149:
  for ( i = 0; i < *(_DWORD *)(a1 + 124); *(_WORD *)(*(_QWORD *)(a1 + 24) + 8 * v95 + 8) = -1 )
  {
    v95 = i++;
    v95 *= 2LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v95) = 0LL;
  }
  *(_DWORD *)(a1 + 140) = 0;
  v9 = FeatureFixTRIMAddSCSIPassthrough == 0;
  *(_WORD *)(a1 + 148) = 0;
  if ( v9 )
  {
    if ( !v109 && v6 != -1073740534 )
    {
      goto LABEL_158;
    }
  }
  else
  {
    if ( v109 || IsNvmeControllerGone(v4) || v6 == -1073740534 )
    {
      LOBYTE(v3) = v12;
    }
LABEL_158:
    if ( (_BYTE)v3 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v4 + 948), 1u);
      NvmeControllerRestart(v4);
    }
  }
  *(_QWORD *)(a1 + 112) &= ~4uLL;
}
