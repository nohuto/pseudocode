/*
 * XREFs of NvmeNamespaceFlushCommandCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

void __fastcall NvmeNamespaceFlushCommandCompletion(__int64 a1, _QWORD *a2, __int64 a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  int v8; // edx
  int v9; // ebx
  unsigned int v10; // r8d
  bool v11; // zf
  int v12; // edx
  int v13; // edx
  int v14; // edx
  bool v15; // zf
  int v16; // edx
  unsigned int v17; // r8d
  bool v18; // zf
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int *v25; // rax
  __int64 v26; // rcx
  const EVENT_DESCRIPTOR *v27; // rdx
  unsigned __int64 v28; // rdx
  char v29; // r14
  char v30; // r11
  char v31; // r15
  unsigned __int8 v32; // si
  _BYTE *v33; // r9
  unsigned __int8 v34; // r10
  char *v35; // rsi
  char v36; // r12
  unsigned int v37; // r13d
  unsigned int v38; // r15d
  unsigned int *v39; // r14
  __int64 v40; // rax
  unsigned __int64 v41; // r11
  char v42; // cl
  char v43; // r8
  _BYTE *v44; // rcx
  _BYTE *v45; // rax
  unsigned int v46; // eax
  unsigned __int64 v47; // rcx
  char v48; // al
  unsigned __int8 v49; // al
  char v50; // al
  __int64 v51; // rcx
  char *v52; // rsi
  _QWORD **v53; // r12
  _QWORD *v54; // rax
  _QWORD *v55; // rcx
  _QWORD *v56; // rdi
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned int *v59; // rax
  __int64 v60; // rcx
  const EVENT_DESCRIPTOR *v61; // rdx
  unsigned __int64 v62; // rdx
  char v63; // r14
  char v64; // r10
  char v65; // r15
  unsigned __int8 v66; // si
  _BYTE *v67; // r9
  unsigned __int8 v68; // r11
  char *v69; // rsi
  char v70; // r13
  unsigned int v71; // r15d
  unsigned int *v72; // r14
  __int64 v73; // rax
  unsigned __int64 v74; // r10
  char v75; // cl
  char v76; // r8
  _BYTE *v77; // rcx
  _BYTE *v78; // rax
  unsigned int v79; // eax
  unsigned __int64 v80; // rcx
  char v81; // al
  unsigned __int8 v82; // al
  char v83; // al
  __int64 v84; // rcx
  KIRQL v85; // r8
  _QWORD **v86; // rdx
  _QWORD *v87; // rcx
  _QWORD *v88; // rax
  _QWORD *v89; // rax
  __int64 v90; // rbx
  __int64 v91; // [rsp+28h] [rbp-39h]
  __int64 v92; // [rsp+30h] [rbp-31h]
  __int64 v93; // [rsp+38h] [rbp-29h]
  __int64 v94; // [rsp+40h] [rbp-21h]
  __int64 v95; // [rsp+48h] [rbp-19h]
  __int64 v96; // [rsp+50h] [rbp-11h]
  char v97; // [rsp+68h] [rbp+7h]
  unsigned __int8 v98; // [rsp+69h] [rbp+8h]
  unsigned __int8 v99; // [rsp+69h] [rbp+8h]
  char v100; // [rsp+6Ah] [rbp+9h]
  char v101; // [rsp+6Bh] [rbp+Ah]
  char v102; // [rsp+6Bh] [rbp+Ah]
  char *Context; // [rsp+70h] [rbp+Fh]
  unsigned int v104; // [rsp+78h] [rbp+17h]
  GUID Guid; // [rsp+80h] [rbp+1Fh] BYREF

  if ( UseQPCTime )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  if ( !a3 )
  {
    v9 = -1073740757;
    goto LABEL_102;
  }
  *(_WORD *)(*a2 + 4260LL) = *(_WORD *)(a3 + 14);
  v6 = *(unsigned __int16 *)(*a2 + 4260LL);
  if ( ((v6 >> 9) & 7) == 0 )
  {
    v17 = v6 >> 1;
    if ( (unsigned __int8)v17 > 0x80u )
    {
      if ( (unsigned __int8)v17 == 129 )
      {
        goto LABEL_29;
      }
      v14 = (unsigned __int8)v17 - 130;
      if ( (unsigned __int8)v17 == 130 )
      {
        v9 = -1073741661;
        goto LABEL_102;
      }
      goto LABEL_76;
    }
    if ( (unsigned __int8)v17 == 128 )
    {
      goto LABEL_29;
    }
    if ( (unsigned __int8)v17 > 0xEu )
    {
      if ( (unsigned __int8)v17 <= 0x16u )
      {
        if ( (unsigned __int8)v17 == 22
          || (unsigned __int8)v17 == 15
          || (unsigned __int8)v17 == 16
          || (unsigned __int8)v17 == 17
          || (unsigned __int8)v17 == 18
          || (unsigned __int8)v17 == 19 )
        {
          goto LABEL_29;
        }
        v8 = (unsigned __int8)v17 - 20;
        if ( (unsigned __int8)v17 != 20 )
        {
          goto LABEL_87;
        }
LABEL_48:
        v9 = -1073741436;
        goto LABEL_102;
      }
      if ( (unsigned __int8)v17 == 24 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v17 == 25 || (unsigned __int8)v17 == 26 )
      {
        v9 = -1073741643;
        goto LABEL_102;
      }
      if ( (unsigned __int8)v17 != 27 )
      {
        if ( (unsigned __int8)v17 == 28 )
        {
          goto LABEL_14;
        }
        v18 = (unsigned __int8)v17 == 30;
        goto LABEL_95;
      }
    }
    else
    {
      if ( (unsigned __int8)v17 == 14 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v17 > 7u )
      {
        if ( (unsigned __int8)v17 != 8 && (unsigned __int8)v17 != 9 && (unsigned __int8)v17 != 10 )
        {
          if ( (unsigned __int8)v17 == 11 )
          {
            goto LABEL_29;
          }
          v14 = (unsigned __int8)v17 - 12;
          if ( (unsigned __int8)v17 == 12 )
          {
            v9 = -1073740758;
            goto LABEL_102;
          }
          goto LABEL_76;
        }
      }
      else if ( (unsigned __int8)v17 != 7 )
      {
        if ( !(_BYTE)v17 )
        {
          v9 = 0;
          goto LABEL_102;
        }
        if ( (unsigned __int8)v17 == 1 || (unsigned __int8)v17 == 2 )
        {
          goto LABEL_29;
        }
        if ( (unsigned __int8)v17 == 3 || (unsigned __int8)v17 == 4 )
        {
          goto LABEL_14;
        }
        v16 = (unsigned __int8)v17 - 5;
        v15 = (unsigned __int8)v17 == 5;
LABEL_46:
        if ( !v15 && v16 != 1 )
        {
          goto LABEL_14;
        }
        goto LABEL_48;
      }
    }
    v9 = -1073741248;
    goto LABEL_102;
  }
  if ( ((*(unsigned __int16 *)(*a2 + 4260LL) >> 9) & 7) == 1 )
  {
    v10 = v6 >> 1;
    if ( (unsigned __int8)v10 > 0x80u )
    {
      if ( (unsigned __int8)v10 == 129 )
      {
        goto LABEL_29;
      }
      v14 = (unsigned __int8)v10 - 130;
      if ( (unsigned __int8)v10 != 130 )
      {
        goto LABEL_76;
      }
    }
    else
    {
      if ( (unsigned __int8)v10 == 128 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v10 <= 0x11u )
      {
        if ( (unsigned __int8)v10 != 17 )
        {
          if ( (unsigned __int8)v10 <= 9u )
          {
            if ( (unsigned __int8)v10 == 9
              || !(_BYTE)v10
              || (unsigned __int8)v10 == 1
              || (unsigned __int8)v10 == 2
              || (unsigned __int8)v10 == 3 )
            {
              goto LABEL_29;
            }
            v12 = (unsigned __int8)v10 - 5;
            v11 = (unsigned __int8)v10 == 5;
LABEL_26:
            if ( v11 )
            {
              goto LABEL_29;
            }
            v13 = v12 - 1;
            if ( !v13 )
            {
              goto LABEL_29;
            }
            v14 = v13 - 1;
            if ( !v14 )
            {
              goto LABEL_29;
            }
LABEL_76:
            v18 = v14 == 1;
LABEL_95:
            if ( !v18 )
            {
              goto LABEL_14;
            }
LABEL_29:
            v9 = -1073741808;
            goto LABEL_102;
          }
          if ( (unsigned __int8)v10 == 10 )
          {
            goto LABEL_29;
          }
          if ( (unsigned __int8)v10 != 11 )
          {
            if ( (unsigned __int8)v10 == 12
              || (unsigned __int8)v10 == 13
              || (unsigned __int8)v10 == 14
              || (unsigned __int8)v10 == 15 )
            {
              goto LABEL_29;
            }
            if ( (unsigned __int8)v10 != 16 )
            {
              goto LABEL_14;
            }
          }
        }
        v9 = -2147483210;
        goto LABEL_102;
      }
      if ( (unsigned __int8)v10 <= 0x1Au )
      {
        switch ( (unsigned __int8)v10 )
        {
          case 0x1Au:
          case 0x12u:
          case 0x13u:
            goto LABEL_48;
          case 0x14u:
            v9 = -1073741800;
            goto LABEL_102;
          case 0x15u:
            goto LABEL_14;
          case 0x16u:
            goto LABEL_48;
        }
        v16 = (unsigned __int8)v10 - 24;
        v15 = (unsigned __int8)v10 == 24;
        goto LABEL_46;
      }
      if ( (unsigned __int8)v10 == 27 )
      {
        v9 = -1073741637;
        goto LABEL_102;
      }
      if ( (unsigned __int8)v10 == 28 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v10 != 30 )
      {
        v12 = (unsigned __int8)v10 - 31;
        v11 = (unsigned __int8)v10 == 31;
        goto LABEL_26;
      }
    }
LABEL_88:
    v9 = -1073741790;
    goto LABEL_102;
  }
  if ( ((*(unsigned __int16 *)(*a2 + 4260LL) >> 9) & 7) != 2 )
  {
    goto LABEL_14;
  }
  v7 = v6 >> 1;
  switch ( (unsigned __int8)v7 )
  {
    case 0x80u:
      goto LABEL_14;
    case 0x81u:
      goto LABEL_14;
    case 0x82u:
      goto LABEL_14;
    case 0x83u:
      goto LABEL_14;
    case 0x84u:
      goto LABEL_14;
  }
  v8 = (unsigned __int8)v7 - 133;
  if ( (unsigned __int8)v7 == 133 )
  {
    goto LABEL_14;
  }
LABEL_87:
  if ( v8 == 1 )
  {
    goto LABEL_88;
  }
LABEL_14:
  v9 = -1073741435;
LABEL_102:
  v19 = *(_QWORD *)(*a2 + 4184LL);
  Context = *(char **)(*a2 + 4216LL);
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    v20 = *(_QWORD *)(*(_QWORD *)(*a2 + 4216LL) + 608LL);
    if ( v20 )
    {
      v21 = a2[10];
      if ( PerformanceCounter.QuadPart >= v21 )
      {
        v22 = PerformanceCounter.QuadPart - v21;
        if ( !IsQpcInUnitOf100Ns && UseQPCTime )
        {
          v22 = (__int64)(10000000 * v22) / QpcFrequency.QuadPart;
        }
        if ( *(_QWORD *)(v20 + 88) < v22 )
        {
          *(_QWORD *)(v20 + 88) = v22;
        }
      }
    }
  }
  *(_QWORD *)(v19 + 56) = 0LL;
  *(_DWORD *)(v19 + 48) = v9;
  memset_0((void *)*a2, 0, 0x10B0uLL);
  *((_DWORD *)a2 + 12) &= ~1u;
  v11 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v19 + 141) = -84;
  *(_DWORD *)(v19 + 48) = v9;
  if ( v11 )
  {
    goto LABEL_178;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v19, &Guid);
  v24 = *(_QWORD *)(v19 + 184);
  switch ( *(_BYTE *)v24 )
  {
    case 0xE:
      if ( (byte_140176522 & 8) != 0 )
      {
        v27 = &EventNonReadWriteRequestComplete;
        goto LABEL_177;
      }
      break;
    case 0xF:
      if ( byte_140176521 < 0 )
      {
        v28 = *(_QWORD *)(v24 + 8);
        v29 = 0;
        v30 = 0;
        v101 = 0;
        v31 = 0;
        v32 = 0;
        v100 = 0;
        v33 = 0LL;
        v34 = 0;
        v98 = 0;
        if ( *(_BYTE *)(v28 + 2) == 40 )
        {
          v35 = 0LL;
          v36 = 0;
          if ( *(_DWORD *)(v28 + 20) )
          {
            break;
          }
          v37 = *(_DWORD *)(v28 + 56);
          v38 = 0;
          if ( v37 )
          {
            v39 = (unsigned int *)(v28 + 120);
            do
            {
              v40 = *v39;
              if ( (unsigned int)v40 >= 0x80 )
              {
                v41 = *(unsigned int *)(v28 + 16);
                if ( (unsigned int)v40 < (unsigned int)v41 )
                {
                  if ( *(_DWORD *)(v40 + v28) == 64 )
                  {
                    if ( v40 + 40 <= v41 )
                    {
                      if ( *(_BYTE *)(v40 + v28 + 10) )
                      {
                        v35 = (char *)((unsigned int)v40 + v28 + 24);
                      }
                      v33 = *(_BYTE **)(v40 + v28 + 16);
                      goto LABEL_137;
                    }
                  }
                  else if ( *(_DWORD *)(v40 + v28) == 65 )
                  {
                    if ( v40 + 56 <= v41 )
                    {
                      v36 = 1;
                      if ( *(_BYTE *)(v40 + v28 + 10) )
                      {
                        v35 = (char *)((unsigned int)v40 + v28 + 24);
                      }
                      v33 = *(_BYTE **)((unsigned int)v40 + v28 + 16);
                      v34 = *(_BYTE *)((unsigned int)v40 + v28 + 9);
                      v101 = *(_BYTE *)(v40 + v28 + 8);
                    }
                  }
                  else if ( *(_DWORD *)(v40 + v28) == 66 && v40 + 40 <= v41 )
                  {
                    if ( *(_DWORD *)(v40 + v28 + 12) )
                    {
                      v35 = (char *)(v40 + v28 + 32);
                    }
                    v33 = *(_BYTE **)(v40 + v28 + 24);
LABEL_137:
                    v29 = *(_BYTE *)(v40 + v28 + 8);
                    v34 = *(_BYTE *)(v40 + v28 + 9);
                    goto LABEL_146;
                  }
                  if ( v36 )
                  {
                    break;
                  }
                }
              }
              ++v38;
              ++v39;
            }
            while ( v38 < v37 );
            v29 = v101;
LABEL_146:
            v30 = 0;
          }
          if ( !v35 )
          {
            break;
          }
          v42 = *v35;
          v32 = 0;
          v31 = 0;
        }
        else
        {
          v42 = *(_BYTE *)(v28 + 72);
          v33 = *(_BYTE **)(v28 + 32);
          v34 = *(_BYTE *)(v28 + 11);
          v29 = *(_BYTE *)(v28 + 4);
          if ( *(_BYTE *)(v28 + 2) )
          {
            break;
          }
        }
        if ( ((v42 - 8) & 0x5D) == 0 )
        {
          v43 = *(_BYTE *)(v28 + 3);
          if ( v43 == 1 || !v33 || !v34 )
          {
            goto LABEL_173;
          }
          LOBYTE(v28) = 0;
          v44 = &v33[v34];
          v45 = v33 + 8;
          if ( (unsigned __int8)((*v33 & 0x7F) - 114) <= 1u )
          {
            if ( v45 <= v44 )
            {
              LOBYTE(v28) = 1;
              v31 = v33[2];
              v30 = v33[1] & 0xF;
              v32 = v33[3];
            }
          }
          else
          {
            if ( v45 <= v44 )
            {
              v28 = (unsigned __int64)(v33 + 13);
              v30 = v33[2] & 0xF;
              v46 = v34;
              if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= v34 )
              {
                v46 = (unsigned __int8)v33[7] + 8;
              }
              v47 = (unsigned __int64)&v33[v46];
              if ( v28 > v47 )
              {
                v48 = 0;
              }
              else
              {
                v48 = v33[12];
              }
              v100 = v48;
              if ( (unsigned __int64)(v33 + 14) > v47 )
              {
                v49 = 0;
              }
              else
              {
                v49 = *(_BYTE *)v28;
              }
              v98 = v49;
              LOBYTE(v28) = 1;
            }
            v32 = v98;
            v31 = v100;
          }
          if ( (_BYTE)v28 )
          {
            v50 = v31;
            v51 = v32;
          }
          else
          {
LABEL_173:
            v30 = 0;
            v50 = 0;
            v51 = 0LL;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(
            v51,
            v28,
            &Guid,
            v19,
            *(_DWORD *)(v19 + 48),
            v43,
            v29,
            v30,
            v50,
            v51,
            v19);
        }
      }
      break;
    case 0x1B:
      if ( *(_BYTE *)(v24 + 1) == 7 && !*(_DWORD *)(v24 + 8) )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          v25 = *(unsigned int **)(v19 + 56);
          if ( v25 )
          {
            v26 = *v25;
          }
          else
          {
            v26 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(v26, v24, &Guid, v19, v26, *(_DWORD *)(v19 + 48));
        }
        break;
      }
      if ( (byte_140176522 & 0x20) != 0 )
      {
        v27 = &EventPnpRequestComplete;
LABEL_177:
        McTemplateK0pd_EtwWriteTransfer(v23, v27, &Guid, v19, *(_DWORD *)(v19 + 48));
      }
      break;
  }
LABEL_178:
  IofCompleteRequest((PIRP)v19, 1);
  v52 = Context;
  v53 = (_QWORD **)(Context + 560);
  while ( 1 )
  {
    v54 = *v53;
    if ( *v53 == v53 )
    {
      break;
    }
    if ( (_QWORD **)v54[1] != v53 || (v55 = (_QWORD *)*v54, *(_QWORD **)(*v54 + 8LL) != v54) )
    {
LABEL_258:
      __fastfail(3u);
    }
    *v53 = v55;
    v56 = v54 - 21;
    v55[1] = v53;
    v54[1] = v54;
    *v54 = v54;
    v56[7] = 0LL;
    *((_DWORD *)v56 + 12) = v9;
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v52 + 15));
    v11 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)v56 + 141) = -84;
    *((_DWORD *)v56 + 12) = v9;
    if ( !v11 )
    {
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)v56, &Guid);
      v58 = v56[23];
      switch ( *(_BYTE *)v58 )
      {
        case 0xE:
          if ( (byte_140176522 & 8) != 0 )
          {
            v61 = &EventNonReadWriteRequestComplete;
LABEL_195:
            LODWORD(v91) = *((_DWORD *)v56 + 12);
            McTemplateK0pd_EtwWriteTransfer(v57, v61, &Guid, v56, v91);
          }
          break;
        case 0xF:
          if ( byte_140176521 >= 0 )
          {
            break;
          }
          v62 = *(_QWORD *)(v58 + 8);
          v63 = 0;
          v64 = 0;
          v102 = 0;
          v65 = 0;
          v66 = 0;
          v97 = 0;
          v67 = 0LL;
          v68 = 0;
          v99 = 0;
          if ( *(_BYTE *)(v62 + 2) == 40 )
          {
            v69 = 0LL;
            v70 = 0;
            if ( !*(_DWORD *)(v62 + 20) )
            {
              v71 = 0;
              v104 = *(_DWORD *)(v62 + 56);
              if ( v104 )
              {
                v72 = (unsigned int *)(v62 + 120);
                do
                {
                  v73 = *v72;
                  if ( (unsigned int)v73 >= 0x80 )
                  {
                    v74 = *(unsigned int *)(v62 + 16);
                    if ( (unsigned int)v73 < (unsigned int)v74 )
                    {
                      if ( *(_DWORD *)(v62 + v73) == 64 )
                      {
                        if ( v73 + 40 <= v74 )
                        {
                          if ( *(_BYTE *)(v62 + v73 + 10) )
                          {
                            v69 = (char *)((unsigned int)v73 + v62 + 24);
                          }
                          v67 = *(_BYTE **)(v62 + v73 + 16);
                          goto LABEL_210;
                        }
                      }
                      else if ( *(_DWORD *)(v62 + v73) == 65 )
                      {
                        if ( v73 + 56 <= v74 )
                        {
                          v70 = 1;
                          if ( *(_BYTE *)(v62 + v73 + 10) )
                          {
                            v69 = (char *)((unsigned int)v73 + v62 + 24);
                          }
                          v67 = *(_BYTE **)(v62 + (unsigned int)v73 + 16);
                          v68 = *(_BYTE *)(v62 + (unsigned int)v73 + 9);
                          v102 = *(_BYTE *)(v62 + v73 + 8);
                        }
                      }
                      else if ( *(_DWORD *)(v62 + v73) == 66 && v73 + 40 <= v74 )
                      {
                        if ( *(_DWORD *)(v62 + v73 + 12) )
                        {
                          v69 = (char *)(v73 + v62 + 32);
                        }
                        v67 = *(_BYTE **)(v62 + v73 + 24);
LABEL_210:
                        v63 = *(_BYTE *)(v62 + v73 + 8);
                        v68 = *(_BYTE *)(v62 + v73 + 9);
                        goto LABEL_219;
                      }
                      if ( v70 )
                      {
                        break;
                      }
                    }
                  }
                  ++v71;
                  ++v72;
                }
                while ( v71 < v104 );
                v63 = v102;
LABEL_219:
                v64 = 0;
              }
              if ( v69 )
              {
                v75 = *v69;
                v66 = 0;
                v65 = 0;
LABEL_226:
                if ( ((v75 - 8) & 0x5D) == 0 )
                {
                  v76 = *(_BYTE *)(v62 + 3);
                  if ( v76 == 1 || !v67 || !v68 )
                  {
                    goto LABEL_246;
                  }
                  LOBYTE(v62) = 0;
                  v77 = &v67[v68];
                  v78 = v67 + 8;
                  if ( (unsigned __int8)((*v67 & 0x7F) - 114) <= 1u )
                  {
                    if ( v78 <= v77 )
                    {
                      LOBYTE(v62) = 1;
                      v65 = v67[2];
                      v64 = v67[1] & 0xF;
                      v66 = v67[3];
                    }
                  }
                  else
                  {
                    if ( v78 <= v77 )
                    {
                      v62 = (unsigned __int64)(v67 + 13);
                      v64 = v67[2] & 0xF;
                      v79 = v68;
                      if ( (unsigned int)(unsigned __int8)v67[7] + 8 <= v68 )
                      {
                        v79 = (unsigned __int8)v67[7] + 8;
                      }
                      v80 = (unsigned __int64)&v67[v79];
                      if ( v62 > v80 )
                      {
                        v81 = 0;
                      }
                      else
                      {
                        v81 = v67[12];
                      }
                      v97 = v81;
                      if ( (unsigned __int64)(v67 + 14) > v80 )
                      {
                        v82 = 0;
                      }
                      else
                      {
                        v82 = *(_BYTE *)v62;
                      }
                      v99 = v82;
                      LOBYTE(v62) = 1;
                    }
                    v66 = v99;
                    v65 = v97;
                  }
                  if ( (_BYTE)v62 )
                  {
                    v83 = v65;
                    v84 = v66;
                  }
                  else
                  {
LABEL_246:
                    v64 = 0;
                    v83 = 0;
                    v84 = 0LL;
                  }
                  LOBYTE(v96) = v84;
                  LOBYTE(v95) = v83;
                  LOBYTE(v94) = v64;
                  LOBYTE(v93) = v63;
                  LOBYTE(v92) = v76;
                  LODWORD(v91) = *((_DWORD *)v56 + 12);
                  McTemplateK0pduuuuup_EtwWriteTransfer(v84, v62, &Guid, v56, v91, v92, v93, v94, v95, v96, v56);
                }
              }
            }
          }
          else
          {
            v75 = *(_BYTE *)(v62 + 72);
            v67 = *(_BYTE **)(v62 + 32);
            v68 = *(_BYTE *)(v62 + 11);
            v63 = *(_BYTE *)(v62 + 4);
            if ( !*(_BYTE *)(v62 + 2) )
            {
              goto LABEL_226;
            }
          }
          v52 = Context;
          break;
        case 0x1B:
          if ( *(_BYTE *)(v58 + 1) != 7 || *(_DWORD *)(v58 + 8) )
          {
            if ( (byte_140176522 & 0x20) == 0 )
            {
              break;
            }
            v61 = &EventPnpRequestComplete;
            goto LABEL_195;
          }
          if ( (byte_140176522 & 0x40) != 0 )
          {
            v59 = (unsigned int *)v56[7];
            if ( v59 )
            {
              v60 = *v59;
            }
            else
            {
              v60 = 0LL;
            }
            LODWORD(v92) = *((_DWORD *)v56 + 12);
            LODWORD(v91) = v60;
            McTemplateK0pqd_EtwWriteTransfer(v60, v58, &Guid, v56, v91, v92);
          }
          break;
        default:
          break;
      }
    }
    IofCompleteRequest((PIRP)v56, 1);
  }
  v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v52 + 68);
  v86 = (_QWORD **)(v52 + 584);
  while ( 1 )
  {
    v87 = *v86;
    if ( *v86 == v86 )
    {
      break;
    }
    if ( (_QWORD **)v87[1] != v86 )
    {
      goto LABEL_258;
    }
    v88 = (_QWORD *)*v87;
    if ( *(_QWORD **)(*v87 + 8LL) != v87 )
    {
      goto LABEL_258;
    }
    *v86 = v88;
    v88[1] = v86;
    v89 = (_QWORD *)*((_QWORD *)Context + 71);
    if ( (_QWORD **)*v89 != v53 )
    {
      goto LABEL_258;
    }
    *v87 = v53;
    v87[1] = v89;
    *v89 = v87;
    *((_QWORD *)Context + 71) = v87;
  }
  v90 = *((_QWORD *)v52 + 72);
  *((_QWORD *)v52 + 72) = 0LL;
  *((_QWORD *)v52 + 69) = v90;
  KeReleaseSpinLock((PKSPIN_LOCK)v52 + 68, v85);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v52 + 15));
  if ( v90 )
  {
    IoQueueWorkItemEx(
      *((PIO_WORKITEM *)v52 + 67),
      (PIO_WORKITEM_ROUTINE_EX)NvmeNamespaceFlushWorker,
      DelayedWorkQueue,
      v52);
  }
}
