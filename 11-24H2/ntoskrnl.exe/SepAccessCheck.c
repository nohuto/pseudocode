/*
 * XREFs of SepAccessCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     SepAssemblePrivileges
 *     SepMaximumAccessCheck
 *     SepNormalAccessCheck
 *     SepSinglePrivilegeCheck
 */

char __fastcall SepAccessCheck(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int128 *a6,
        unsigned int a7,
        _DWORD *a8,
        unsigned int a9,
        char a10,
        unsigned int *a11,
        LUID **a12,
        int *a13,
        char a14,
        char a15,
        __int64 a16,
        void **a17,
        char *a18,
        char *a19)
{
  __int64 v19; // r10
  __int128 *v21; // r14
  _DWORD *v22; // r9
  __int64 v23; // r11
  unsigned int v24; // ebx
  unsigned int v25; // esi
  __int16 v26; // dx
  __int16 v27; // ax
  __int64 v28; // rcx
  __int64 v29; // r11
  char v30; // r15
  unsigned int v31; // r15d
  int v32; // eax
  unsigned int v33; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  int v35; // edx
  int v36; // ebx
  int v37; // ecx
  int v38; // ebx
  __int64 v39; // rax
  int v40; // ecx
  int v41; // eax
  int v42; // r14d
  int v43; // eax
  int v44; // edx
  __int128 *v45; // r8
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  char v50; // r14
  char v51; // r13
  int v52; // r10d
  unsigned int v53; // edx
  _DWORD *v54; // r8
  __int64 v55; // r9
  int *v56; // rcx
  unsigned int v57; // edx
  __int64 v58; // rax
  bool v59; // zf
  int v60; // eax
  unsigned int v61; // edx
  char *v62; // r9
  __int64 v63; // rax
  __int64 v64; // rax
  unsigned int v65; // esi
  int *v66; // rdi
  unsigned __int64 k; // rcx
  char *v68; // rcx
  __int64 v69; // rax
  char v70; // cl
  __int64 v71; // rax
  int *v72; // rdi
  unsigned __int64 i; // rcx
  unsigned int *v74; // rdi
  unsigned __int64 j; // rcx
  unsigned int *v76; // rcx
  __int64 v77; // rax
  char v78; // [rsp+70h] [rbp-90h]
  char v79; // [rsp+71h] [rbp-8Fh]
  char v80; // [rsp+72h] [rbp-8Eh]
  char v81; // [rsp+73h] [rbp-8Dh]
  int v82; // [rsp+74h] [rbp-8Ch]
  __int128 *v83; // [rsp+78h] [rbp-88h]
  __int64 v84; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+98h] [rbp-68h]
  __int128 v88; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v89; // [rsp+E8h] [rbp-18h]
  __int128 v90; // [rsp+F8h] [rbp-8h]

  v19 = 0LL;
  v21 = a6;
  v22 = a8;
  v23 = a1;
  if ( !a4 )
  {
    a4 = a3;
  }
  v24 = a5;
  v83 = a6;
  v79 = 1;
  v82 = 0;
  v81 = 0;
  v78 = 0;
  v80 = 0;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  if ( (a5 & 0x1000000) != 0 )
  {
    if ( !SepSinglePrivilegeCheck(SeSecurityPrivilege.LowPart, a4, a10) )
    {
      v38 = -1073741727;
      goto LABEL_69;
    }
    v25 = a9 | 0x1000000;
    v82 = 1;
    v81 = 1;
    v24 = a5 & 0xFEFFFFFF;
    if ( (a5 & 0xFEFFFFFF) == 0 )
    {
      v30 = 0;
      goto LABEL_46;
    }
    v22 = a8;
  }
  else
  {
    v25 = a9;
  }
  v26 = *(_WORD *)(v23 + 2);
  v27 = v26 & 0x8000;
  if ( (v26 & 4) != 0 )
  {
    if ( v27 )
    {
      v28 = *(unsigned int *)(v23 + 16);
      if ( (_DWORD)v28 )
      {
        v19 = v23 + v28;
      }
    }
    else
    {
      v19 = *(_QWORD *)(v23 + 32);
    }
  }
  v85 = v19;
  if ( (v26 & 0x10) == 0 )
  {
    goto LABEL_10;
  }
  if ( !v27 )
  {
    v29 = *(_QWORD *)(v23 + 24);
    v84 = v29;
    goto LABEL_11;
  }
  v39 = *(unsigned int *)(v23 + 12);
  if ( (_DWORD)v39 )
  {
    v84 = v23 + v39;
    v29 = v23 + v39;
  }
  else
  {
LABEL_10:
    v29 = 0LL;
    v84 = 0LL;
  }
