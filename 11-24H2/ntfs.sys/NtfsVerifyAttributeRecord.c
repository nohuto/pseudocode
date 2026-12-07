/*
 * XREFs of NtfsVerifyAttributeRecord
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     Feature_2179086651__private_IsEnabledDeviceUsageNoInline
 *     Feature_2357868857__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NtfsIsFatNameValid
 *     NtfsIsFileNameValid
 *     NtfsIsTypeCodeValid
 *     NtfsRepairLogAddData
 *     NtfsRepairLogAddMsg
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned int v5; // ecx
  __int64 v8; // r12
  char v10; // dl
  unsigned int v11; // r14d
  unsigned int v12; // eax
  __int16 v13; // dx
  __int16 v14; // dx
  unsigned int IsEnabledDeviceUsageNoInline; // eax
  int v16; // ebp
  unsigned __int8 v17; // r10
  __int64 v18; // rdx
  char *v19; // rdx
  __int64 v20; // rcx
  char v21; // r10
  unsigned int v22; // r11d
  char v23; // r8
  __int64 v24; // rcx
  int v25; // edx
  __int16 v26; // dx
  unsigned int v27; // r8d
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned int v31; // eax
  unsigned int v32; // ecx
  __int16 v33; // r10
  int v34; // ecx
  unsigned int v35; // ecx
  __int64 v36; // r13
  char v37; // dl
  _WORD *v38; // rax
  char *v39; // rdx
  __int64 v40; // r14
  char *v41; // r9
  char v42; // al
  char *v43; // rdx
  __int64 v44; // r12
  int v45; // ebp
  __int64 v46; // rax
  __int64 v47; // rbp
  char *v48; // rbx
  __int64 v49; // rax
  char *v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r13
  char *v57; // rbx
  __int64 v58; // rdx
  int v59; // eax
  unsigned int v60; // eax
  unsigned int *v61; // rdx
  int v62; // eax
  __int64 v63; // r8
  char IsFatNameValid; // al
  PWCH Buffer; // r9
  USHORT Length; // r8
  __int64 v67; // [rsp+20h] [rbp-88h]
  int v68; // [rsp+20h] [rbp-88h]
  __int64 v69; // [rsp+28h] [rbp-80h]
  unsigned int v70; // [rsp+28h] [rbp-80h]
  __int64 v71; // [rsp+30h] [rbp-78h]
  int v72; // [rsp+30h] [rbp-78h]
  __int64 v73; // [rsp+40h] [rbp-68h]
  __int64 v74; // [rsp+48h] [rbp-60h]
  char *v75; // [rsp+50h] [rbp-58h]
  UNICODE_STRING v76; // [rsp+58h] [rbp-50h] BYREF
  char v77; // [rsp+B0h] [rbp+8h]
  __int64 v79; // [rsp+C0h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 96);
  v5 = a3[1];
  v74 = v4;
  v8 = a2;
  v76 = 0LL;
  if ( v5 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    NtfsRepairLogAddMsg(a4, 27118, L"%x%x%x%x", a3[1], 14, *a3, *((unsigned __int16 *)a3 + 7));
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
      NtfsRepairLogAddMsg(a4, 27119, L"%x%x%x", *((unsigned __int8 *)a3 + 8), *a3, *((unsigned __int16 *)a3 + 7));
      return 0;
    }
    v11 = 72;
    if ( (a3[3] & 0x80FF) == 0 )
    {
      v11 = 64;
    }
    if ( v5 < v11 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v72 = *((unsigned __int16 *)a3 + 7);
      v70 = *a3;
      v68 = v11;
LABEL_12:
      NtfsRepairLogAddMsg(a4, 27118, L"%x%x%x%x", a3[1], v68, v70, v72);
      return 0;
    }
  }
  else
  {
    v11 = 64;
    if ( v5 < 0x18 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v72 = *((unsigned __int16 *)a3 + 7);
      v70 = *a3;
      v68 = 24;
      goto LABEL_12;
    }
  }
  switch ( *a3 )
  {
    case 0x10u:
      if ( v10 )
      {
        *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
        v14 = 27120;
        goto LABEL_22;
      }
      v12 = a3[4];
      if ( v12 != 72 && v12 != 48 )
      {
        *(_QWORD *)(a4 + 80) |= 0x40000000uLL;
        v13 = 27121;
        LODWORD(v69) = 72;
        LODWORD(v67) = 48;
        goto LABEL_18;
      }
      goto LABEL_20;
    case 0x20u:
    case 0x40u:
    case 0x50u:
    case 0x60u:
    case 0x70u:
    case 0xC0u:
    case 0xD0u:
    case 0xE0u:
LABEL_20:
      if ( !*((_BYTE *)a3 + 9) )
      {
        goto LABEL_25;
      }
      v14 = 27122;
      *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
      goto LABEL_22;
    case 0xA0u:
      if ( v10 )
      {
        goto LABEL_25;
      }
      *(_QWORD *)(a4 + 88) |= 1uLL;
      v14 = 27123;
      goto LABEL_22;
    default:
LABEL_25:
      IsEnabledDeviceUsageNoInline = Feature_2179086651__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
      {
        v17 = *((_BYTE *)a3 + 9);
        IsEnabledDeviceUsageNoInline = 24;
        v16 = 2 * v17;
        if ( *((_BYTE *)a3 + 8) )
        {
          IsEnabledDeviceUsageNoInline = 64;
        }
      }
      else
      {
        v16 = *((unsigned __int8 *)a3 + 9);
        v17 = *((_BYTE *)a3 + 9);
      }
      v18 = *((unsigned __int16 *)a3 + 5);
      if ( (v18 & 1) != 0 || v17 && (unsigned int)v18 < IsEnabledDeviceUsageNoInline || (int)v18 + v16 > a3[1] )
      {
        *(_QWORD *)(a4 + 88) |= 2uLL;
        NtfsRepairLogAddMsg(a4, 27124, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
        if ( (unsigned int)Feature_2179086651__private_IsEnabledDeviceUsageNoInline() )
        {
          v27 = 2 * *((unsigned __int8 *)a3 + 9) + 72;
          if ( v27 >= a3[1] )
          {
            LOWORD(v27) = a3[1];
          }
          goto LABEL_161;
        }
LABEL_44:
        LOWORD(v27) = 2 * (*((unsigned __int8 *)a3 + 9) + 36);
LABEL_161:
        v61 = a3;
LABEL_162:
        NtfsRepairLogAddData(a4, v61, v27);
        return 0;
      }
      v19 = (char *)a3 + v18;
      v20 = 0LL;
      if ( v17 )
      {
        while ( *(_WORD *)&v19[2 * v20] )
        {
          v20 = (unsigned int)(v20 + 1);
          if ( (unsigned int)v20 >= v17 )
          {
            goto LABEL_36;
          }
        }
        *(_QWORD *)(a4 + 88) |= 4uLL;
        v26 = 27125;
        goto LABEL_43;
      }
LABEL_36:
      if ( !*a3 || !NtfsIsTypeCodeValid(v4, *a3) )
      {
        *(_QWORD *)(a4 + 88) |= 8uLL;
        v14 = 27126;
        goto LABEL_22;
      }
      v23 = *((_BYTE *)a3 + 8);
      v24 = *(_QWORD *)(v4 + 4704) + 160LL * ((v22 >> 4) - 1);
      v25 = *(_DWORD *)(v24 + 140);
      if ( !v23 && (*((_BYTE *)a3 + 22) & 1) != 0 && (v25 & 2) == 0 )
      {
        goto LABEL_41;
      }
      if ( (v25 & 0x10) != 0 && (v23 || (*((_BYTE *)a3 + 22) & 1) == 0) )
      {
        *(_QWORD *)(a4 + 88) |= 0x20uLL;
        v14 = 27128;
        goto LABEL_22;
      }
      if ( (v25 & 2) != 0 && v21 )
      {
        goto LABEL_76;
      }
      if ( (v25 & 0x20) != 0 && !v21 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80uLL;
        v14 = 27130;
        goto LABEL_22;
      }
      if ( (v25 & 0x40) != 0 )
      {
        if ( v23 )
        {
          *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
          v14 = 27120;
          goto LABEL_22;
        }
        goto LABEL_58;
      }
      if ( !v23 )
      {
LABEL_58:
        v28 = a3[4];
        LODWORD(v29) = a3[4];
        goto LABEL_61;
      }
      v29 = *((_QWORD *)a3 + 2);
      if ( v29 )
      {
        v31 = a3[1];
        goto LABEL_79;
      }
      v28 = *((_QWORD *)a3 + 6);
LABEL_61:
      if ( v28 )
      {
        if ( v28 < *(_QWORD *)(v24 + 144) )
        {
          *(_QWORD *)(a4 + 88) |= 0x100uLL;
          NtfsRepairLogAddMsg(a4, 27131, L"%I64x%I64x%x%x");
          return 0;
        }
        v30 = *(_QWORD *)(v24 + 152);
        if ( v30 != -1 && v28 > v30 && *a3 != 16 )
        {
          *(_QWORD *)(a4 + 88) |= 0x200uLL;
          NtfsRepairLogAddMsg(a4, 27132, L"%I64x%I64x%x%x");
          return 0;
        }
      }
      v31 = a3[1];
      if ( !v23 )
      {
        if ( (unsigned int)v29 > v31 || (v32 = *((unsigned __int16 *)a3 + 10), v32 > v31 - (unsigned int)v29) )
        {
          *(_QWORD *)(a4 + 88) |= 0x400uLL;
          NtfsRepairLogAddMsg(
            a4,
            27133,
            L"%x%x%x%x%x",
            a3[4],
            *((unsigned __int16 *)a3 + 10),
            a3[1],
            *a3,
            *((unsigned __int16 *)a3 + 7));
          return 0;
        }
        if ( v16 + (unsigned int)*((unsigned __int16 *)a3 + 5) <= v32 )
        {
          if ( (*((_BYTE *)a3 + 22) & 1) == 0 || !*((_BYTE *)a3 + 9) )
          {
            goto LABEL_130;
          }
LABEL_76:
          *(_QWORD *)(a4 + 88) |= 0x40uLL;
          v26 = 27129;
LABEL_43:
          NtfsRepairLogAddMsg(a4, v26, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
          goto LABEL_44;
        }
        *(_QWORD *)(a4 + 88) |= 0x800uLL;
        v33 = 27134;
        v34 = *((unsigned __int16 *)a3 + 10);
LABEL_73:
        NtfsRepairLogAddMsg(
          a4,
          v33,
          L"%x%x%x%x%x",
          *((unsigned __int8 *)a3 + 9),
          *((unsigned __int16 *)a3 + 5),
          v34,
          *a3,
          *((unsigned __int16 *)a3 + 7));
        return 0;
      }
LABEL_79:
      v35 = *((unsigned __int16 *)a3 + 16);
      v36 = 0LL;
      if ( v35 >= v31 )
      {
        *(_QWORD *)(a4 + 88) |= 0x1000uLL;
        NtfsRepairLogAddMsg(
          a4,
          27135,
          L"%x%x%x%x",
          *((unsigned __int16 *)a3 + 16),
          a3[1],
          *a3,
          *((unsigned __int16 *)a3 + 7));
        return 0;
      }
      if ( ((v35 + 7) & 0xFFFFFFF8) != v35 )
      {
        *(_QWORD *)(a4 + 88) |= 0x2000uLL;
        NtfsRepairLogAddMsg(a4, 27282, L"%x%x%x", *((unsigned __int16 *)a3 + 16), *a3, *((unsigned __int16 *)a3 + 7));
        return 0;
      }
      if ( !*((_QWORD *)a3 + 2) && v35 < v11 )
      {
        *(_QWORD *)(a4 + 88) |= 0x4000uLL;
        NtfsRepairLogAddMsg(
          a4,
          27136,
          L"%x%x%x%x",
          *((unsigned __int16 *)a3 + 16),
          v11,
          *a3,
          *((unsigned __int16 *)a3 + 7));
        return 0;
      }
      v37 = *((_BYTE *)a3 + 9);
      if ( v37 )
      {
        if ( v16 + (unsigned int)*((unsigned __int16 *)a3 + 5) > v35 )
        {
          *(_QWORD *)(a4 + 88) |= 0x8000uLL;
          v33 = 27137;
          v34 = *((unsigned __int16 *)a3 + 16);
          goto LABEL_73;
        }
        v38 = (_WORD *)((char *)a3 + *((unsigned __int16 *)a3 + 5));
        if ( v37 == 4 && *v38 == 36 && v38[1] == 66 && v38[2] == 97 && v38[3] == 100 )
        {
          goto LABEL_95;
        }
      }
      v77 = 1;
      if ( (a3[3] & 0x80FF) != 0 )
      {
LABEL_95:
        v77 = 0;
      }
      v39 = (char *)a3 + *((unsigned __int16 *)a3 + 16);
      v40 = *((_QWORD *)a3 + 2);
      v41 = (char *)a3 + a3[1];
      v75 = v41;
      v73 = 0LL;
      v42 = *v39;
      if ( !*v39 )
      {
        goto LABEL_115;
      }
      break;
  }
  do
  {
    v43 = v39 + 1;
    v44 = v40;
    v45 = v42 >> 4;
    v46 = v42 & 0xF;
    v47 = v45 & 0xF;
    if ( (unsigned int)v46 > 8 )
    {
      return 0;
    }
    if ( (unsigned int)v47 > 8 )
    {
      return 0;
    }
    if ( &v43[(unsigned int)v46 + 1 + v47] > v41 )
    {
      return 0;
    }
    v48 = &v43[v46];
    if ( v43[v46 - 1] < 0 )
    {
      return 0;
    }
    v79 = 0LL;
    memmove(&v79, v43, (unsigned int)v46);
    v40 += v79;
    v39 = v48;
    if ( (_DWORD)v47 )
    {
      v49 = 0LL;
      v50 = &v48[v47];
      if ( *(v50 - 1) < 0 )
      {
        v49 = -1LL;
      }
      v79 = v49;
      memmove(&v79, v39, (unsigned int)v47);
      v51 = v79 + v73;
      v73 += v79;
      v36 += v40 - v44;
      v39 = v50;
    }
    else
    {
      v51 = v73;
    }
    if ( v77 )
    {
      if ( !(_DWORD)v47 )
      {
        return 0;
      }
    }
    else if ( !(_DWORD)v47 )
    {
      v4 = v74;
      goto LABEL_113;
    }
    v4 = v74;
    if ( v40 + v51 - v44 - 1 >= *(_QWORD *)(v74 + 296) )
    {
      return 0;
    }
LABEL_113:
    v42 = *v39;
    v41 = v75;
  }
  while ( *v39 );
  v8 = a2;
LABEL_115:
  v52 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v40 == v52 )
  {
    if ( *((_QWORD *)a3 + 2) )
    {
      goto LABEL_130;
    }
    v53 = *((_QWORD *)a3 + 7);
    if ( v53 < 0
      || (v54 = *((_QWORD *)a3 + 6), v53 > v54)
      || (v55 = *((_QWORD *)a3 + 5), v55 < 0)
      || v54 > v55
      || v55 != v52 << *(_BYTE *)(v4 + 488) )
    {
      *(_QWORD *)(a4 + 88) |= 0x10000uLL;
      NtfsRepairLogAddMsg(
        a4,
        27141,
        L"%I64x%I64x%I64x%x%x",
        *((_QWORD *)a3 + 7),
        *((_QWORD *)a3 + 6),
        *((_QWORD *)a3 + 5),
        *a3,
        *((unsigned __int16 *)a3 + 7));
      return 0;
    }
    if ( (a3[3] & 0x80FF) != 0 )
    {
      v56 = *(unsigned int *)(v4 + 356) * v36;
      if ( v56 )
      {
        if ( *((_QWORD *)a3 + 8) != v56 )
        {
          *(_QWORD *)(a4 + 88) |= 0x20000uLL;
          NtfsRepairLogAddMsg(
            a4,
            27255,
            L"%I64x%I64x%x%x",
            *((_QWORD *)a3 + 8),
            *((_QWORD *)a3 + 5),
            *a3,
            *((unsigned __int16 *)a3 + 7));
          *((_QWORD *)a3 + 8) = v56;
        }
      }
    }
    if ( (a3[3] & 0xC0FF) != 0 && *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
    {
      *(_QWORD *)(a4 + 88) |= 0x40000uLL;
      LODWORD(v71) = *((unsigned __int16 *)a3 + 7);
      LODWORD(v69) = *a3;
      LODWORD(v67) = 1 << *((_BYTE *)a3 + 34);
      NtfsRepairLogAddMsg(a4, 27143, L"%I64x%x%x%x", *((_QWORD *)a3 + 5), v67, v69, v71);
      return 0;
    }
LABEL_130:
    if ( *a3 != 48 )
    {
      return 1;
    }
    if ( (*((_BYTE *)a3 + 22) & 1) != 0 )
    {
      if ( (unsigned int)Feature_2357868857__private_IsEnabledDeviceUsageNoInline() && a3[4] < 0x44 )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        v13 = 27145;
        LODWORD(v69) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v67) = *a3;
LABEL_18:
        NtfsRepairLogAddMsg(a4, v13, L"%x%x%x", a3[4], v67, v69);
        return 0;
      }
      v57 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
      v58 = (unsigned __int8)v57[64];
      if ( !(_BYTE)v58 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80000uLL;
        LODWORD(v67) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27146, L"%x%x", *a3, v67);
        v59 = Feature_2179086651__private_IsEnabledDeviceUsageNoInline();
        LOWORD(v27) = 100;
        if ( v59 )
        {
          v60 = a3[4];
          if ( v60 > 0x64 )
          {
            LOWORD(v60) = 100;
          }
          LOWORD(v27) = v60;
        }
        v61 = (unsigned int *)v57;
        goto LABEL_162;
      }
      if ( 2 * v58 + 66 != a3[4] )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        LODWORD(v69) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v67) = *a3;
        NtfsRepairLogAddMsg(a4, 27145, L"%x%x%x", a3[4], v67, v69);
        goto LABEL_143;
      }
      v63 = (unsigned __int8)v57[64];
      v76.Buffer = (PWCH)(v57 + 66);
      v76.MaximumLength = 2 * v58;
      v76.Length = 2 * v58;
      if ( (v57[65] & 2) != 0 )
      {
        LOWORD(v63) = 2 * v58;
        IsFatNameValid = NtfsIsFatNameValid(v4, &v76, v63, (__int64)(v57 + 66));
        Buffer = v76.Buffer;
        Length = v76.Length;
      }
      else
      {
        IsFatNameValid = NtfsIsFileNameValid(&v76.Length, 0);
      }
      if ( !IsFatNameValid && (*(_DWORD *)(v8 + 8) != 5 || Length != 2 || *Buffer != 46) )
      {
        *(_QWORD *)(a4 + 88) |= 0x200000uLL;
        LODWORD(v67) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27147, L"%x%x", *a3, v67);
LABEL_143:
        v62 = Feature_2179086651__private_IsEnabledDeviceUsageNoInline();
        v27 = (unsigned __int8)v57[64];
        if ( v62 )
        {
          v27 *= 2;
          v61 = (unsigned int *)v57;
          if ( v27 >= a3[4] )
          {
            LOWORD(v27) = a3[4];
          }
        }
        else
        {
          LOWORD(v27) = 2 * v27;
          v61 = (unsigned int *)v57;
        }
        goto LABEL_162;
      }
      return 1;
    }
LABEL_41:
    *(_QWORD *)(a4 + 88) |= 0x10uLL;
    v14 = 27127;
LABEL_22:
    LODWORD(v67) = *((unsigned __int16 *)a3 + 7);
    NtfsRepairLogAddMsg(a4, v14, L"%x%x", *a3, v67);
  }
  return 0;
}
