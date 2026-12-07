/*
 * XREFs of RaUnitAsyncError
 * Callers:
 *     RaidUnitCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidFreezeUnitQueue
 *     RaidLogRequestComplete
 *     RaidUnitProcessBusyRequest
 *     RaidXrbDeallocateResources
 *     StorUnmapSenseInfo
 *     WPP_SF_qdq
 *     WPP_SF_qqD
 *     WPP_SF_qqDDD
 */

char __fastcall RaUnitAsyncError(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  _BYTE *v3; // r13
  PIRP v4; // rbx
  char v5; // si
  __int64 v7; // r8
  __int64 v8; // r15
  _BYTE *v9; // r14
  unsigned int v10; // r11d
  unsigned int v11; // r9d
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // r10
  __int64 v15; // r8
  int v16; // ecx
  int v17; // ecx
  unsigned __int64 v18; // rcx
  int v19; // ebp
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r9
  char v24; // si
  int v25; // eax
  _BYTE *v26; // rdi
  unsigned int v27; // ebx
  unsigned int v28; // r11d
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // r10
  int v32; // ecx
  int v33; // ecx
  unsigned __int64 v34; // rcx
  _BYTE *v35; // rbx
  unsigned int v36; // r11d
  unsigned int v37; // r10d
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  int v40; // ecx
  int v41; // ecx
  unsigned __int64 v42; // rcx
  int v43; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _LARGE_INTEGER ByteOffset; // rbx
  unsigned int v46; // eax
  __int64 v47; // rax
  __int64 v48; // rbx
  unsigned __int8 v49; // di
  unsigned __int8 v50; // si
  unsigned __int8 v51; // r15
  unsigned __int8 v52; // r14
  _BYTE *v53; // r9
  __int64 v54; // r10
  unsigned int v55; // ebp
  unsigned int v56; // r11d
  __int64 v57; // rcx
  unsigned __int64 v58; // rdx
  __int64 v59; // rbx
  __int64 v60; // r8
  int v61; // ecx
  int v62; // ecx
  char v63; // dl
  _BYTE *v64; // rcx
  _BYTE *v65; // rax
  unsigned int v66; // eax
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  __int64 v69; // rbp
  _QWORD *v70; // rax
  int v71; // eax
  unsigned __int64 v72; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  ULONG_PTR SecurityQos; // rbp
  _QWORD *v75; // r14
  int *v76; // r15
  ULONG_PTR v77; // rbx
  int *v78; // rsi
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v80; // rcx
  char v81; // al
  int v82; // r9d
  __int64 v83; // rcx
  __int64 v84; // r8
  _QWORD *v85; // rax
  ULONG_PTR v86; // rcx
  __int64 v87; // rdx
  _QWORD *v88; // rax
  char v89; // al
  int v90; // r9d
  __int64 v91; // rcx
  __int64 v92; // r8
  _QWORD *v93; // rax
  ULONG_PTR v94; // rcx
  __int64 v95; // rdx
  _QWORD *v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r9
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rsi
  _QWORD *v103; // r15
  __int64 v104; // rcx
  _DWORD *v105; // rax
  __int64 v106; // rax
  __int64 v107; // rbp
  LARGE_INTEGER v108; // rax
  LARGE_INTEGER v109; // rbx
  unsigned int AccessState; // r9d
  unsigned int v111; // edx
  __int64 v112; // rcx
  unsigned __int64 DesiredAccess; // rax
  char *v114; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v116; // rdx
  LARGE_INTEGER v117; // rcx
  unsigned __int64 v118; // r8
  char v119; // r9
  __int64 v120; // r9
  unsigned int v121; // r11d
  unsigned int v122; // edx
  __int64 v123; // rcx
  unsigned __int64 v124; // r9
  char *v125; // r8
  int v126; // eax
  int AccessState_high; // eax
  int v128; // eax
  unsigned __int64 v129; // r8
  signed __int32 v130; // eax
  signed __int32 v131; // ett
  __int64 v132; // rdi
  __int64 v133; // rbx
  bool v134; // zf
  __int64 v135; // rcx
  __int64 v136; // rdx
  _DWORD *v137; // rax
  const EVENT_DESCRIPTOR *v138; // rdx
  __int64 v139; // rdx
  char v140; // r15
  unsigned __int8 v141; // r11
  char v142; // bl
  char v143; // r14
  char v144; // bp
  unsigned __int8 *v145; // rdi
  unsigned int v146; // esi
  unsigned int v147; // r10d
  __int64 v148; // rcx
  unsigned __int64 v149; // r8
  __int64 v150; // r9
  int v151; // ecx
  int v152; // ecx
  unsigned __int64 v153; // rcx
  unsigned __int64 v154; // rcx
  char v155; // r8
  _BYTE *v156; // rax
  unsigned int v157; // eax
  unsigned __int64 v158; // r8
  __int64 v160; // rbp
  __int64 v161; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-D8h]
  __int64 v163; // [rsp+28h] [rbp-D0h]
  __int64 v164; // [rsp+30h] [rbp-C8h]
  __int64 v165; // [rsp+38h] [rbp-C0h]
  char v166; // [rsp+60h] [rbp-98h]
  PIRP Irp; // [rsp+70h] [rbp-88h]
  unsigned int v169; // [rsp+78h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-78h] BYREF
  int v171; // [rsp+88h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-68h] BYREF
  GUID Guid; // [rsp+A8h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a2 + 168);
  v3 = 0LL;
  v4 = *(PIRP *)(a2 + 160);
  v5 = 0;
  *(_QWORD *)&Guid.Data1 = a2;
  v7 = a1;
  v8 = 0LL;
  v166 = 0;
  v9 = 0LL;
  Irp = v4;
  if ( *(_BYTE *)(v2 + 2) != 40 )
  {
    v9 = (_BYTE *)(v2 + 4);
    v5 = *(_BYTE *)(v2 + 4);
    v171 = *(_DWORD *)(v2 + 12);
    v166 = v5;
    v169 = *(_DWORD *)(v2 + 16);
    goto LABEL_13;
  }
  v8 = v2;
  v171 = *(_DWORD *)(v2 + 24);
  v169 = *(_DWORD *)(v2 + 60);
  if ( !*(_DWORD *)(v2 + 20) )
  {
    v10 = *(_DWORD *)(v2 + 56);
    v11 = 0;
    if ( v10 )
    {
      while ( 1 )
      {
        v12 = *(unsigned int *)(v2 + 4LL * v11 + 120);
        if ( (unsigned int)v12 < 0x80 )
        {
          goto LABEL_11;
        }
        v13 = *(unsigned int *)(v2 + 16);
        if ( (unsigned int)v12 > (unsigned int)v13 )
        {
          goto LABEL_11;
        }
        v14 = v12 + v2;
        v15 = (unsigned int)v12;
        v16 = *(_DWORD *)(v12 + v2) - 64;
        if ( !v16 )
        {
          goto LABEL_9;
        }
        v17 = v16 - 1;
        if ( v17 )
        {
          break;
        }
        v18 = v15 + 56;
LABEL_10:
        if ( v18 <= v13 )
        {
          v5 = *(_BYTE *)(v14 + 8);
          v9 = (_BYTE *)(v14 + 8);
          v166 = v5;
LABEL_12:
          v7 = a1;
          goto LABEL_13;
        }
LABEL_11:
        if ( ++v11 >= v10 )
        {
          goto LABEL_12;
        }
      }
      if ( v17 != 1 )
      {
        goto LABEL_11;
      }
LABEL_9:
      v18 = v15 + 40;
      goto LABEL_10;
    }
  }
