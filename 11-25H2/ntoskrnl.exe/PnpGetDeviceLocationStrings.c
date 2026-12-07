/*
 * XREFs of PnpGetDeviceLocationStrings
 * Callers:
 *     PiProcessNewDeviceNode
 *     PiQueryRemovableDeviceOverride
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PnpQueryInterface
 */

__int64 __fastcall PnpGetDeviceLocationStrings(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // r14
  _BYTE *v4; // rsi
  _QWORD *v5; // rcx
  __int64 v6; // r15
  _QWORD *v7; // rax
  PVOID *v8; // r13
  _DWORD *v9; // r12
  unsigned int v10; // r13d
  int v11; // esi
  int v12; // ebx
  int Interface; // edi
  int v15; // r8d
  int v16; // r9d
  unsigned int v17; // edx
  _WORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  SIZE_T v22; // rsi
  PVOID v23; // rax
  __int64 v24; // r14
  PVOID *v25; // rbx
  PVOID v26; // rax
  _WORD *v27; // rax
  unsigned int v28; // r12d
  int v29; // r14d
  char v30; // dl
  char v31; // r8
  __int64 v32; // rcx
  unsigned int v33; // r10d
  char *v34; // rbx
  unsigned int v35; // esi
  unsigned int v36; // edi
  unsigned int v37; // r12d
  unsigned int v38; // eax
  char *v39; // r14
  char v40; // r13
  char v41; // r9
  char v42; // r15
  unsigned int v43; // edx
  _WORD *v44; // rsi
  char v45; // dl
  char v46; // r8
  __int64 v47; // r8
  __int64 v48; // rcx
  char *v49; // r14
  _DWORD *v50; // r8
  unsigned int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // r11d
  unsigned int v55; // [rsp+38h] [rbp-69h]
  int v56; // [rsp+3Ch] [rbp-65h]
  unsigned int v57; // [rsp+40h] [rbp-61h]
  PVOID P; // [rsp+48h] [rbp-59h] BYREF
  int v59; // [rsp+50h] [rbp-51h]
  unsigned int v60; // [rsp+54h] [rbp-4Dh]
  unsigned int v61; // [rsp+58h] [rbp-49h]
  PVOID Pool2; // [rsp+60h] [rbp-41h]
  unsigned int v63; // [rsp+68h] [rbp-39h]
  int v64; // [rsp+6Ch] [rbp-35h]
  _DWORD *v65; // [rsp+70h] [rbp-31h]
  PVOID v66; // [rsp+78h] [rbp-29h]
  int v67; // [rsp+80h] [rbp-21h]
  __int64 v68; // [rsp+88h] [rbp-19h]
  __int128 v69; // [rsp+90h] [rbp-11h] BYREF
  __int128 v70; // [rsp+A0h] [rbp-1h]
  __int64 v71; // [rsp+B0h] [rbp+Fh]
  __int64 v72; // [rsp+108h] [rbp+67h]
  char v73; // [rsp+108h] [rbp+67h]

  v72 = a1;
  v3 = a1;
  P = 0LL;
  v71 = 0LL;
  LOBYTE(v59) = 0;
  v60 = -1;
  v55 = -1;
  v4 = 0LL;
  v66 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v5 = IopRootDeviceNode;
  *a2 = 0LL;
  *a3 = 0;
  if ( (_QWORD *)v3 == v5 )
  {
    return 3221225486LL;
  }
  LODWORD(v6) = 0;
  v7 = (_QWORD *)v3;
  do
  {
    v7 = (_QWORD *)v7[2];
    v6 = (unsigned int)(v6 + 1);
  }
  while ( v7 != v5 );
  v64 = v6;
  v68 = (unsigned int)v6;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v6, 'uspP');
  v8 = (PVOID *)Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v65 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v6, 'uspP');
  v9 = v65;
  if ( !v65 )
  {
    Interface = -1073741670;
    goto LABEL_45;
  }
  v10 = 0;
  v11 = 1;
  v56 = 1;
  v12 = 0;
  while ( 2 )
  {
    if ( (PVOID)v3 == IopRootDeviceNode )
    {
      goto LABEL_52;
    }
    Interface = PnpQueryInterface(
                  *(_QWORD **)(v3 + 32),
                  (ULONG_PTR)&GUID_PNP_LOCATION_INTERFACE,
                  1u,
                  0x28u,
                  0LL,
                  (USHORT *)&v69);
    if ( Interface < 0 )
    {
      v4 = 0LL;
      goto LABEL_44;
    }
    if ( !v71 )
    {
      Interface = -1073741823;
      goto LABEL_37;
    }
    P = 0LL;
    Interface = guard_dispatch_icall_no_overrides(*((__int64 *)&v69 + 1), &P);
    if ( Interface < 0 )
    {
LABEL_14:
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      goto LABEL_37;
    }
    if ( !P )
    {
      Interface = -1073741637;
      goto LABEL_14;
    }
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v9[v10] = 0;
    v18 = P;
    if ( *(_WORD *)P )
    {
      do
      {
        ++v15;
        v19 = -1LL;
        v9[v10] = v15;
        do
        {
          ++v19;
        }
        while ( v18[v19] );
        v16 += v19 + 1;
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( v18[v20] );
        if ( (unsigned int)v20 <= v17 )
        {
          LODWORD(v20) = v17;
        }
        v17 = v20;
        v21 = -1LL;
        do
        {
          ++v21;
        }
        while ( v18[v21] );
        v18 += v21 + 1;
      }
      while ( *v18 );
      v3 = v72;
    }
    v12 += v17;
    v56 = v15 * v11;
    v22 = 2LL * (unsigned int)(v16 + 1);
    v23 = ExAllocatePool2(POOL_FLAG_PAGED, v22, 'uspP');
    *((_QWORD *)Pool2 + v10) = v23;
    if ( !v23 )
    {
      Interface = -1073741670;
      goto LABEL_36;
    }
    memmove(v23, P, v22);
    v27 = (_WORD *)*((_QWORD *)Pool2 + v10);
    if ( !*v27 )
    {
      goto LABEL_66;
    }
    v28 = v60;
    LOBYTE(v29) = v59;
    do
    {
      v30 = 0;
      v31 = 0;
      while ( 1 )
      {
        if ( *v27 == 33 )
        {
          v30 = 1;
          goto LABEL_71;
        }
        if ( *v27 != 64 )
        {
          break;
        }
        v31 = 1;
LABEL_71:
        ++v27;
      }
      v29 = (unsigned __int8)v29;
      if ( v31 )
      {
        v29 = 1;
      }
      if ( v30 && v28 == -1 )
      {
        v28 = v10;
      }
      v32 = -1LL;
      do
      {
        ++v32;
      }
      while ( v27[v32] );
      v27 += v32 + 1;
    }
    while ( *v27 );
    v59 = v29;
    v3 = v72;
    v60 = v28;
    v9 = v65;
LABEL_66:
    ++v10;
LABEL_36:
    ExFreePoolWithTag(P, 0);
    LODWORD(v6) = v64;
    v11 = v56;
    P = 0LL;
LABEL_37:
    if ( *((_QWORD *)&v70 + 1) )
    {
      guard_dispatch_icall_no_overrides(*((__int64 *)&v69 + 1));
    }
    if ( Interface < 0 )
    {
      v4 = v66;
      goto LABEL_44;
    }
    if ( Interface != 288 && v10 != (_DWORD)v6 )
    {
      v3 = *(_QWORD *)(v3 + 16);
      ++v12;
      v72 = v3;
      continue;
    }
    break;
  }
  ++v12;