LABEL_11:
  if ( (v26 & 4) == 0 || !v19 )
  {
    v25 |= a5;
    if ( (a5 & 0x2000000) != 0 )
    {
      v25 = v22[3] | v25 & 0xFDFFFFFF;
    }
    v40 = *(_DWORD *)(a4 + 200);
    if ( (v40 & 0x4000) == 0 )
    {
      goto LABEL_45;
    }
    if ( (v40 & 0x3000000) == 0x3000000 )
    {
      *(_BYTE *)(a16 + 23) = 1;
      *(_DWORD *)(a16 + 4) = v25;
      *(_BYTE *)(a16 + 21) = 1;
      *(_DWORD *)a16 = 0;
LABEL_45:
      v30 = v78;
      goto LABEL_46;
    }
    *(_BYTE *)(a16 + 21) = 0;
    *(_DWORD *)(a16 + 4) = 0;
    goto LABEL_91;
  }
  if ( (v24 & 0x80000) == 0 )
  {
    v30 = 0;
    goto LABEL_15;
  }
  if ( SepSinglePrivilegeCheck(SeTakeOwnershipPrivilege, a4, a10) )
  {
    v25 |= 0x80000u;
    v30 = 1;
    v78 = 1;
  }
  else
  {
    if ( !SepSinglePrivilegeCheck(SeRelabelPrivilege, a4, a10) )
    {
      v30 = 0;
      goto LABEL_15;
    }
    v25 |= 0x80000u;
    v80 = 1;
    v30 = 0;
  }
  ++v82;
  v24 &= ~0x80000u;
  if ( !v24 )
  {
LABEL_46:
    v38 = 0;
    if ( !v25 )
    {
      v38 = -1073741790;
      goto LABEL_48;
    }
LABEL_47:
    if ( KeGetCurrentIrql() < 2u )
    {
      if ( v82 )
      {
        SepAssemblePrivileges(v82, v81, v30, v80, a12);
        if ( a12 )
        {
          if ( !*a12 )
          {
            v79 = 0;
            v38 = -1073741801;
LABEL_69:
            v25 = 0;
          }
        }
      }
    }
LABEL_48:
    if ( a14 )
    {
      v57 = 0;
      if ( a7 )
      {
        if ( a7 < 4 )
        {
          goto LABEL_173;
        }
        v58 = a7 - 1;
        if ( a11 <= (unsigned int *)&a13[v58] && &a11[v58] >= (unsigned int *)a13 )
        {
          goto LABEL_173;
        }
        v71 = a7 & 0xFFFFFFFC;
        do
        {
          v57 += 4;
        }
        while ( v57 < (unsigned int)v71 );
        v72 = a13;
        for ( i = (unsigned __int64)(4 * v71) >> 2; i; --i )
        {
          *v72++ = v38;
        }
        v74 = a11;
        for ( j = (unsigned __int64)(4 * v71) >> 2; j; --j )
        {
          *v74++ = v25;
        }
        if ( v57 < a7 )
        {
LABEL_173:
          v76 = &a11[v57];
          v77 = a7 - v57;
          do
          {
            *(unsigned int *)((char *)v76 + (char *)a13 - (char *)a11) = v38;
            *v76++ = v25;
            --v77;
          }
          while ( v77 );
        }
      }
      goto LABEL_50;
    }
LABEL_49:
    *a13 = v38;
    *a11 = v25;
LABEL_50:
    if ( v38 >= 0 )
    {
      if ( a18 )
      {
        *a18 = 1;
      }
      if ( a19 )
      {
        *a19 = 0;
      }
    }
    else
    {
      if ( a18 )
      {
        *a18 = 0;
      }
      if ( a19 )
      {
        *a19 = 1;
      }
    }
    return v79;
  }
