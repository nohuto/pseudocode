/*
 * XREFs of StorPortGetPhysicalAddress
 * Callers:
 *     StorPortGetPhysicalAddressVrfy
 * Callees:
 *     IsDmarEnabled
 */

PHYSICAL_ADDRESS __fastcall StorPortGetPhysicalAddress(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  PHYSICAL_ADDRESS PhysicalAddress; // r10
  unsigned int *v5; // r15
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // esi
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rbp
  __int64 v13; // rbx
  int v14; // ecx
  __int64 v15; // r9
  char v16; // al
  int v17; // esi
  unsigned int v18; // r12d
  unsigned int *v19; // r15
  __int64 v20; // rax
  unsigned __int64 v21; // rdi
  int v22; // ebp
  __int64 v23; // r14
  unsigned __int8 v24; // r12
  unsigned int v25; // ecx
  __int64 v26; // rcx
  unsigned int v27; // r8d
  unsigned int v28; // eax
  int v30; // ebp
  unsigned int v31; // r14d
  unsigned int v32; // r12d
  unsigned int *v33; // rax
  unsigned int v34; // ecx
  int v35; // edx
  __int64 v36; // rdi
  __int64 v37; // rax
  unsigned int v38; // esi
  __int64 v39; // rdi
  unsigned int v40; // edi
  void *v41; // r8
  __int64 v42; // r11
  __int64 v43; // rdx
  unsigned int *v44; // rdx
  unsigned int v45; // edi
  unsigned int v46; // r8d
  __int64 v47; // rax
  unsigned int *v48; // rcx
  __int64 v49; // rax
  void *v50; // r8
  __int64 v51; // rax
  __int64 v52; // rdi
  unsigned __int8 v53; // [rsp+20h] [rbp-68h]
  unsigned int v54; // [rsp+24h] [rbp-64h]
  unsigned int v55; // [rsp+28h] [rbp-60h]
  int v56; // [rsp+30h] [rbp-58h]
  __int64 v57; // [rsp+30h] [rbp-58h]
  __int64 v58; // [rsp+38h] [rbp-50h]
  __int64 v59; // [rsp+40h] [rbp-48h]
  unsigned int v61; // [rsp+A8h] [rbp+20h]

  PhysicalAddress.QuadPart = 0LL;
  v53 = 0;
  v5 = a4;
  *a4 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(a1 - 16);
  v8 = 0;
  v55 = 0;
  v9 = 0LL;
  v58 = 0LL;
  v10 = 0LL;
  v59 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( !v7 )
  {
    return PhysicalAddress;
  }
  v13 = *(_QWORD *)v7;
  if ( !*(_QWORD *)v7 )
  {
    return PhysicalAddress;
  }
  v14 = *(_DWORD *)v13;
  if ( (*(_BYTE *)(v7 + 248) & 1) != 0 )
  {
    if ( v14 != 1314275652 )
    {
      return PhysicalAddress;
    }
    v59 = *(_QWORD *)v7;
    v15 = v13 + 1320;
  }
  else
  {
    if ( v14 != 1094997074 )
    {
      return PhysicalAddress;
    }
    v58 = *(_QWORD *)v7;
    v15 = v13 + 912;
  }
  if ( !a2 )
  {
    v24 = 0;
    goto LABEL_23;
  }
  v16 = *(_BYTE *)(a2 + 2);
  if ( v16 == 40 )
  {
    v17 = *(_DWORD *)(a2 + 20);
    v9 = *(_QWORD *)(a2 + 64);
    v11 = *(_QWORD *)(a2 + 104);
    v54 = *(_DWORD *)(a2 + 60);
    if ( v17 )
    {
      goto LABEL_31;
    }
    v18 = *(_DWORD *)(a2 + 56);
    v56 = 0;
    if ( !v18 )
    {
      goto LABEL_31;
    }
    v19 = (unsigned int *)(a2 + 120);
    while ( 1 )
    {
      v20 = *v19;
      if ( (unsigned int)v20 >= 0x80 )
      {
        v21 = *(unsigned int *)(a2 + 16);
        if ( (unsigned int)v20 < (unsigned int)v21 )
        {
          v22 = *(_DWORD *)(v20 + a2);
          v23 = v20 + a2;
          if ( v22 == 64 )
          {
            if ( (unsigned __int64)(unsigned int)v20 + 40 <= v21 )
            {
              goto LABEL_29;
            }
          }
          else
          {
            v30 = v22 - 65;
            if ( v30 )
            {
              if ( v30 == 1 && (unsigned __int64)(unsigned int)v20 + 40 <= v21 )
              {
                v12 = *(_QWORD *)(v23 + 24);
                v53 = *(_BYTE *)(v23 + 9);
LABEL_30:
                v5 = a4;
LABEL_31:
                if ( (*(_BYTE *)(a2 + 24) & 0xC0) != 0xC0 || (v31 = *(_DWORD *)(a2 + 56), v32 = 0, !v31) )
                {
LABEL_32:
                  v25 = *(_DWORD *)(a2 + 60);
                  goto LABEL_19;
                }
                v33 = (unsigned int *)(a2 + 120);
                v57 = a2 + 120;
                while ( 1 )
                {
                  v51 = *v33;
                  if ( (unsigned int)v51 >= 0x80 )
                  {
                    v61 = *(_DWORD *)(a2 + 16);
                    if ( (unsigned int)v51 <= v61 )
                    {
                      v52 = v51 + a2;
                      if ( *(_DWORD *)(v51 + a2) == 1 && v51 + 24 <= (unsigned __int64)v61 )
                      {
                        break;
                      }
                    }
                  }
                  ++v32;
                  v33 = (unsigned int *)(v57 + 4);
                  v57 += 4LL;
                  if ( v32 >= v31 )
                  {
                    goto LABEL_32;
                  }
                }
                v25 = *(_DWORD *)(a2 + 60);
                if ( v52 )
                {
                  v10 = *(_QWORD *)(v52 + 16);
                  v55 = *(_DWORD *)(v52 + 8);
                }
                else
                {
LABEL_19:
                  v10 = 0LL;
                }
                v16 = 40;
LABEL_21:
                v6 = v25;
                if ( v17 == 23 )
                {
                  if ( v16 == 40 )
                  {
                    v49 = *(_QWORD *)(a2 + 96);
                  }
                  else
                  {
                    v49 = *(_QWORD *)(a2 + 48);
                  }
                  v8 = v54;
                  v24 = v53;
                  if ( *(_DWORD *)(*(_QWORD *)(v49 + 104) + 40LL) > v54 )
                  {
                    v6 = *(_DWORD *)(*(_QWORD *)(v49 + 104) + 40LL);
                  }
                }
                else
                {
                  v8 = v54;
                  v24 = v53;
                }
                goto LABEL_23;
              }
            }
            else if ( (unsigned __int64)(unsigned int)v20 + 56 <= v21 )
            {
LABEL_29:
              v12 = *(_QWORD *)(v23 + 16);
              v53 = *(_BYTE *)(v23 + 9);
              goto LABEL_30;
            }
          }
        }
      }
      ++v19;
      if ( ++v56 >= v18 )
      {
        v12 = 0LL;
        goto LABEL_30;
      }
    }
  }
  v25 = *(_DWORD *)(a2 + 16);
  v6 = v25;
  v9 = *(_QWORD *)(a2 + 24);
  v17 = *(unsigned __int8 *)(a2 + 2);
  v11 = *(_QWORD *)(a2 + 56);
  v54 = v25;
  if ( v16 )
  {
    goto LABEL_21;
  }
  v12 = *(_QWORD *)(a2 + 32);
  v8 = *(_DWORD *)(a2 + 16);
  v24 = *(_BYTE *)(a2 + 11);
LABEL_23:
  v26 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 <= (unsigned __int64)a3
    && (unsigned __int64)a3 < v26 + (unsigned __int64)*(unsigned int *)(v15 + 16) )
  {
    v27 = (_DWORD)a3 - v26;
    PhysicalAddress.QuadPart = *(_QWORD *)(v15 + 8) + v27;
    v28 = *(_DWORD *)(v15 + 16) - v27;
LABEL_26:
    *v5 = v28;
    return PhysicalAddress;
  }
  if ( !a2 )
  {
    if ( *(_DWORD *)v13 == 1094997074 )
    {
      if ( *(_BYTE *)(v13 + 888) && *(_DWORD *)(v13 + 908) == 3 )
      {
        return PhysicalAddress;
      }
    }
    else if ( *(_DWORD *)v13 == 1314275652 && *(_BYTE *)(v13 + 1152) && *(_DWORD *)(v13 + 1172) == 3 )
    {
      return PhysicalAddress;
    }
    v39 = 316LL;
    PhysicalAddress = MmGetPhysicalAddress(a3);
    if ( *(_DWORD *)v13 != 1314275652 )
    {
      v39 = 524LL;
    }
    v28 = (*(_DWORD *)(v39 + v13) + 7) & 0xFFFFFFF8;
    goto LABEL_26;
  }
  if ( v9 <= (unsigned __int64)a3 && (unsigned __int64)a3 < v9 + v6 )
  {
    v34 = v55;
LABEL_71:
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v43 = *(_QWORD *)(a2 + 96);
    }
    else
    {
      v43 = *(_QWORD *)(a2 + 48);
    }
    if ( v9 > (unsigned __int64)a3 || (unsigned __int64)a3 >= v9 + v6 )
    {
      v44 = *(unsigned int **)(v43 + 152);
      v45 = (_DWORD)a3 - v10;
      v8 = v34;
    }
    else
    {
      v44 = *(unsigned int **)(v43 + 112);
      v45 = (_DWORD)a3 - v9;
    }
    if ( v44 )
    {
      v46 = *v44;
      v47 = 0LL;
      if ( *v44 )
      {
        v48 = v44 + 6;
        do
        {
          if ( v45 < *v48 )
          {
            break;
          }
          v45 -= *v48;
          v47 = (unsigned int)(v47 + 1);
          v48 += 6;
        }
        while ( (unsigned int)v47 < v46 );
      }
      if ( (unsigned int)v47 < v46 )
      {
        *v5 = v44[6 * v47 + 6] - v45;
        return (PHYSICAL_ADDRESS)(*(_QWORD *)&v44[6 * v47 + 4] + v45);
      }
    }
    else if ( (v58 && (*(_BYTE *)(v58 + 4371) & 4) != 0 || v59) && !IsDmarEnabled(v13) )
    {
      PhysicalAddress = MmGetPhysicalAddress(v50);
      *v5 = v8 - v45;
    }
    return PhysicalAddress;
  }
  if ( v10 <= (unsigned __int64)a3 )
  {
    v34 = v55;
    if ( (unsigned __int64)a3 < v10 + v55 )
    {
      goto LABEL_71;
    }
  }
  if ( v12 <= (unsigned __int64)a3 && (unsigned __int64)a3 < v12 + v24 )
  {
    v40 = (_DWORD)a3 - v12;
    if ( IsDmarEnabled(v13) )
    {
      PhysicalAddress.QuadPart = *(_QWORD *)(v42 - 1176) + v40 + 944LL;
    }
    else
    {
      PhysicalAddress = MmGetPhysicalAddress(v41);
    }
    v28 = v24 - v40;
    goto LABEL_26;
  }
  if ( v11 <= (unsigned __int64)a3 )
  {
    v35 = *(_DWORD *)v13;
    v36 = 316LL;
    v37 = 316LL;
    if ( *(_DWORD *)v13 != 1314275652 )
    {
      v37 = 524LL;
    }
    if ( (unsigned __int64)a3 < v11 + ((*(_DWORD *)(v37 + v13) + 7) & 0xFFFFFFF8) )
    {
      v38 = (_DWORD)a3 - v11;
      if ( v35 == 1094997074 )
      {
        if ( *(_BYTE *)(v13 + 888) && *(_DWORD *)(v13 + 908) == 3 )
        {
LABEL_64:
          PhysicalAddress.QuadPart = *(_QWORD *)(v11 - 1176) + v38 + 1200LL;
          goto LABEL_55;
        }
      }
      else if ( v35 == 1314275652 && *(_BYTE *)(v13 + 1152) && *(_DWORD *)(v13 + 1172) == 3 )
      {
        goto LABEL_64;
      }
      PhysicalAddress = MmGetPhysicalAddress(a3);
LABEL_55:
      if ( *(_DWORD *)v13 != 1314275652 )
      {
        v36 = 524LL;
      }
      v28 = ((*(_DWORD *)(v36 + v13) + 7) & 0xFFFFFFF8) - v38;
      goto LABEL_26;
    }
  }
  return PhysicalAddress;
}