LABEL_13:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x39u,
      (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
      v7,
      v2,
      *(_BYTE *)(v2 + 3) & 0x3F);
  }
  v19 = *(_BYTE *)(v2 + 3) & 0x3F;
  if ( v19 != 5 && ((v5 - 8) & 0xDF) != 0 && v19 != 37 )
  {
    v21 = a1;
    goto LABEL_86;
  }
  v20 = *(_QWORD *)(a2 + 160);
  v21 = a1;
  if ( !v20
    || !a1
    || (*(_BYTE *)(a1 + 136) & 2) == 0
    || (v22 = *(_QWORD *)(v20 + 184), *(_BYTE *)v22 != 15)
    || ((v23 = *(_QWORD *)(v22 + 8), v24 = *(_BYTE *)(v23 + 2), v24 != 40)
      ? (v25 = *(unsigned __int8 *)(v23 + 2))
      : (v25 = *(_DWORD *)(v23 + 20)),
        v25) )
  {
LABEL_71:
    if ( v19 == 5 || ((v166 - 8) & 0xDF) == 0 )
    {
      ++*(_DWORD *)(v21 + 2280);
    }
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    if ( *(_BYTE *)(v21 + 3368) && (g_QosFlags & 1) == 0
      || (v46 = *(_DWORD *)(v21 + 1928), ByteOffset.LowPart >= v46) && v46 && (*(_BYTE *)(v2 + 3) & 0x3F) != 0x25 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        LODWORD(BugCheckParameter4) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
        WPP_SF_qdq(WPP_GLOBAL_Control->Logger, 0x3Bu, v7, a1, BugCheckParameter4, v2);
      }
      v21 = a1;
      *(_BYTE *)(v2 + 3) = 4;
      if ( v166 == 8 )
      {
        *v9 = 40;
      }
      goto LABEL_86;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
    {
      v160 = a1;
    }
    else
    {
      v160 = a1;
      if ( WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(BugCheckParameter4) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
        WPP_SF_qdq(WPP_GLOBAL_Control->Logger, 0x3Au, v7, a1, BugCheckParameter4, v2);
      }
    }
    v161 = *(_QWORD *)&Guid.Data1;
    CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = ByteOffset.QuadPart + 1;
    RaidUnitProcessBusyRequest(v160, v161, (__int64)v9);
    return 0;
  }
  if ( v24 != 40 )
  {
    v35 = (_BYTE *)(v23 + 72);
    goto LABEL_62;
  }
  v26 = 0LL;
  if ( *(_DWORD *)(v23 + 20) )
  {
    goto LABEL_49;
  }
  v27 = *(_DWORD *)(v23 + 56);
  v28 = 0;
  if ( !v27 )
  {
    goto LABEL_49;
  }
  while ( 1 )
  {
    v29 = *(unsigned int *)(v23 + 4LL * v28 + 120);
    if ( (unsigned int)v29 < 0x80 )
    {
      goto LABEL_45;
    }
    v30 = *(unsigned int *)(v23 + 16);
    if ( (unsigned int)v29 >= (unsigned int)v30 )
    {
      goto LABEL_45;
    }
    v31 = v29 + v23;
    v7 = (unsigned int)v29;
    v32 = *(_DWORD *)(v29 + v23);
    if ( v32 == 64 )
    {
      break;
    }
    v33 = v32 - 65;
    if ( !v33 )
    {
      v34 = v7 + 56;
      goto LABEL_44;
    }
    if ( v33 == 1 && v7 + 40 <= v30 )
    {
      if ( *(_DWORD *)(v31 + 12) )
      {
        v26 = (_BYTE *)(v31 + 32);
      }
      goto LABEL_49;
    }
LABEL_45:
    if ( ++v28 >= v27 )
    {
      goto LABEL_49;
    }
  }
  v34 = v7 + 40;