LABEL_15:
  if ( !*(_WORD *)(v19 + 4) )
  {
    *(_DWORD *)(a16 + 12) = v24;
    Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
    v48 = *(_DWORD *)(a4 + 200);
    if ( (v48 & 0x4000) != 0 )
    {
      v25 &= ~*(_DWORD *)a16;
    }
    if ( v24 != 0x2000000 )
    {
      if ( v24 || !*(_DWORD *)a16 || !v25 || (v48 & 0x6000) != 0 )
      {
        goto LABEL_91;
      }
LABEL_133:
      v38 = 0;
      goto LABEL_47;
    }
    if ( v25 )
    {
      goto LABEL_133;
    }
LABEL_91:
    v38 = -1073741790;
    goto LABEL_69;
  }
  if ( a7 )
  {
    v31 = a7;
  }
  else
  {
    v21 = &v88;
    v89 = 0LL;
    DWORD1(v89) = -1;
    v31 = 1;
    v83 = &v88;
    v88 = 0LL;
    v90 = 0LL;
  }
  if ( (a5 & 0x2000000) == 0 && !a14 )
  {
    SepNormalAccessCheck(v24, a4, a3, v19, v29, a17, a2, v31, (__int64)v21, a7, 0, a15, a16);
    *(_DWORD *)(a16 + 12) = *((_DWORD *)v21 + 6);
    if ( *((_DWORD *)v21 + 6) )
    {
      goto LABEL_29;
    }
    v32 = *(_DWORD *)(a4 + 200);
    if ( (v32 & 0x10) != 0 )
    {
      if ( (v32 & 8) != 0 )
      {
        v47 = a8[1] & ~(*a8 | a8[2]) | 0x10D0000;
      }
      else
      {
        v47 = a8[3] | 0x1FFFFF;
      }
      v33 = a5;
      if ( (v47 & a5) != 0 )
      {
        SepNormalAccessCheck(v24 & v47, a4, a3, v85, v84, a17, a2, v31, (__int64)v21, a7, 1, a15, a16);
      }
    }
    else
    {
      v33 = a5;
    }
    *(_DWORD *)(a16 + 12) = *((_DWORD *)v21 + 6);
    if ( *((_DWORD *)v21 + 6) )
    {
      goto LABEL_29;
    }
    IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
    v35 = *(_DWORD *)(a4 + 200);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (*(_DWORD *)(a4 + 200) & 0x6000) != 0x2000 )
      {
        goto LABEL_26;
      }
    }
    else if ( (v35 & 0x2000) == 0 )
    {
LABEL_26:
      v36 = v33 | v24;
      if ( (v35 & 0x4000) != 0 )
      {
        v37 = (*(_DWORD *)a16 | v36) & ~(*(_DWORD *)(a16 + 4) | *(_DWORD *)(a16 + 8));
        if ( v37 && !*(_DWORD *)(a16 + 12) && (v35 & 0x3000000) == 0x3000000 )
        {
          *(_BYTE *)(a16 + 23) = 1;
          goto LABEL_85;
        }
      }
      else
      {
        if ( !*(_BYTE *)(a16 + 20) )
        {
LABEL_85:
          v37 = 0;
          goto LABEL_28;
        }
        v37 = ~*(_DWORD *)(a16 + 4) & (*(_DWORD *)a16 | v36);
      }
LABEL_28:
      *((_DWORD *)v21 + 6) = v37;
      if ( v37 )
      {
LABEL_29:
        v38 = -1073741790;
        v25 = 0;
        goto LABEL_49;
      }
    }
    v25 |= v33;
    goto LABEL_45;
  }
  SepMaximumAccessCheck(a4, a3, v19, v29, a17, a2, v31, (__int64)v21, a7, 0, 0, a15, a16);
  v41 = *(_DWORD *)(a4 + 200);
  if ( (v41 & 0x10) != 0 )
  {
    if ( (v41 & 8) != 0 )
    {
      v49 = a8[1] & ~(*a8 | a8[2]) | 0x10D0000;
    }
    else
    {
      v49 = a8[3] | 0x1FFFFF;
    }
    SepMaximumAccessCheck(a4, a3, v85, v84, a17, a2, v31, (__int64)v21, a7, v49, 1, a15, a16);
  }
  v42 = *((_DWORD *)v21 + 7);
  v43 = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v44 = *(_DWORD *)(a4 + 200);
  if ( !v43 )
  {
    if ( (v44 & 0x2000) != 0 )
    {
      v45 = v83;
      goto LABEL_42;
    }
    if ( (v44 & 0x4000) == 0 )
    {
      v45 = v83;
      goto LABEL_116;
    }
LABEL_96:
    v45 = v83;
    v42 &= *(_DWORD *)(a16 + 4) | *(_DWORD *)(a16 + 8);
    if ( v42 == *((_DWORD *)v83 + 7) || (v44 & 0x3000000) != 0x3000000 || v42 && (a5 & 0x2000000) != 0 )
    {
      goto LABEL_97;
    }
    *(_BYTE *)(a16 + 23) = 1;
    v42 = *((_DWORD *)v83 + 7);
    goto LABEL_42;
  }
  if ( (v44 & 0x4000) != 0 )
  {
    goto LABEL_96;
  }
  v45 = v83;
  if ( (v44 & 0x2000) != 0 )
  {
    goto LABEL_42;
  }