LABEL_52:
  v67 = 0;
  Interface = 0;
  v26 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v11 * v12 + 1), 'uspP');
  v66 = v26;
  v4 = v26;
  if ( !v26 )
  {
    Interface = -1073741670;
    goto LABEL_44;
  }
  v33 = v10 - 1;
  v34 = (char *)v26;
  v35 = 0;
  v57 = v10 - 1;
  v61 = 0;
  if ( !v56 )
  {
    goto LABEL_107;
  }
  v36 = v56;
  while ( 2 )
  {
    v37 = v33;
    v38 = v36;
    v39 = v34;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    while ( 2 )
    {
      v63 = v38;
      v73 = v41;
      v43 = v35 / (v38 / v65[v37]) % v65[v37];
      v44 = (_WORD *)*((_QWORD *)Pool2 + v37);
      if ( v43 )
      {
        v52 = v43;
        do
        {
          v53 = -1LL;
          do
          {
            ++v53;
          }
          while ( v44[v53] );
          v44 += v53 + 1;
          --v52;
        }
        while ( v52 );
        v36 = v56;
      }
      v45 = 0;
      v46 = 0;
      while ( 2 )
      {
        if ( *v44 == 33 )
        {
          v45 = 1;
LABEL_100:
          ++v44;
          continue;
        }
        break;
      }
      if ( *v44 == 64 )
      {
        v46 = 1;
        goto LABEL_100;
      }
      if ( v37 == v33 )
      {
        v73 = v45;
        v40 = v45;
        v41 = v45;
        v42 = v45;
        if ( v45 )
        {
          v55 = v37;
          goto LABEL_97;
        }
        v55 = -1;
LABEL_82:
        v73 = 0;
LABEL_83:
        if ( v46 )
        {
          v54 = -1;
          v73 = v45;
          v39 = v34;
          v40 = v45;
          v42 = v45;
          if ( v45 )
          {
            v54 = v37;
          }
          v55 = v54;
        }
        v47 = -1LL;
        do
        {
          ++v47;
        }
        while ( v44[v47] );
        memmove(v39, v44, 2 * v47);
        v48 = -1LL;
        do
        {
          ++v48;
        }
        while ( v44[v48] );
        v49 = &v39[2 * v48];
        if ( v37 )
        {
          v50 = v65;
          v51 = v63;
          v41 = v73;
          v35 = v61;
          v33 = v57;
          *(_WORD *)v49 = 35;
          v39 = v49 + 2;
          v38 = v51 / v50[v37--];
          continue;
        }
        if ( !v40 || v42 && v55 <= v60 )
        {
          *(_WORD *)v49 = 0;
          v34 = v49 + 2;
        }
        v33 = v57;
      }
      else
      {
        if ( !v45 )
        {
          goto LABEL_82;
        }
LABEL_97:
        if ( (_BYTE)v59 || v42 )
        {
          v55 = v37;
          v40 = 1;
          v42 = v41 != 0 ? v42 : 0;
          goto LABEL_83;
        }
      }
      break;
    }
    v35 = v61 + 1;
    v61 = v35;
    if ( v35 < v36 )
    {
      continue;
    }
    break;
  }
  Interface = v67;
  v9 = v65;
LABEL_107:
  v4 = v66;
  *(_WORD *)v34 = 0;
  *a2 = v4;
  *a3 = (v34 - v4 + 2) >> 1;
LABEL_44:
  v8 = (PVOID *)Pool2;
LABEL_45:
  if ( v64 )
  {
    v24 = v68;
    v25 = v8;
    do
    {
      if ( *v25 )
      {
        ExFreePoolWithTag(*v25, 0);
      }
      ++v25;
      --v24;
    }
    while ( v24 );
  }
  ExFreePoolWithTag(v8, 0);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( Interface < 0 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
  }
  return (unsigned int)Interface;
}