LABEL_44:
  if ( v34 > v30 )
  {
    goto LABEL_45;
  }
  if ( *(_BYTE *)(v31 + 10) )
  {
    v26 = (_BYTE *)(v31 + 24);
  }
LABEL_49:
  v35 = v26;
  if ( !*(_DWORD *)(v23 + 20) )
  {
    v36 = *(_DWORD *)(v23 + 56);
    v37 = 0;
    if ( v36 )
    {
      while ( 2 )
      {
        v38 = *(unsigned int *)(v23 + 4LL * v37 + 120);
        if ( (unsigned int)v38 >= 0x80 )
        {
          v39 = *(unsigned int *)(v23 + 16);
          if ( (unsigned int)v38 < (unsigned int)v39 )
          {
            v7 = (unsigned int)v38;
            v40 = *(_DWORD *)(v38 + v23);
            if ( v40 == 64 )
            {
              goto LABEL_56;
            }
            v41 = v40 - 65;
            if ( !v41 )
            {
              v42 = v7 + 56;
              goto LABEL_57;
            }
            if ( v41 == 1 )
            {
LABEL_56:
              v42 = v7 + 40;
LABEL_57:
              if ( v42 <= v39 )
              {
                break;
              }
            }
          }
        }
        if ( ++v37 >= v36 )
        {
          break;
        }
        continue;
      }
    }
  }
LABEL_62:
  v21 = a1;
  if ( !v35
    || ((*v35 - 10) & 0x5F) != 0
    || !*(_DWORD *)(a1 + 932)
    || (v24 != 40 ? (v43 = *(_DWORD *)(v23 + 12)) : (v43 = *(_DWORD *)(v23 + 24)),
        (v43 & 0x1000) == 0 || !*(_QWORD *)(a1 + 3440)) )
  {
    v4 = Irp;
    goto LABEL_71;
  }