LABEL_116:
  if ( *(_BYTE *)(a16 + 20) )
  {
    v42 &= *(_DWORD *)(a16 + 4);
LABEL_97:
    v25 &= ~*(_DWORD *)a16;
  }
LABEL_42:
  if ( !a14 )
  {
    if ( (~(v42 | 0x2000000) & v24) != 0 )
    {
      goto LABEL_29;
    }
    v25 |= v42;
    goto LABEL_45;
  }
  v50 = 0;
  v51 = 0;
  v52 = v25 | a5;
  if ( (a5 & 0x2000000) != 0 )
  {
    v52 = -33554433;
  }
  v53 = (v25 | a5) & 0xFDFFFFFF;
  if ( (a5 & 0x2000000) == 0 )
  {
    v53 = v25 | a5;
  }
  v54 = (_DWORD *)v45 + 7;
  v55 = v31;
  v56 = a13;
  do
  {
    v59 = (v52 & (*v54 | v25)) == 0;
    v60 = v52 & (*v54 | v25);
    *(int *)((char *)v56 + (char *)a11 - (char *)a13) = v60;
    if ( v59 || (~v60 & v53) != 0 )
    {
      *v56 = -1073741790;
      v51 = 1;
    }
    else
    {
      *v56 = 0;
      v50 = 1;
    }
    v54 += 12;
    ++v56;
    --v55;
  }
  while ( v55 );
  if ( KeGetCurrentIrql() >= 2u || !v50 || !v82 || (SepAssemblePrivileges(v82, v81, v78, v80, a12), !a12) || *a12 )
  {
    v70 = 1;
    goto LABEL_159;
  }
  v50 = 0;
  v51 = 1;
  v61 = 0;
  v62 = (char *)a11;
  if ( v31 >= 4 )
  {
    v63 = v31 - 1;
    if ( a11 > (unsigned int *)&a13[v63] || &a11[v63] < (unsigned int *)a13 )
    {
      v64 = v31 & 0xFFFFFFFC;
      do
      {
        v61 += 4;
        v65 = v61;
      }
      while ( v61 < (unsigned int)v64 );
      v66 = a13;
      for ( k = (unsigned __int64)(4 * v64) >> 2; k; --k )
      {
        *v66++ = -1073741801;
      }
      memset_0(a11, 0, 4 * v64);
      v61 = v65;
      if ( v65 >= v31 )
      {
        goto LABEL_157;
      }
      v62 = (char *)a11;
    }
  }
  v68 = &v62[4 * v61];
  v69 = v31 - v61;
  do
  {
    *(_DWORD *)&v68[(char *)a13 - v62] = -1073741801;
    *(_DWORD *)v68 = 0;
    v68 += 4;
    --v69;
  }
  while ( v69 );
LABEL_157:
  v70 = 0;
LABEL_159:
  if ( a18 )
  {
    *a18 = v50;
  }
  if ( a19 )
  {
    *a19 = v51;
  }
  return v70;
}
