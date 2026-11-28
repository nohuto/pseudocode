/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1401575D0
 * Callers:
 *     NtfsCheckFileRecord @ 0x1401572D0 (NtfsCheckFileRecord.c)
 * Callees:
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline @ 0x14003F188 (Feature_925335864__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsCheckFileName @ 0x140157B40 (NtfsCheckFileName.c)
 *     NtfsCheckIndexRoot @ 0x1401585B0 (NtfsCheckIndexRoot.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, int *a3, int a4, int *a5, _DWORD *a6)
{
  __int64 v6; // r10
  unsigned int v8; // r8d
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // r14
  char v20; // al
  unsigned int v21; // r9d
  unsigned __int64 v22; // rcx
  unsigned int v23; // ebx
  __int64 v24; // rdx
  unsigned int v25; // esi
  __int64 v27; // rbp
  unsigned int v28; // r9d
  unsigned __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r15
  char *v34; // rdx
  int v35; // eax
  char *v36; // rdx
  int v37; // ebx
  unsigned int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // r12
  unsigned int v41; // r14d
  char *v42; // rsi
  __int64 v43; // rax
  char *v44; // rbx
  unsigned int v45; // ecx
  int v46; // eax
  __int64 v47; // r8
  unsigned int v48; // edx
  __int64 v49; // rax
  __int64 v50; // [rsp+20h] [rbp-48h]
  unsigned int v51; // [rsp+70h] [rbp+8h]
  __int64 v52; // [rsp+80h] [rbp+18h] BYREF
  int v53; // [rsp+88h] [rbp+20h] BYREF

  v53 = a4;
  v6 = *(unsigned int *)(a1 + 360);
  v8 = *a3;
  v53 = 0;
  if ( !v8
    || (v8 & 0xF) != 0
    || v8 >> 4 > *(_DWORD *)(a1 + 4712)
    || *(_DWORD *)(160LL * ((v8 >> 4) - 1) + *(_QWORD *)(a1 + 4704) + 128) != v8 )
  {
    *a5 = 15;
    return 0;
  }
  v11 = (unsigned int)a3[1];
  v12 = a2 + *(unsigned int *)(a2 + 24);
  if ( v11 != ((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *a5 = v8 + 1;
    return 0;
  }
  v13 = (unsigned __int64)a3 + v11;
  if ( (unsigned int)v11 >= (unsigned int)v6 )
    goto LABEL_60;
  if ( v13 >= a2 + v6 )
    goto LABEL_60;
  v14 = *((unsigned __int16 *)a3 + 5);
  if ( (v14 & 1) != 0 )
    goto LABEL_60;
  v15 = *((unsigned __int8 *)a3 + 9);
  v16 = 24LL;
  v17 = 64LL;
  if ( !(_BYTE)v15 )
  {
    v18 = *((unsigned __int8 *)a3 + 9);
    v19 = *((unsigned __int16 *)a3 + 5);
    goto LABEL_11;
  }
  v45 = 24;
  if ( *((_BYTE *)a3 + 8) )
    v45 = 64;
  if ( (unsigned int)v14 < v45
    || (v18 = *((unsigned __int8 *)a3 + 9), v19 = *((unsigned __int16 *)a3 + 5), v14 + 2 * v15 > v11) )
  {
LABEL_60:
    *a5 = v8 + 2;
    return 0;
  }
LABEL_11:
  if ( v13 > v12 )
  {
    *a5 = v8 + 3;
    return 0;
  }
  v20 = *((_BYTE *)a3 + 8);
  if ( v20 )
  {
    if ( v20 == 1 )
    {
      if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() )
      {
        v47 = *(_QWORD *)(a1 + 4704);
        if ( v47 )
        {
          v48 = *a3;
          v49 = ((unsigned int)*a3 >> 4) - 1;
          if ( *(_DWORD *)(a1 + 4712) > (unsigned int)v49
            && (v48 & 0xF) == 0
            && *(_DWORD *)(160 * v49 + v47 + 128) == v48
            && (*(_DWORD *)(160 * v49 + v47 + 140) & 0x40) != 0 )
          {
            *a5 = v48 + 6;
            return 0;
          }
        }
      }
      v27 = *((_QWORD *)a3 + 2);
      v50 = *((_QWORD *)a3 + 3) + 1LL;
      if ( v27 > v50 )
        goto LABEL_83;
      v28 = a3[1];
      v29 = *((unsigned __int16 *)a3 + 16);
      v51 = v28;
      if ( (unsigned int)v29 >= v28 )
        goto LABEL_83;
      if ( *((_BYTE *)a3 + 9) )
        v17 = *((unsigned __int16 *)a3 + 5) + 2LL * *((unsigned __int8 *)a3 + 9);
      if ( v29 < v17
        || (v30 = *((_QWORD *)a3 + 7), v30 < 0)
        || (v31 = *((_QWORD *)a3 + 6), v30 > v31)
        || (v32 = *((_QWORD *)a3 + 5), v31 > v32)
        || (*(_DWORD *)(a1 + 480) & (unsigned int)v32) != 0 )
      {
LABEL_83:
        v46 = *a3 + 5;
      }
      else
      {
        v33 = 0LL;
        v34 = (char *)a3 + *((unsigned __int16 *)a3 + 16);
        while ( 1 )
        {
          v35 = *v34;
          if ( !*v34 )
            break;
          v36 = v34 + 1;
          v37 = v35 >> 4;
          v38 = v35 & 0xF;
          v39 = v37 & 0xF;
          v40 = v27;
          if ( v38 > 8 || (unsigned int)v39 > 8 )
          {
            v46 = *a3 + 6;
            goto LABEL_73;
          }
          v52 = 0LL;
          v41 = v39;
          if ( &v36[v38 + 1 + v39] > (char *)a3 + v28 || (v42 = &v36[v38], *(v42 - 1) < 0) )
          {
            *a5 = *a3 + 7;
            return 0;
          }
          memmove(&v52, v36, v38);
          v27 += v52;
          v34 = v42;
          v28 = v51;
          if ( (_DWORD)v39 )
          {
            v43 = 0LL;
            v44 = &v42[v39];
            if ( *(v44 - 1) < 0 )
              v43 = -1LL;
            v52 = v43;
            memmove(&v52, v42, v41);
            v33 += v52;
            v34 = v44;
            v28 = v51;
            if ( v33 != -1 && v27 + v33 - v40 - 1 >= *(_QWORD *)(a1 + 296) )
            {
              *a5 = *a3 + 8;
              return 0;
            }
          }
        }
        if ( v27 == v50 )
          goto LABEL_19;
        v46 = *a3 + 9;
      }
    }
    else
    {
      v46 = v8 + 10;
    }
LABEL_73:
    *a5 = v46;
    return 0;
  }
  v21 = a3[4];
  if ( v21 >= (unsigned int)v11 )
    goto LABEL_76;
  if ( (_BYTE)v15 )
    v16 = v19 + 2 * v18;
  v22 = *((unsigned __int16 *)a3 + 10);
  if ( v22 < v16 || v21 + (unsigned int)v22 > (unsigned int)v11 || v22 != ((v22 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
LABEL_76:
    *a5 = v8 + 4;
    return 0;
  }
LABEL_19:
  if ( *((_BYTE *)a3 + 8) )
    return 1;
  v23 = *a3;
  v24 = (__int64)a3 + *((unsigned __int16 *)a3 + 10);
  v25 = a3[4];
  if ( *a3 == 48 )
  {
    if ( v25 >= 0x44 )
    {
      if ( !(unsigned __int8)NtfsCheckFileName(a1, v24, v25, &v53) )
      {
        *a5 = 48;
LABEL_27:
        if ( a6 )
        {
          *a6 = v53;
          return 0;
        }
        return 0;
      }
      return 1;
    }
    goto LABEL_71;
  }
  switch ( v23 )
  {
    case 0x10u:
      if ( v25 != 72 && v25 != 48 )
        goto LABEL_71;
      break;
    case 0x70u:
      if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() && v25 < 0xC )
      {
        *a5 = *a3 + 11;
        return 0;
      }
      return 1;
    case 0x90u:
      if ( v25 >= 0x20 )
      {
        if ( !(unsigned __int8)NtfsCheckIndexRoot(a1, v24, v25, &v53) )
        {
          *a5 = *a3;
          goto LABEL_27;
        }
        return 1;
      }
LABEL_71:
      *a5 = v23 + 11;
      return 0;
  }
  return 1;
}