LABEL_86:
  if ( v8 )
  {
    v47 = *(_QWORD *)(v21 + 24);
    if ( *(_DWORD *)v47 == 1094997074 && (*(_BYTE *)(v47 + 111) & 4) != 0 )
    {
      *(_DWORD *)(v8 + 44) = 0;
    }
  }
  if ( (v171 & 0x100) == 0 && !*(_BYTE *)(v21 + 756) )
  {
    RaidFreezeUnitQueue(v21);
    *(_BYTE *)(v2 + 3) |= 0x40u;
  }
  v48 = *(_QWORD *)&Guid.Data1;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0LL;
  v54 = *(_QWORD *)(*(_QWORD *)&Guid.Data1 + 168LL);
  if ( *(_BYTE *)(v54 + 2) != 40 )
  {
    v53 = *(_BYTE **)(v54 + 32);
    v49 = *(_BYTE *)(v54 + 11);
    goto LABEL_105;
  }
  if ( !*(_DWORD *)(v54 + 20) )
  {
    v55 = *(_DWORD *)(v54 + 56);
    v56 = 0;
    if ( v55 )
    {
      while ( 2 )
      {
        v57 = *(unsigned int *)(v54 + 4LL * v56 + 120);
        if ( (unsigned int)v57 >= 0x80 )
        {
          v58 = *(unsigned int *)(v54 + 16);
          if ( (unsigned int)v57 < (unsigned int)v58 )
          {
            v59 = v57 + v54;
            v60 = (unsigned int)v57;
            v61 = *(_DWORD *)(v57 + v54);
            if ( v61 == 64 )
            {
              v68 = v60 + 40;
            }
            else
            {
              v62 = v61 - 65;
              if ( v62 )
              {
                if ( v62 == 1 && v60 + 40 <= v58 )
                {
                  v53 = *(_BYTE **)(v59 + 24);
                  goto LABEL_103;
                }
                goto LABEL_119;
              }
              v68 = v60 + 56;
            }
            if ( v68 <= v58 )
            {
              v53 = *(_BYTE **)(v59 + 16);
LABEL_103:
              v49 = *(_BYTE *)(v59 + 9);
LABEL_104:
              v48 = *(_QWORD *)&Guid.Data1;
              break;
            }
          }
        }
LABEL_119:
        if ( ++v56 >= v55 )
        {
          goto LABEL_104;
        }
        continue;
      }
    }
  }
LABEL_105:
  if ( *(char *)(v54 + 3) < 0 && v53 && v49 )
  {
    v63 = 0;
    v64 = &v53[v49];
    v65 = v53 + 8;
    if ( (unsigned __int8)((*v53 & 0x7F) - 114) <= 1u )
    {
      if ( v65 <= v64 )
      {
        v51 = v53[2];
        v50 = v53[1] & 0xF;
        v52 = v53[3];
        goto LABEL_125;
      }
    }
    else if ( v65 <= v64 )
    {
      v50 = v53[2] & 0xF;
      v66 = v49;
      if ( (unsigned int)(unsigned __int8)v53[7] + 8 <= v49 )
      {
        v66 = (unsigned __int8)v53[7] + 8;
      }
      v67 = (unsigned __int64)&v53[v66];
      if ( (unsigned __int64)(v53 + 13) <= v67 )
      {
        v51 = v53[12];
      }
      if ( (unsigned __int64)(v53 + 14) <= v67 )
      {
        v52 = v53[13];
      }
LABEL_125:
      v63 = 1;
    }
    if ( v63 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v69 = a1;
      }
      else
      {
        v69 = a1;
        LODWORD(v165) = v52;
        LODWORD(v164) = v51;
        LODWORD(v163) = v50;
        WPP_SF_qqDDD(WPP_GLOBAL_Control->Logger, v50, (__int64)WPP_GLOBAL_Control, a1, v54, v163, v164, v165);
      }
      v70 = &unk_140154000;
      while ( *(_BYTE *)v70 != v50 || *((_BYTE *)v70 + 1) != v51 || *((_BYTE *)v70 + 2) != v52 )
      {
        v70 += 2;
        if ( !v70[1] )
        {
          goto LABEL_139;
        }
      }
      ((void (__fastcall *)(__int64, __int64))v70[1])(v69, v48);
    }
  }
