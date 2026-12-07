/*
 * XREFs of PciBridgeFilterRequirementsList
 * Callers:
 *     PciBus_FilterResourceRequirements
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NullResourceRequirement
 *     PciBridgeFilterRequirement
 *     PciBridgeFilterRequirementsListInterrupts
 */

__int64 __fastcall PciBridgeFilterRequirementsList(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r15
  __int64 v4; // r13
  int v5; // ecx
  unsigned int v6; // edi
  _DWORD *Pool2; // rax
  unsigned int v8; // r9d
  _DWORD *v9; // rbx
  unsigned int v11; // edx
  __int64 v12; // r12
  int v13; // esi
  char *v14; // r14
  unsigned int v15; // edi
  unsigned int v16; // r15d
  unsigned int v17; // ecx
  __int64 v18; // r13
  __int64 v19; // rdx
  char v20; // r8
  __int64 v21; // rax
  __int128 v22; // xmm1
  __int128 *v23; // r8
  char v24; // r9
  __int128 v25; // xmm1
  __int128 *v26; // rdx
  char v27; // r9
  char v28; // al
  char *v29; // rcx
  __int128 v30; // xmm1
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // edi
  PVOID v34; // rax
  unsigned int v35; // [rsp+20h] [rbp-69h]
  __int128 v36; // [rsp+28h] [rbp-61h] BYREF
  __int128 v37; // [rsp+38h] [rbp-51h]
  __int64 v38; // [rsp+48h] [rbp-41h]
  __int64 v39; // [rsp+50h] [rbp-39h]
  _QWORD *v40; // [rsp+58h] [rbp-31h]
  __int128 v41; // [rsp+60h] [rbp-29h] BYREF
  __int128 v42; // [rsp+70h] [rbp-19h]
  _IO_RESOURCE_DESCRIPTOR v43; // [rsp+80h] [rbp-9h] BYREF

  v40 = a3;
  v39 = a2;
  v36 = 0LL;
  v3 = a3;
  v4 = a2;
  v37 = 0LL;
  v38 = a1;
  v41 = 0LL;
  v42 = 0LL;
  memset(&v43, 0, sizeof(v43));
  PciBridgeFilterRequirementsListInterrupts(a1, a2);
  *v3 = 0LL;
  v5 = *(_DWORD *)(v4 + 28);
  v6 = *(_DWORD *)v4 + 192 * v5;
  if ( v6 < *(_DWORD *)v4 || v6 < 32 * (unsigned __int64)(unsigned int)(6 * v5) )
  {
    return 3221225473LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'BicP');
  v8 = 0;
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v11 = 0;
  v12 = v4 + 32;
  v13 = 0;
  v35 = 0;
  *(_OWORD *)Pool2 = *(_OWORD *)v4;
  v14 = (char *)(Pool2 + 8);
  *((_OWORD *)Pool2 + 1) = *(_OWORD *)(v4 + 16);
  *Pool2 = v6;
  Pool2[7] = 0;
  if ( *(_DWORD *)(v4 + 28) )
  {
LABEL_6:
    v15 = v8;
    *(_WORD *)v14 = *(_WORD *)v12;
    v16 = v8;
    *((_WORD *)v14 + 1) = *(_WORD *)(v12 + 2);
    v17 = *(_DWORD *)(v12 + 4);
    if ( !v17 )
    {
      goto LABEL_41;
    }
    v18 = v38;
    while ( 1 )
    {
      v19 = v12 + 32LL * v16 + 8;
      v20 = *(_BYTE *)(v19 + 1);
      if ( (((v20 - 3) & 0xFB) != 0 || (*(_BYTE *)(v19 + 4) & 0x40) == 0) && (v20 != 1 || *(char *)(v19 + 4) >= 0) )
      {
        break;
      }
      ++v16;
      if ( *(_BYTE *)v19 == 8 )
      {
        v21 = 32LL * v15;
        *(_OWORD *)&v14[v21 + 8] = *(_OWORD *)v19;
        v22 = *(_OWORD *)(v19 + 16);
        goto LABEL_37;
      }
      if ( v16 != v17 - 1 && *(_BYTE *)(v19 + 32) == 8 )
      {
        ++v16;
      }
      NullResourceRequirement(&v36);
      if ( v23 )
      {
        v25 = v23[1];
        v36 = *v23;
        v37 = v25;
      }
      LOBYTE(v36) = v24;
      NullResourceRequirement(&v41);
      if ( v26 )
      {
        v41 = *v26;
        v42 = v26[1];
      }
      LOBYTE(v41) = v27;
      NullResourceRequirement(&v43);
      PciBridgeFilterRequirement(v18, (__int64)&v36, (__int64)&v41, &v43);
      v8 = 0;
      v28 = BYTE1(v41);
      if ( BYTE1(v36) || BYTE1(v41) || v43.Type )
      {
        v29 = 0LL;
        if ( BYTE1(v36) )
        {
          v30 = v37;
          v29 = &v14[32 * v15++ + 8];
          *(_OWORD *)v29 = v36;
          *((_OWORD *)v29 + 1) = v30;
          v28 = BYTE1(v41);
        }
        if ( v28 )
        {
          if ( v29 )
          {
            *v29 = 1;
            LOBYTE(v41) = 8;
          }
          else
          {
            v29 = &v14[32 * v15 + 8];
          }
          v31 = 32LL * v15++;
          *(_OWORD *)&v14[v31 + 8] = v41;
          *(_OWORD *)&v14[v31 + 24] = v42;
        }
        if ( !v43.Type )
        {
          goto LABEL_39;
        }
        if ( v29 )
        {
          *v29 = 1;
          v43.Option = 8;
        }
        v21 = 32LL * v15;
        *(_OWORD *)&v14[v21 + 8] = *(_OWORD *)&v43.Option;
        v22 = *(_OWORD *)&v43.u.BusNumber.MaxBusNumber;
        goto LABEL_37;
      }
      NullResourceRequirement(&v14[32 * v15 + 8]);
LABEL_38:
      ++v15;
LABEL_39:
      v17 = *(_DWORD *)(v12 + 4);
      if ( v16 >= v17 )
      {
        v4 = v39;
        v11 = v35;
LABEL_41:
        *((_DWORD *)v14 + 1) = v15;
        ++v11;
        ++v9[7];
        v13 += v15;
        v35 = v11;
        v14 += 32 * v15 + 8;
        v12 += 32LL * *(unsigned int *)(v12 + 4) + 8;
        if ( v11 >= *(_DWORD *)(v4 + 28) )
        {
          v3 = v40;
          goto LABEL_43;
        }
        goto LABEL_6;
      }
    }
    v21 = 32LL * v15;
    ++v16;
    *(_OWORD *)&v14[v21 + 8] = *(_OWORD *)v19;
    v22 = *(_OWORD *)(v19 + 16);
LABEL_37:
    *(_OWORD *)&v14[v21 + 24] = v22;
    goto LABEL_38;
  }
LABEL_43:
  *v3 = v9;
  v32 = v9[7];
  if ( v32 )
  {
    v33 = v13 ? 32 * (v13 - v32 + 1) + 40 * v32 : 72;
    if ( v33 != *v9 )
    {
      v34 = ExAllocatePool2(POOL_FLAG_PAGED, v33, 'BicP');
      *v3 = v34;
      if ( !v34 )
      {
        ExFreePoolWithTag(v9, 'BicP');
        return 3221225626LL;
      }
      memmove(v34, v9, v33);
      *(_DWORD *)*v3 = v33;
      ExFreePoolWithTag(v9, 'BicP');
    }
  }
  return 0LL;
}
