/*
 * XREFs of FlpValidateNetBufferListChain @ 0x14003A110
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpFlushPackets @ 0x140129C88 (FlpFlushPackets.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     FlpLogFastPathRecvFailure @ 0x140106FD8 (FlpLogFastPathRecvFailure.c)
 *     Feature_631659833__private_IsEnabledDeviceUsageNoInline @ 0x14019C1B0 (Feature_631659833__private_IsEnabledDeviceUsageNoInline.c)
 *     FlpAcceptPacket @ 0x14019C27C (FlpAcceptPacket.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, unsigned __int8 a2, char a3, _QWORD *a4, __int64 *a5)
{
  __int64 v5; // r10
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax
  unsigned __int8 v9; // r11
  int v10; // ebp
  __int64 v11; // r13
  unsigned __int16 v12; // r8
  bool v13; // zf
  int v14; // r12d
  __int64 v15; // rsi
  int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rcx
  char *v21; // rax
  __int64 v22; // rdx
  char *v23; // rbx
  __int64 v24; // r8
  unsigned int v25; // r12d
  __int64 v26; // r9
  __int64 v27; // rax
  char v28; // cl
  unsigned int v29; // edx
  unsigned __int16 v30; // dx
  int v31; // ecx
  int v32; // r13d
  unsigned int v33; // r12d
  __int16 v34; // cx
  int v35; // eax
  __int64 v36; // r8
  int v37; // eax
  int v38; // ecx
  int v39; // eax
  unsigned int v40; // r14d
  _WORD *v41; // rsi
  _WORD *v42; // r8
  _WORD *v43; // rdx
  _BYTE *v44; // rdi
  _BYTE *v45; // rcx
  __int64 *v46; // rcx
  unsigned int v47; // r14d
  int v48; // eax
  char v49; // al
  __int64 *v50; // r14
  _QWORD *v51; // r10
  _QWORD *v52; // rcx
  __int64 *v53; // r8
  _QWORD **v54; // r9
  __int64 v55; // r10
  _QWORD *v56; // rdx
  __int64 v57; // rcx
  char v58; // di
  unsigned __int8 *v59; // r8
  unsigned int v60; // r15d
  _DWORD *v61; // r12
  int v62; // r14d
  int v63; // eax
  unsigned int v64; // ecx
  int v65; // eax
  int v66; // eax
  int v67; // r8d
  unsigned int v68; // edx
  _DWORD *v69; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 v71; // ax
  unsigned int v72; // edx
  __int64 *v73; // rax
  __int64 *v74; // rax
  __int64 v75; // rcx
  unsigned int v77; // [rsp+40h] [rbp-178h]
  unsigned __int16 v78; // [rsp+44h] [rbp-174h]
  int v79; // [rsp+48h] [rbp-170h]
  _WORD *v80; // [rsp+50h] [rbp-168h]
  char v81; // [rsp+58h] [rbp-160h]
  __int64 v83; // [rsp+60h] [rbp-158h]
  __int64 v85; // [rsp+70h] [rbp-148h]
  unsigned int v86; // [rsp+78h] [rbp-140h]
  unsigned int v87; // [rsp+7Ch] [rbp-13Ch]
  unsigned __int16 v88; // [rsp+80h] [rbp-138h]
  unsigned int v90; // [rsp+90h] [rbp-128h]
  int v91; // [rsp+94h] [rbp-124h]
  unsigned __int8 *v92; // [rsp+98h] [rbp-120h]
  __int64 *v93; // [rsp+A0h] [rbp-118h]
  __int64 v94; // [rsp+A8h] [rbp-110h] BYREF
  __int64 *v95; // [rsp+B0h] [rbp-108h]
  __int64 *v96; // [rsp+B8h] [rbp-100h]
  __int64 v97; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD *v98; // [rsp+C8h] [rbp-F0h]
  _DWORD *v99; // [rsp+D0h] [rbp-E8h]
  _DWORD v100[2]; // [rsp+E0h] [rbp-D8h] BYREF
  __int64 v101; // [rsp+E8h] [rbp-D0h]
  _QWORD v102[2]; // [rsp+F0h] [rbp-C8h] BYREF
  char v103; // [rsp+100h] [rbp-B8h] BYREF

  v5 = (__int64)a5;
  v6 = 0;
  v95 = &v94;
  v93 = &v97;
  v7 = 0;
  v8 = *(_QWORD *)(a1 + 32);
  v9 = a2;
  v98 = a4;
  v10 = 36;
  v11 = a1;
  v12 = *(_WORD *)(v8 + 92);
  v96 = a5;
  v87 = 0;
  v13 = (*(_DWORD *)(a1 + 316) & 0x10024) == 0;
  v94 = 0LL;
  v97 = 0LL;
  v77 = 0;
  v78 = v12;
  v88 = v12 & 1;
  if ( v13 || (v81 = 1, (*(_DWORD *)(a1 + 1192) & 0x20) != 0) )
    v81 = 0;
  v14 = 1;
  while ( 1 )
  {
    v15 = *(_QWORD *)v5;
    v16 = 256;
    v17 = 0LL;
    v85 = v15;
    v18 = 0LL;
    v83 = 0LL;
    v19 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
    *(_DWORD *)(v15 + 140) = 0;
    v80 = 0LL;
    v99 = (_DWORD *)v19;
    if ( *(_QWORD *)v19 )
      break;
    v20 = *(_QWORD *)(v19 + 8);
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
    {
      v21 = *(char **)(v20 + 24);
    }
    else
    {
      v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
      v9 = a2;
    }
    v22 = *(unsigned int *)(v19 + 16);
    v91 = *(unsigned __int8 *)(v11 + 1160);
    v23 = &v21[v22];
    v24 = 9LL * v88;
    v92 = (unsigned __int8 *)&AddressFamilyInformation[v24 + 1];
    v25 = v91 + *v92;
    v26 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v19 + 8) + 40LL) - v22);
    v90 = v26;
    if ( (unsigned int)v26 < v25 )
    {
      v7 = v77;
      v10 = 7;
      v18 = 0LL;
      v17 = 0LL;
      v14 = 1;
      goto LABEL_87;
    }
    if ( !*(_DWORD *)(v11 + 312) )
    {
      if ( (*v23 & 1) != 0 )
      {
        v27 = 0LL;
        while ( 1 )
        {
          v28 = v23[v27++];
          if ( v28 != eui48_broadcast.Byte[v27 - 1] )
            break;
          if ( v27 == 6 )
          {
            v29 = 2;
            goto LABEL_18;
          }
        }
        v29 = 1;
      }
      else
      {
        v29 = 0;
      }
LABEL_18:
      if ( *((_WORD *)v23 + 6) != AddressFamilyInformation[v24] || v29 > 1 )
      {
        v30 = v78;
        v10 = 6;
        goto LABEL_55;
      }
      if ( v81 )
      {
        if ( !(unsigned __int8)FlpAcceptPacket((_DWORD)v23, v29, v11, v9, 1, v15) )
        {
          v30 = v78;
          v10 = 27;
LABEL_55:
          v36 = 0LL;
LABEL_56:
          v46 = v93;
          v93 = (__int64 *)v15;
          *v46 = v15;
          if ( (byte_1402339C3 & 8) != 0 )
          {
            v14 = 1;
            FlpLogFastPathRecvFailure(v15, 1, v30, v16, v36, v83, v10);
            v7 = v77;
            v10 = 36;
            goto LABEL_135;
          }
          v7 = v77;
          goto LABEL_134;
        }
        v26 = v90;
      }
      v23 += 14;
    }
    v30 = v78;
    v31 = *(_DWORD *)(v15 + 144);
    if ( v78 == 2 )
    {
      if ( (v31 & 0x20) == 0 )
      {
        v7 = v77;
        v18 = 0LL;
        v17 = 0LL;
        v10 = 0;
        v14 = 1;
        goto LABEL_87;
      }
      LOBYTE(v16) = v23[9];
      v86 = (unsigned __int16)__ROR2__(*((_WORD *)v23 + 1), 8);
      if ( (_BYTE)v16 == 6 )
      {
        if ( (v31 & 8) == 0 )
          goto LABEL_137;
        v32 = 20;
      }
      else
      {
        if ( (_BYTE)v16 != 17 )
        {
          v30 = 2;
LABEL_54:
          v16 = 256;
          v10 = 29;
          goto LABEL_55;
        }
        if ( (v31 & 0x10) == 0 )
          goto LABEL_141;
        v32 = 8;
      }
      v33 = v32 + v25;
      if ( (unsigned int)v26 < v33 )
        goto LABEL_140;
      if ( *v23 != 69 )
      {
        v10 = 8;
        goto LABEL_142;
      }
      v34 = *((_WORD *)v23 + 3);
      if ( (__ROR2__(v34 & 0xFF1F, 8) & 0x1FFF) != 0 || (v34 & 0x20) != 0 )
      {
        v10 = 4;
LABEL_142:
        v16 = 256;
        v18 = 0LL;
        v7 = v77;
        v17 = 0LL;
        v14 = 1;
        goto LABEL_87;
      }
      v35 = *((_DWORD *)v23 + 3);
      v36 = (__int64)(v23 + 12);
      v80 = v23 + 12;
      if ( (v35 & 0xF0) == 0xE0
        || (unsigned int)(v35 - 1) > 0xFFFFFFFD
        || !(_BYTE)v35
        || (*((_DWORD *)v23 + 3) & 0xF0) == 0xF0
        || (_BYTE)v35 == 127 )
      {
        goto LABEL_75;
      }
      v83 = (__int64)(v23 + 16);
      v37 = *((_DWORD *)v23 + 4);
      v38 = v37 & 0xF0;
      if ( v38 == 224 )
      {
        v39 = 3;
      }
      else if ( v37 == -1 )
      {
        v39 = 4;
      }
      else if ( v37 )
      {
        if ( !(_BYTE)v37 || (v39 = 1, v38 == 240) )
          v39 = 5;
      }
      else
      {
        v39 = 0;
      }
      LOBYTE(v40) = v23[1];
      v41 = v23 + 24;
      v42 = v23 + 22;
      v43 = v23 + 26;
      v44 = v23 + 33;
      v45 = v23 + 32;
    }
    else
    {
      LOBYTE(v16) = v23[6];
      v86 = (unsigned __int16)__ROR2__(*((_WORD *)v23 + 2), 8) + 40;
      if ( (_BYTE)v16 == 6 )
      {
        if ( (v31 & 8) == 0 )
        {
LABEL_137:
          v16 = 256;
          v14 = 1;
          v7 = v77;
          v18 = 0LL;
          v10 = 1;
          v17 = 0LL;
          goto LABEL_87;
        }
        v32 = 20;
      }
      else
      {
        if ( (_BYTE)v16 != 17 )
          goto LABEL_54;
        if ( (v31 & 0x10) == 0 )
        {
LABEL_141:
          v10 = 2;
          goto LABEL_142;
        }
        v32 = 8;
      }
      v33 = v32 + v25;
      if ( (unsigned int)v26 < v33 )
      {
LABEL_140:
        v10 = 10;
        goto LABEL_142;
      }
      v47 = *(_DWORD *)v23;
      if ( (*v23 & 0xF0) != 0x60 )
      {
        v10 = 31;
        goto LABEL_142;
      }
      v80 = v23 + 8;
      v48 = Ipv6AddressType((__int16 *)v23 + 4);
      v36 = (__int64)(v23 + 8);
      if ( v48 != 1 )
      {
LABEL_75:
        v16 = 256;
        v10 = 5;
        v11 = a1;
        v30 = v78;
        goto LABEL_56;
      }
      if ( !*v80 && !*((_WORD *)v23 + 5) && !*((_WORD *)v23 + 6) && !*((_WORD *)v23 + 7) && !*((_WORD *)v23 + 8) )
      {
        if ( *((_WORD *)v23 + 9) )
        {
          if ( *((_WORD *)v23 + 9) == 0xFFFF && v23[20] == 127 )
            goto LABEL_75;
        }
        else if ( !*((_WORD *)v23 + 10) && *((_WORD *)v23 + 11) == 256 )
        {
          goto LABEL_75;
        }
      }
      v83 = (__int64)(v23 + 24);
      v39 = Ipv6AddressType((__int16 *)v23 + 12);
      v26 = v90;
      v42 = v23 + 42;
      v43 = v23 + 46;
      v40 = v47 >> 12;
      v45 = v23 + 52;
      v41 = v23 + 44;
      v44 = v23 + 53;
    }
    v16 = (unsigned __int8)v16;
    v79 = v16;
    if ( (unsigned __int8)v16 == 6 )
    {
      if ( v39 != 1 )
      {
        v15 = v85;
        v10 = (unsigned __int8)v16;
        v36 = (__int64)v80;
        v6 = 0;
        v11 = a1;
        v30 = v78;
        goto LABEL_56;
      }
      v49 = 4 * ((*v45 >> 4) - 5);
      if ( v49 <= 0 )
      {
        if ( (((*v45 >> 4) - 5) & 0x20) != 0 )
        {
          v10 = 34;
          goto LABEL_85;
        }
      }
      else
      {
        v32 += v49;
        if ( (unsigned int)v26 < v33 + v49 )
        {
          v10 = 33;
LABEL_85:
          LODWORD(v15) = v85;
          v6 = 0;
          v7 = v77;
          v14 = 1;
LABEL_86:
          v17 = v83;
          v18 = (__int64)v80;
          goto LABEL_87;
        }
      }
      v58 = *v44 & 8;
    }
    else
    {
      if ( ((v39 - 1) & 0xFFFFFFFD) != 0 )
      {
        v15 = v85;
        v10 = 6;
        v36 = (__int64)v80;
        v6 = 0;
        v11 = a1;
        v30 = v78;
        goto LABEL_56;
      }
      v58 = 0;
      if ( v78 == 23 && !*v43 )
      {
        v10 = 18;
        goto LABEL_85;
      }
      if ( *v42 == 0x9411 )
      {
        v10 = 9;
        goto LABEL_85;
      }
      if ( (Feature_631659833__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_631659833__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_631659833__private_IsEnabledDeviceUsageNoInline(v45, v43, v42, v26);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v59 = v92;
        v60 = v86;
        v71 = __ROR2__(*v41, 8);
        v72 = *v92;
        if ( v86 < v72 )
          goto LABEL_146;
        if ( v71 < 8u || v71 > v86 - v72 )
        {
          v16 = v79;
          v10 = 35;
          goto LABEL_85;
        }
        goto LABEL_100;
      }
    }
    v59 = v92;
    v60 = v86;
LABEL_100:
    if ( v60 < v32 + (unsigned int)*v59 || (v61 = v99, v60 > v99[6] - v91) )
    {
LABEL_146:
      v16 = v79;
      v10 = 30;
      goto LABEL_85;
    }
    v15 = v85;
    if ( !a3 )
    {
      NetioInitializeNetBufferListAndFirstNetBufferContext(v85, FlpReturnNetBufferListChain, a1);
      *(_DWORD *)(v85 + 136) |= 0x20000000u;
    }
    v62 = v61[23] ^ ((unsigned __int8)v61[23] ^ (unsigned __int8)v40) & 3;
    v61[23] = v62 ^ ((unsigned __int16)v62 ^ (unsigned __int16)((_WORD)v32 << 10)) & 0xFC00;
    v63 = *(_DWORD *)(v85 + 136);
    v11 = a1;
    v64 = v63 | 0x80000000;
    v65 = v63 & 0x7FFFFFFF;
    if ( !v58 )
      v64 = v65;
    *(_DWORD *)(v85 + 136) = v64;
    v66 = v61[6];
    v61[22] += v66 - v60 - v91;
    v61[6] = v91 + v60;
    *(_QWORD *)(v85 + 112) = v23;
    if ( *(_DWORD *)(a1 + 1172) != 131 || *(_DWORD *)(a1 + 1176) == 15 )
      *(_QWORD *)(v85 + 272) = *(unsigned int *)(a1 + 1096);
    v7 = v77;
    v6 = 0;
    v67 = *(_DWORD *)(v85 + 208);
    v68 = 0;
    if ( v77 )
    {
      v69 = v100;
      while ( *v69 != v67 )
      {
        ++v68;
        v69 += 6;
        if ( v68 >= v77 )
          goto LABEL_128;
      }
      v73 = (__int64 *)v102[3 * v68];
      v102[3 * v68] = v85;
      *v73 = v85;
    }
LABEL_128:
    if ( v68 != v77 )
      goto LABEL_132;
    if ( v77 != 6 )
    {
      v7 = ++v77;
      v75 = 3LL * v68;
      v100[2 * v75] = v67;
      v102[v75 - 1] = v85;
      v102[v75] = v85;
LABEL_132:
      ++v87;
      v16 = v79;
      goto LABEL_134;
    }
    v74 = v95;
    ++v87;
    v16 = v79;
    v95 = (__int64 *)v85;
    *v74 = v85;
LABEL_134:
    v14 = 1;
LABEL_135:
    v5 = (__int64)v96;
    *v96 = *(_QWORD *)*v96;
    *(_QWORD *)v15 = 0LL;
    if ( !*(_QWORD *)v5 )
      goto LABEL_86;
    v9 = a2;
  }
  v10 = 32;
LABEL_87:
  v50 = v96;
  v51 = (_QWORD *)*v96;
  if ( *v96 && v10 != 36 && (byte_1402339C3 & 8) != 0 )
  {
    do
    {
      v51 = (_QWORD *)*v51;
      ++v6;
    }
    while ( v51 );
    FlpLogFastPathRecvFailure(v15, v6, v78, v16, v18, v17, v10);
  }
  *v93 = *v50;
  v52 = v98;
  *v50 = v97;
  if ( v7 )
  {
    *v52 = v101;
    if ( v7 > 1 )
    {
      v53 = (__int64 *)&v103;
      v14 = v7;
      v54 = (_QWORD **)v102;
      v55 = v7 - 1;
      do
      {
        v56 = *v54;
        v54 += 3;
        v57 = *v53;
        v53 += 3;
        *v56 = v57;
        --v55;
      }
      while ( v55 );
    }
    *(_QWORD *)v102[3 * (unsigned int)(v14 - 1)] = v94;
  }
  else
  {
    *v52 = v94;
  }
  return v87;
}