LABEL_139:
  if ( (*(_BYTE *)(v2 + 3) & 0x3F) == 5 || ((v166 - 8) & 0xDF) == 0 )
  {
    v71 = -1073741661;
  }
  else if ( (*(_BYTE *)(v2 + 3) & 0x3F) == 6 )
  {
LABEL_157:
    v71 = -1073741808;
  }
  else
  {
    switch ( *(_BYTE *)(v2 + 3) & 0x3F )
    {
      case 1:
        v71 = 0;
        break;
      case 5:
        v71 = -2147483631;
        break;
      case 8:
      case 0x11:
      case 0x20:
      case 0x21:
        v71 = -1073741632;
        break;
      case 9:
      case 0xB:
        v71 = -1073741643;
        break;
      case 0xA:
        v71 = -1073741667;
        break;
      case 0x12:
        v71 = -2147483643;
        break;
      case 0x15:
      case 0x22:
        goto LABEL_157;
      case 0x16:
      case 0x27:
        v71 = -1073741823;
        break;
      case 0x17:
        v71 = -1073741790;
        break;
      case 0x18:
        v71 = -1073740682;
        break;
      case 0x25:
        v71 = -1073741300;
        break;
      case 0x26:
        v71 = -1073741670;
        break;
      case 0x28:
        v71 = -1073741811;
        break;
      case 0x38:
        v71 = -1073740534;
        break;
      default:
        v71 = -1073741435;
        break;
    }
  }
  Irp->IoStatus.Status = v71;
  v72 = v169;
  if ( (*(_BYTE *)(v2 + 3) & 0x3F) != 0x12 )
  {
    v72 = 0LL;
  }
  Irp->IoStatus.Information = v72;
  SecurityContext = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    SecurityQos = (ULONG_PTR)SecurityContext[4].SecurityQos;
  }
  else
  {
    SecurityQos = (ULONG_PTR)SecurityContext[2].SecurityQos;
  }
  v75 = *(_QWORD **)(SecurityQos + 224);
  if ( (*(_BYTE *)(SecurityQos + 16) & 2) == 0 )
  {
    goto LABEL_198;
  }
  v76 = (int *)v75[70];
  v77 = SecurityQos + 48;
  v78 = &v76[16 * *(unsigned int *)(SecurityQos + 84) + 16];
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  v80 = (KSPIN_LOCK *)(v78 + 10);
  if ( CurrentIrql != 2 )
  {
    KeAcquireInStackQueuedSpinLock(v80, &LockHandle);
    v89 = *(_BYTE *)(SecurityQos + 16);
    v90 = *v76;
    if ( (v89 & 2) != 0 )
    {
      *(_BYTE *)(SecurityQos + 16) = v89 & 0xFD;
      v91 = *(_QWORD *)v77;
      v92 = *(_QWORD *)v78;
      if ( *(_QWORD *)(*(_QWORD *)v77 + 8LL) != v77 )
      {
        goto LABEL_204;
      }
      v93 = *(_QWORD **)(SecurityQos + 56);
      if ( *v93 != v77 )
      {
        goto LABEL_204;
      }
      *v93 = v91;
      *(_QWORD *)(v91 + 8) = v93;
      if ( (*(_DWORD *)(SecurityQos + 96) & 1) != 0 )
      {
        v94 = SecurityQos + 64;
        if ( *((_QWORD *)v78 + 4) == SecurityQos + 64 )
        {
          *((_QWORD *)v78 + 4) = *(_QWORD *)v94;
        }
        v95 = *(_QWORD *)v94;
        if ( *(_QWORD *)(*(_QWORD *)v94 + 8LL) != v94 )
        {
          goto LABEL_204;
        }
        v96 = *(_QWORD **)(SecurityQos + 72);
        if ( *v96 != v94 )
        {
          goto LABEL_204;
        }
        *v96 = v95;
        *(_QWORD *)(v95 + 8) = v96;
        *(_DWORD *)(SecurityQos + 96) &= ~1u;
      }
      if ( (v90 & 4) == 0 && v92 == v77 )
      {
        if ( *(int **)v78 == v78 )
        {
          v78[12] = -1;
        }
        else
        {
          v78[12] = *(_DWORD *)(*(_QWORD *)v78 + 32LL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_195;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v80, &LockHandle);
  v81 = *(_BYTE *)(SecurityQos + 16);
  v82 = *v76;
  if ( (v81 & 2) == 0 )
  {
    goto LABEL_180;
  }
  *(_BYTE *)(SecurityQos + 16) = v81 & 0xFD;
  v83 = *(_QWORD *)v77;
  v84 = *(_QWORD *)v78;
  if ( *(_QWORD *)(*(_QWORD *)v77 + 8LL) != v77 )
  {
    goto LABEL_204;
  }
  v85 = *(_QWORD **)(SecurityQos + 56);
  if ( *v85 != v77 )
  {
    goto LABEL_204;
  }
  *v85 = v83;
  *(_QWORD *)(v83 + 8) = v85;
  if ( (*(_DWORD *)(SecurityQos + 96) & 1) == 0 )
  {
    goto LABEL_175;
  }
  v86 = SecurityQos + 64;
  if ( *((_QWORD *)v78 + 4) == SecurityQos + 64 )
  {
    *((_QWORD *)v78 + 4) = *(_QWORD *)v86;
  }
  v87 = *(_QWORD *)v86;
  if ( *(_QWORD *)(*(_QWORD *)v86 + 8LL) != v86 || (v88 = *(_QWORD **)(SecurityQos + 72), *v88 != v86) )
  {
LABEL_204:
    __fastfail(3u);
  }
  *v88 = v87;
  *(_QWORD *)(v87 + 8) = v88;
  *(_DWORD *)(SecurityQos + 96) &= ~1u;
LABEL_175:
  if ( (v82 & 4) == 0 && v84 == v77 )
  {
    if ( *(int **)v78 == v78 )
    {
      v78[12] = -1;
    }
    else
    {
      v78[12] = *(_DWORD *)(*(_QWORD *)v78 + 32LL);
    }
  }
LABEL_180:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_195:
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    if ( byte_140176512 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v98, v97, &Guid, v99, 4);
    }
  }
LABEL_198:
  StorUnmapSenseInfo(SecurityQos, *(void **)(v75[3] + 8LL));
  v100 = v75[450];
  if ( v100 && *(_QWORD *)(v100 + 112) )
  {
    v101 = *(unsigned int *)(SecurityQos + 800);
    if ( (_DWORD)v101 != -1
      && _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v100 + 80) + 72 * v101 + 36)) < 0 )
    {
      KeBugCheckEx(0x176u, 2uLL, 1uLL, SecurityQos, v100 + 64);
    }
    v102 = SecurityQos;
    v103 = v75;
  }
  else
  {
    v104 = v75[3];
    v102 = SecurityQos;
    v103 = v75;
    if ( *(_QWORD *)(v104 + 5616) )
    {
      v105 = *(_DWORD **)(SecurityQos + 792);
      if ( *v105 == 1 && v105[1] == 24 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v104 + 5640)
                                                        + ((unsigned __int64)(unsigned int)v105[2] << 6)
                                                        + 40));
        v106 = *(_QWORD *)(SecurityQos + 792);
        *(_OWORD *)v106 = 0LL;
        *(_QWORD *)(v106 + 16) = 0LL;
      }
    }
  }
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    if ( (*(_BYTE *)(v102 + 16) & 0x40) != 0 )
    {
      v107 = *(_QWORD *)(v102 + 752);
      PerformanceFrequency.QuadPart = 1LL;
      if ( v107 )
      {
        if ( UseQPCTime )
        {
          v108 = KeQueryPerformanceCounter(&PerformanceFrequency);
        }
        else
        {
          v108.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v109 = v108;
        *(_BYTE *)(v107 + 3) = BYTE3(SecurityContext->SecurityQos);
        *(_DWORD *)(v107 + 12) = SecurityContext[1].SecurityQos;
        if ( ((__int64)SecurityContext[1].SecurityQos & 0x40) != 0 )
        {
          *(_DWORD *)(v107 + 16) = HIDWORD(SecurityContext[2].AccessState);
        }
        if ( BYTE3(SecurityContext->SecurityQos) == 48 )
        {
          *(_DWORD *)(v107 + 64) = SecurityContext[1].FullCreateOptions;
        }
        if ( !SecurityContext->FullCreateOptions )
        {
          AccessState = (unsigned int)SecurityContext[2].AccessState;
          v111 = 0;
          if ( AccessState )
          {
            while ( 1 )
            {
              v112 = *((unsigned int *)&SecurityContext[5].SecurityQos + v111);
              if ( (unsigned int)v112 >= 0x80 )
              {
                DesiredAccess = SecurityContext->DesiredAccess;
                if ( (unsigned int)v112 <= (unsigned int)DesiredAccess )
                {
                  v114 = (char *)SecurityContext + v112;
                  if ( *(_DWORD *)((char *)&SecurityContext->SecurityQos + v112) == 64 && v112 + 40 <= DesiredAccess )
                  {
                    break;
                  }
                }
              }
              if ( ++v111 >= AccessState )
              {
                goto LABEL_227;
              }
            }
            *(_BYTE *)(v107 + 4) = v114[8];
            *(_QWORD *)(v107 + 32) = *((_QWORD *)v114 + 2);
            *(_BYTE *)(v107 + 11) = v114[9];
          }
          else
          {
LABEL_227:
            *(_BYTE *)(v107 + 3) = 48;
            *(_DWORD *)(v107 + 64) = -1073741811;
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
        if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v109.QuadPart )
        {
          v118 = PerformanceCounter.QuadPart - v109.QuadPart;
        }
        else
        {
          v118 = PerformanceCounter.QuadPart - v109.QuadPart - 1;
        }
        if ( UseQPCTime )
        {
          v117 = PerformanceFrequency;
          v119 = 0;
          if ( PerformanceFrequency.QuadPart && v118 )
          {
            v120 = v118 / PerformanceFrequency.QuadPart;
            v118 = 1000 * (v118 % PerformanceFrequency.QuadPart);
            v116.QuadPart = 10000 * (v118 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart;
            v119 = 10000 * (v118 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
                 + 16 * (-24 * v120 + v118 / PerformanceFrequency.QuadPart);
          }
        }
        else
        {
          v119 = v118;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
        {
          McTemplateK0zx_EtwWriteTransfer(
            v117.QuadPart,
            v116.QuadPart,
            v118,
            L"Translate STORAGE_REQUEST_BLOCK result",
            v119);
        }
      }
      *(_QWORD *)(*(_QWORD *)(v102 + 752) + 48LL) = *(_QWORD *)(v102 + 176);
      *(_QWORD *)(*(_QWORD *)(v102 + 752) + 24LL) = *(_QWORD *)(v102 + 184);
      *(_QWORD *)(*(_QWORD *)(v102 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v102 + 752) + 40LL) = 0LL;
      Irp->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = *(_QWORD *)(v102 + 752);
      *(_BYTE *)(v102 + 16) &= ~0x40u;
      *(_QWORD *)(v102 + 752) = 0LL;
    }
    else
    {
      SecurityContext[4].SecurityQos = 0LL;
      *(_QWORD *)&SecurityContext[2].DesiredAccess = *(_QWORD *)(v102 + 184);
      SecurityContext[4].AccessState = 0LL;
      if ( *(_QWORD *)(v102 + 192) )
      {
        if ( ((__int64)SecurityContext[1].SecurityQos & 0xC0) == 0xC0 )
        {
          v121 = (unsigned int)SecurityContext[2].AccessState;
          v122 = 0;
          if ( v121 )
          {
            while ( 1 )
            {
              v123 = *((unsigned int *)&SecurityContext[5].SecurityQos + v122);
              if ( (unsigned int)v123 >= 0x80 )
              {
                v124 = SecurityContext->DesiredAccess;
                if ( (unsigned int)v123 <= (unsigned int)v124 )
                {
                  v125 = (char *)SecurityContext + v123;
                  if ( *(_DWORD *)((char *)&SecurityContext->SecurityQos + v123) == 1 && v123 + 24 <= v124 )
                  {
                    break;
                  }
                }
              }
              if ( ++v122 >= v121 )
              {
                goto LABEL_255;
              }
            }
            if ( v125 )
            {
              *((_QWORD *)v125 + 2) = *(_QWORD *)(v102 + 192);
            }
          }
        }
      }
LABEL_255:
      v126 = (int)SecurityContext[1].SecurityQos;
      if ( (v126 & 0x2000000) != 0 )
      {
        LODWORD(SecurityContext[1].SecurityQos) = v126 & 0xFDFFFFFF;
      }
    }
  }
  else
  {
    SecurityContext[2].SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(v102 + 176);
    SecurityContext[1].SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(v102 + 184);
    AccessState_high = HIDWORD(SecurityContext->AccessState);
    SecurityContext[2].AccessState = 0LL;
    *(_QWORD *)&SecurityContext[1].DesiredAccess = 0LL;
    if ( (AccessState_high & 0x2000000) != 0 )
    {
      HIDWORD(SecurityContext->AccessState) = AccessState_high & 0xFDFFFFFF;
    }
  }
  RaidXrbDeallocateResources(v102, 1);
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    v128 = (int)SecurityContext[1].SecurityQos;
  }
  else
  {
    v128 = HIDWORD(SecurityContext->AccessState);
  }
  if ( (v128 & 0x4000) == 0 )
  {
    v129 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v130 = *(_DWORD *)(v129 + v103[5]);
    if ( (v130 & 1) != 0 )
    {
LABEL_266:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v103 + 258, 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(v103 + 65), 0, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v131 = v130;
        v130 = _InterlockedCompareExchange((volatile signed __int32 *)(v129 + v103[5]), v130 - 2, v130);
        if ( v131 == v130 )
        {
          break;
        }
        if ( (v130 & 1) != 0 )
        {
          goto LABEL_266;
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
  {
    v133 = a1;
    v132 = (__int64)Irp;
  }
  else
  {
    v132 = (__int64)Irp;
    v133 = a1;
    if ( WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v163) = Irp->IoStatus.Status;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
        a1,
        Irp,
        v163);
    }
  }
  if ( (qword_140175460 & 0x10) != 0 )
  {
    RaidLogRequestComplete(*(_QWORD *)(v133 + 24), v132, v2);
  }
  v134 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v132 + 141) = -84;
  if ( v134 )
  {
    goto LABEL_333;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v132, &Guid);
  v136 = *(_QWORD *)(v132 + 184);
  if ( *(_BYTE *)v136 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_333;
    }
    v138 = &EventNonReadWriteRequestComplete;
    goto LABEL_332;
  }
  if ( *(_BYTE *)v136 != 15 )
  {
    if ( *(_BYTE *)v136 != 27 )
    {
      goto LABEL_333;
    }
    if ( *(_BYTE *)(v136 + 1) == 7 && !*(_DWORD *)(v136 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v137 = *(_DWORD **)(v132 + 56);
        if ( v137 )
        {
          LODWORD(v3) = *v137;
        }
        LODWORD(v163) = *(_DWORD *)(v132 + 48);
        LODWORD(BugCheckParameter4) = (_DWORD)v3;
        McTemplateK0pqd_EtwWriteTransfer(v135, v136, &Guid, v132, BugCheckParameter4, v163);
      }
      goto LABEL_333;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_333;
    }
    v138 = &EventPnpRequestComplete;
LABEL_332:
    LODWORD(BugCheckParameter4) = *(_DWORD *)(v132 + 48);
    McTemplateK0pd_EtwWriteTransfer(v135, v138, &Guid, v132, BugCheckParameter4);
    goto LABEL_333;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_333;
  }
  v139 = *(_QWORD *)(v136 + 8);
  v140 = 0;
  v141 = 0;
  v142 = 0;
  v143 = 0;
  v144 = 0;
  if ( *(_BYTE *)(v139 + 2) == 40 )
  {
    v145 = 0LL;
    if ( *(_DWORD *)(v139 + 20) )
    {
      goto LABEL_333;
    }
    v146 = *(_DWORD *)(v139 + 56);
    v147 = 0;
    if ( !v146 )
    {
      goto LABEL_309;
    }
    while ( 2 )
    {
      v148 = *(unsigned int *)(v139 + 4LL * v147 + 120);
      if ( (unsigned int)v148 >= 0x80 )
      {
        v149 = *(unsigned int *)(v139 + 16);
        if ( (unsigned int)v148 < (unsigned int)v149 )
        {
          v150 = (unsigned int)v148;
          v151 = *(_DWORD *)(v139 + v148) - 64;
          if ( v151 )
          {
            v152 = v151 - 1;
            if ( v152 )
            {
              if ( v152 == 1 && v150 + 40 <= v149 )
              {
                if ( *(_DWORD *)(v139 + v150 + 12) )
                {
                  v145 = (unsigned __int8 *)(v139 + v150 + 32);
                }
                v3 = *(_BYTE **)(v139 + v150 + 24);
                goto LABEL_308;
              }
              goto LABEL_303;
            }
            v153 = v150 + 56;
          }
          else
          {
            v153 = v150 + 40;
          }
          if ( v153 <= v149 )
          {
            if ( *(_BYTE *)(v139 + v150 + 10) )
            {
              v145 = (unsigned __int8 *)(v139 + v150 + 24);
            }
            v3 = *(_BYTE **)(v139 + v150 + 16);
LABEL_308:
            v140 = *(_BYTE *)(v139 + v150 + 8);
            v141 = *(_BYTE *)(v139 + v150 + 9);
LABEL_309:
            if ( v145 )
            {
              v154 = *v145;
              v132 = (__int64)Irp;
              goto LABEL_312;
            }
            goto LABEL_333;
          }
        }
      }
LABEL_303:
      if ( ++v147 >= v146 )
      {
        goto LABEL_309;
      }
      continue;
    }
  }
  v154 = *(unsigned __int8 *)(v139 + 72);
  v3 = *(_BYTE **)(v139 + 32);
  v141 = *(_BYTE *)(v139 + 11);
  v140 = *(_BYTE *)(v139 + 4);
  if ( *(_BYTE *)(v139 + 2) )
  {
    goto LABEL_333;
  }
LABEL_312:
  LOBYTE(v154) = v154 - 8;
  if ( (v154 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v139 + 3) == 1 || !v3 || !v141 )
    {
      goto LABEL_328;
    }
    v155 = 0;
    v154 = (unsigned __int64)&v3[v141];
    v156 = v3 + 8;
    if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v156 <= v154 )
      {
        v143 = v3[2];
        v142 = v3[1] & 0xF;
        v144 = v3[3];
        goto LABEL_326;
      }
    }
    else if ( (unsigned __int64)v156 <= v154 )
    {
      v142 = v3[2] & 0xF;
      v157 = v141;
      if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v141 )
      {
        v157 = (unsigned __int8)v3[7] + 8;
      }
      v154 = (unsigned __int64)(v3 + 13);
      v158 = (unsigned __int64)&v3[v157];
      if ( (unsigned __int64)(v3 + 13) <= v158 )
      {
        v143 = v3[12];
      }
      if ( (unsigned __int64)(v3 + 14) <= v158 )
      {
        v144 = *(_BYTE *)v154;
      }
LABEL_326:
      v155 = 1;
    }
    if ( !v155 )
    {
LABEL_328:
      v144 = 0;
      v143 = 0;
      v142 = 0;
    }
    LOBYTE(v165) = v142;
    LOBYTE(v164) = v140;
    LOBYTE(v163) = *(_BYTE *)(v139 + 3);
    LODWORD(BugCheckParameter4) = *(_DWORD *)(v132 + 48);
    McTemplateK0pduuuuup_EtwWriteTransfer(
      v154,
      v139,
      &Guid,
      v132,
      BugCheckParameter4,
      v163,
      v164,
      v165,
      v143,
      v144,
      v132);
  }
LABEL_333:
  IofCompleteRequest(Irp, 0);
  return 1;
}
