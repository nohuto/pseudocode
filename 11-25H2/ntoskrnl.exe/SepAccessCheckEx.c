/*
 * XREFs of SepAccessCheckEx
 * Callers:
 *     SepCommonAccessCheckEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepSetTypeListAccessReasons
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     SepAssemblePrivileges
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheckEx
 *     SepSinglePrivilegeCheck
 */

char __fastcall SepAccessCheckEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int128 *a6,
        int a7,
        _DWORD *a8,
        int a9,
        char a10,
        int *a11,
        LUID **a12,
        int *a13,
        __int64 a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        void **a19,
        bool *a20)
{
  int v20; // r10d
  __int64 v21; // r11
  _DWORD *v25; // r9
  char v27; // r15
  unsigned int v28; // esi
  unsigned int v29; // ebp
  _QWORD *v30; // rax
  __int64 v31; // rcx
  int v32; // edi
  __int16 v33; // dx
  __int16 v34; // ax
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // r13
  int v38; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v40; // edx
  int v41; // esi
  bool v42; // zf
  int v43; // ebx
  __int64 v45; // rax
  int v46; // ecx
  int v47; // r10d
  __int64 *v48; // r9
  __int64 v49; // r10
  __int64 v50; // r8
  int v51; // eax
  unsigned int v52; // edx
  unsigned __int8 v53; // al
  char v54; // r11
  __int64 v55; // r9
  int v56; // ecx
  int v57; // r8d
  int v58; // edx
  int v59; // ecx
  int v60; // esi
  int v61; // ecx
  int v62; // r10d
  int v63; // eax
  int v64; // ecx
  int v65; // ebp
  int v66; // eax
  int v67; // edx
  int v68; // ecx
  int v69; // ecx
  char v70; // [rsp+28h] [rbp-110h]
  __int64 v71; // [rsp+30h] [rbp-108h]
  __int64 v72; // [rsp+40h] [rbp-F8h]
  __int64 v73; // [rsp+48h] [rbp-F0h]
  __int64 v74; // [rsp+50h] [rbp-E8h]
  __int64 v75; // [rsp+58h] [rbp-E0h]
  __int64 v76; // [rsp+60h] [rbp-D8h]
  char v77; // [rsp+70h] [rbp-C8h]
  char v78; // [rsp+71h] [rbp-C7h]
  char v79; // [rsp+72h] [rbp-C6h]
  int v80; // [rsp+74h] [rbp-C4h]
  __int64 v81; // [rsp+78h] [rbp-C0h]
  __int64 v82; // [rsp+88h] [rbp-B0h]
  __int128 v84; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v85; // [rsp+D8h] [rbp-60h]
  __int128 v86; // [rsp+E8h] [rbp-50h]

  v20 = a5;
  v21 = 0LL;
  v25 = a8;
  v27 = 1;
  if ( !a4 )
  {
    a4 = a3;
  }
  v28 = a5;
  v80 = 0;
  v79 = 0;
  v77 = 0;
  v78 = 0;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  if ( a7 )
  {
    v29 = a7;
  }
  else
  {
    DWORD1(v85) = -1;
    a6 = &v84;
    v29 = 1;
  }
  v30 = (_QWORD *)a6 + 5;
  v31 = v29;
  do
  {
    *v30 = a14;
    a14 += 128LL;
    v30 += 6;
    --v31;
  }
  while ( v31 );
  if ( (a5 & 0x1000000) != 0 )
  {
    v53 = SepSinglePrivilegeCheck(SeSecurityPrivilege.LowPart, a4, a10);
    v55 = (__int64)a6;
    v56 = 0x1000000;
    v57 = 8;
    if ( !v53 )
    {
      v43 = -1073741727;
      v58 = 0x100000;
      goto LABEL_85;
    }
    v32 = a9 | 0x1000000;
    AuthzBasepSetTypeListAccessReasons(0x1000000, 0x200000, 8, (__int64)a6, v29, v54);
    v21 = 0LL;
    v80 = 1;
    v79 = 1;
    v28 = a5 & 0xFEFFFFFF;
    if ( (a5 & 0xFEFFFFFF) == 0 )
    {
      v43 = 0;
      v37 = 0;
      goto LABEL_36;
    }
    v20 = a5;
    v25 = a8;
  }
  else
  {
    v32 = a9;
  }
  v33 = *(_WORD *)(a1 + 2);
  v34 = v33 & 0x8000;
  if ( (v33 & 4) != 0 )
  {
    if ( v34 )
    {
      v35 = *(unsigned int *)(a1 + 16);
      if ( (_DWORD)v35 )
      {
        v21 = v35 + a1;
      }
    }
    else
    {
      v21 = *(_QWORD *)(a1 + 32);
    }
  }
  v82 = v21;
  if ( (v33 & 0x10) == 0 )
  {
    goto LABEL_18;
  }
  if ( !v34 )
  {
    v45 = *(_QWORD *)(a1 + 24);
    goto LABEL_42;
  }
  v36 = *(unsigned int *)(a1 + 12);
  if ( (_DWORD)v36 )
  {
    v45 = a1 + v36;
LABEL_42:
    v81 = v45;
    goto LABEL_19;
  }
LABEL_18:
  v81 = 0LL;
LABEL_19:
  if ( (v33 & 4) == 0 || !v21 )
  {
    v32 |= v20;
    if ( (v20 & 0x2000000) != 0 )
    {
      v32 = v25[3] | v32 & 0xFDFFFFFF;
      AuthzBasepSetTypeListAccessReasons(v32, 5242880, 0, (__int64)a6, v29, 0);
      v68 = *(_DWORD *)(a4 + 200);
      if ( (v68 & 0x4000) == 0 )
      {
        goto LABEL_35;
      }
      if ( (v68 & 0x3000000) != 0x3000000 )
      {
        v70 = 1;
LABEL_132:
        v32 = 0;
        AuthzBasepSetTypeListAccessReasons(0, 5242880, 0, (__int64)a6, v29, v70);
        *(_BYTE *)(a18 + 21) = 0;
        *(_DWORD *)(a18 + 4) = 0;
        goto LABEL_83;
      }
    }
    else
    {
      AuthzBasepSetTypeListAccessReasons(v20, 5242880, 0, (__int64)a6, v29, 0);
      v69 = *(_DWORD *)(a4 + 200);
      if ( (v69 & 0x4000) == 0 )
      {
        goto LABEL_35;
      }
      if ( (v69 & 0x3000000) != 0x3000000 )
      {
        v70 = 0;
        goto LABEL_132;
      }
    }
    *(_BYTE *)(a18 + 23) = 1;
    *(_DWORD *)(a18 + 4) = v32;
    *(_BYTE *)(a18 + 21) = 1;
    *(_DWORD *)a18 = 0;
    goto LABEL_35;
  }
  if ( (v28 & 0x80000) == 0 )
  {
LABEL_22:
    v37 = 0;
LABEL_23:
    if ( *(_WORD *)(v21 + 4) )
    {
      if ( (a5 & 0x2000000) == 0 )
      {
        SepNormalAccessCheckEx(v28, a4, a3, v21, v81, a19, 0, v29, (__int64)a6, a7, 0, a16, a17, (_DWORD *)a18);
        *(_DWORD *)(a18 + 12) = *((_DWORD *)a6 + 6);
        if ( *((_DWORD *)a6 + 6) )
        {
          v43 = -1073741790;
          goto LABEL_134;
        }
        v38 = *(_DWORD *)(a4 + 200);
        if ( (v38 & 0x10) != 0 )
        {
          v46 = (v38 & 8) != 0 ? a8[1] & ~(*a8 | a8[2]) | 0x10D0000 : a8[3] | 0x1FFFFF;
          if ( (v46 & a5) != 0 )
          {
            SepNormalAccessCheckEx(
              v28 & v46,
              a4,
              a3,
              v82,
              v81,
              a19,
              0,
              v29,
              (__int64)a6,
              a7,
              1,
              a16,
              a17,
              (_DWORD *)a18);
          }
        }
        *(_DWORD *)(a18 + 12) = *((_DWORD *)a6 + 6);
        if ( *((_DWORD *)a6 + 6) )
        {
          goto LABEL_70;
        }
        IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
        v40 = *(_DWORD *)(a4 + 200);
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( (*(_DWORD *)(a4 + 200) & 0x6000) == 0x2000 )
          {
LABEL_34:
            v32 |= a5;
LABEL_35:
            v43 = 0;
            v37 = v77;
            goto LABEL_36;
          }
          v41 = a5 | v28;
          if ( (v40 & 0x4000) != 0 )
          {
            v41 = (*(_DWORD *)a18 | v41) & ~(*(_DWORD *)(a18 + 4) | *(_DWORD *)(a18 + 8));
            if ( !v41 || *(_DWORD *)(a18 + 12) || (v40 & 0x3000000) != 0x3000000 )
            {
              goto LABEL_32;
            }
            *(_BYTE *)(a18 + 23) = 1;
            goto LABEL_100;
          }
          if ( (v40 & 0x2000) == 0 )
          {
            if ( !*(_BYTE *)(a18 + 20) )
            {
LABEL_100:
              v41 = 0;
              goto LABEL_32;
            }
            v41 = ~*(_DWORD *)(a18 + 4) & (*(_DWORD *)a18 | v41);
          }
LABEL_32:
          *((_DWORD *)a6 + 6) = v41;
          v42 = v41 == 0;
          goto LABEL_33;
        }
        if ( (v40 & 0x2000) != 0 )
        {
          goto LABEL_34;
        }
        v60 = a5 | v28;
        if ( (v40 & 0x4000) != 0 )
        {
          v61 = (*(_DWORD *)a18 | v60) & ~(*(_DWORD *)(a18 + 4) | *(_DWORD *)(a18 + 8));
          if ( !v61 || *(_DWORD *)(a18 + 12) || (v40 & 0x3000000) != 0x3000000 )
          {
            goto LABEL_104;
          }
          *(_BYTE *)(a18 + 23) = 1;
        }
        else if ( *(_BYTE *)(a18 + 20) )
        {
          v61 = ~*(_DWORD *)(a18 + 4) & (*(_DWORD *)a18 | v60);
LABEL_104:
          *((_DWORD *)a6 + 6) = v61;
          v42 = v61 == 0;
LABEL_33:
          if ( v42 )
          {
            goto LABEL_34;
          }
LABEL_70:
          v43 = -1073741790;
          goto LABEL_134;
        }
        v61 = 0;
        goto LABEL_104;
      }
      SepMaximumAccessCheckEx(a4, a3, v21, v81, a19, 0LL, v29, a6, a7, 0, 0, a16, a17, a18);
      AuthzBasepSetTypeListAccessReasons(-1, 0x800000, 0, (__int64)a6, v29, 0);
      v63 = *(_DWORD *)(a4 + 200);
      if ( (v63 & 0x10) != 0 )
      {
        if ( (v63 & 8) != 0 )
        {
          v64 = a8[1] & ~(*a8 | a8[2]) | 0x10D0000;
        }
        else
        {
          v64 = a8[3] | 0x1FFFFF;
        }
        LOBYTE(v76) = a17;
        LOBYTE(v75) = a16;
        LOBYTE(v74) = 1;
        LODWORD(v73) = v64;
        LODWORD(v72) = a7;
        LODWORD(v71) = v29;
        SepMaximumAccessCheckEx(a4, a3, v82, v81, a19, 0LL, v71, a6, v72, v73, v74, v75, v76, a18);
      }
      v65 = *((_DWORD *)a6 + 7);
      v66 = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
      v67 = *(_DWORD *)(a4 + 200);
      if ( v66 )
      {
        if ( (v67 & 0x4000) == 0 )
        {
          if ( (v67 & 0x2000) != 0 )
          {
LABEL_123:
            if ( (~(v65 | 0x2000000) & v28) == 0 )
            {
              v32 |= v65;
              goto LABEL_35;
            }
            goto LABEL_70;
          }
          goto LABEL_120;
        }
      }
      else
      {
        if ( (v67 & 0x2000) != 0 )
        {
          goto LABEL_123;
        }
        if ( (v67 & 0x4000) == 0 )
        {
LABEL_120:
          if ( !*(_BYTE *)(a18 + 20) )
          {
            goto LABEL_123;
          }
          v65 &= *(_DWORD *)(a18 + 4);
          goto LABEL_122;
        }
      }
      v65 &= *(_DWORD *)(a18 + 4) | *(_DWORD *)(a18 + 8);
      if ( v65 != *((_DWORD *)a6 + 7) && (v67 & 0x3000000) == 0x3000000 && !v65 )
      {
        *(_BYTE *)(a18 + 23) = 1;
        v65 = *((_DWORD *)a6 + 7);
        goto LABEL_123;
      }
LABEL_122:
      v32 &= ~*(_DWORD *)a18;
      goto LABEL_123;
    }
    *(_DWORD *)(a18 + 12) = v28;
    Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
    v59 = *(_DWORD *)(a4 + 200);
    if ( (v59 & 0x4000) != 0 )
    {
      v32 &= ~*(_DWORD *)a18;
    }
    if ( v28 == 0x2000000 )
    {
      if ( v32 )
      {
LABEL_94:
        v43 = 0;
        goto LABEL_37;
      }
    }
    else if ( !v28 && *(_DWORD *)a18 && v32 && (v59 & 0x6000) == 0 )
    {
      goto LABEL_94;
    }
    v43 = -1073741790;
    v57 = 0;
    v55 = (__int64)a6;
    v58 = 6291456;
    v56 = -33554433;
LABEL_85:
    v32 = 0;
    AuthzBasepSetTypeListAccessReasons(v56, v58, v57, v55, v29, 0);
    goto LABEL_38;
  }
  if ( !SepSinglePrivilegeCheck(SeTakeOwnershipPrivilege, a4, a10) )
  {
    if ( SepSinglePrivilegeCheck(SeRelabelPrivilege, a4, a10) )
    {
      v32 |= v62;
      AuthzBasepSetTypeListAccessReasons(v62, 0x200000, 32, (__int64)a6, v29, 0);
      ++v80;
      v78 = 1;
      v28 &= ~0x80000u;
      if ( !v28 )
      {
        goto LABEL_35;
      }
      v21 = v82;
    }
    goto LABEL_22;
  }
  v28 &= ~0x80000u;
  v32 |= v47;
  v48 = (__int64 *)a6 + 5;
  v49 = v29;
  do
  {
    v50 = *v48;
    v51 = 1;
    v52 = 0;
    if ( *v48 )
    {
      while ( v51 )
      {
        if ( (v51 & 0x80000) != 0 && !*(_DWORD *)(v50 + 4LL * v52) )
        {
          *(_DWORD *)(v50 + 4LL * v52) = 2097161;
        }
        ++v52;
        v51 *= 2;
      }
    }
    v48 += 6;
    --v49;
  }
  while ( v49 );
  ++v80;
  v77 = 1;
  v37 = 1;
  if ( v28 )
  {
    goto LABEL_23;
  }
  v43 = 0;
LABEL_36:
  if ( !v32 )
  {
LABEL_83:
    v43 = -1073741790;
    goto LABEL_38;
  }
LABEL_37:
  if ( KeGetCurrentIrql() < 2u )
  {
    if ( v80 )
    {
      SepAssemblePrivileges(v80, v79, v37, v78, a12);
      if ( a12 )
      {
        if ( !*a12 )
        {
          v27 = 0;
          v43 = -1073741801;
LABEL_134:
          v32 = 0;
        }
      }
    }
  }
LABEL_38:
  *a13 = v43;
  *a11 = v32;
  if ( a20 )
  {
    *a20 = v43 >= 0;
  }
  return v27;
}
