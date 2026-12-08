/*
 * XREFs of RaidAdapterMapBuffers
 * Callers:
 *     RaidUnitClaimIrp
 *     StorUnitExecuteNvmeSrb
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterMapBuffers(int *a1, _IRP *a2)
{
  char v2; // r10
  char *v5; // rsi
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  _IO_SECURITY_CONTEXT *v7; // rbx
  char v8; // r9
  int AccessState_high; // edi
  unsigned int FullCreateOptions; // r15d
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // rbp
  _IO_SECURITY_CONTEXT *v12; // r13
  __int64 SecurityQos_low; // rcx
  unsigned __int64 DesiredAccess; // r14
  char *v15; // r12
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // ecx
  int *v19; // rax
  int v20; // edx
  __int64 v21; // r14
  int v22; // r15d
  __int64 v23; // rdi
  char *v24; // rcx
  __int64 v25; // rdi
  _SECURITY_QUALITY_OF_SERVICE *v26; // rax
  __int64 v27; // rdi
  unsigned int v29; // eax
  char *v30; // rdx
  char *v31; // rax
  int v32; // ecx
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  _IO_SECURITY_CONTEXT *v35; // r10
  __int64 v36; // rbp
  char *v37; // rcx
  __int64 v38; // rbp
  char *v39; // r8
  unsigned int v40; // edi
  unsigned int v41; // r11d
  _IO_SECURITY_CONTEXT *v42; // r9
  char v43; // al
  __int64 v44; // rax
  unsigned __int64 v45; // rbp
  __int64 v46; // rax
  unsigned __int64 v47; // rdi
  _IO_SECURITY_CONTEXT *v48; // [rsp+30h] [rbp-48h]
  _SECURITY_QUALITY_OF_SERVICE *v49; // [rsp+38h] [rbp-40h]
  int v50; // [rsp+88h] [rbp+10h]
  unsigned int AccessState; // [rsp+98h] [rbp+20h]

  v2 = 0;
  if ( !a2->MdlAddress )
  {
    return 0LL;
  }
  v5 = 0LL;
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v7 = SecurityContext;
  v8 = BYTE2(SecurityContext->SecurityQos);
  if ( v8 != 40 )
  {
    SecurityQos = SecurityContext[2].SecurityQos;
    FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
    AccessState_high = HIDWORD(SecurityContext->AccessState);
    v48 = SecurityContext + 1;
    v49 = SecurityContext[1].SecurityQos;
    if ( !v8 )
    {
      v2 = (char)SecurityContext[3].SecurityQos;
    }
    goto LABEL_14;
  }
  AccessState_high = (int)SecurityContext[1].SecurityQos;
  FullCreateOptions = SecurityContext->FullCreateOptions;
  SecurityQos = SecurityContext[4].SecurityQos;
  v48 = SecurityContext + 1;
  v49 = *(_SECURITY_QUALITY_OF_SERVICE **)&SecurityContext[2].DesiredAccess;
  if ( FullCreateOptions )
  {
    goto LABEL_14;
  }
  v50 = 0;
  AccessState = (unsigned int)SecurityContext[2].AccessState;
  if ( !AccessState )
  {
    goto LABEL_14;
  }
  v12 = SecurityContext + 5;
  while ( 1 )
  {
    SecurityQos_low = LODWORD(v12->SecurityQos);
    if ( (unsigned int)SecurityQos_low < 0x80 )
    {
      goto LABEL_10;
    }
    DesiredAccess = SecurityContext->DesiredAccess;
    if ( (unsigned int)SecurityQos_low >= (unsigned int)DesiredAccess )
    {
      goto LABEL_10;
    }
    v15 = (char *)SecurityContext + SecurityQos_low;
    v16 = (unsigned int)SecurityQos_low;
    v17 = *(_DWORD *)((char *)&SecurityContext->SecurityQos + SecurityQos_low);
    if ( v17 == 64 )
    {
      if ( v16 + 40 <= DesiredAccess )
      {
        if ( !v15[10] )
        {
          goto LABEL_14;
        }
LABEL_47:
        v31 = v15 + 24;
        goto LABEL_48;
      }
      goto LABEL_10;
    }
    v32 = v17 - 65;
    if ( v32 )
    {
      break;
    }
    if ( v16 + 56 <= DesiredAccess )
    {
      if ( !v15[10] )
      {
        goto LABEL_14;
      }
      goto LABEL_47;
    }
LABEL_10:
    v12 = (_IO_SECURITY_CONTEXT *)((char *)v12 + 4);
    if ( ++v50 >= AccessState )
    {
      goto LABEL_14;
    }
  }
  if ( v32 != 1 || v16 + 40 > DesiredAccess )
  {
    goto LABEL_10;
  }
  if ( !*((_DWORD *)v15 + 3) )
  {
    goto LABEL_14;
  }
  v31 = v15 + 32;
LABEL_48:
  if ( v31 )
  {
    v2 = *v31;
  }
LABEL_14:
  if ( (AccessState_high & 0xC0) == 0 || !v49 && !*(_QWORD *)&SecurityQos[8].ContextTrackingMode )
  {
    return 0LL;
  }
  v18 = *a1;
  if ( *a1 == 1094997074 )
  {
    v19 = a1 + 94;
  }
  else
  {
    v19 = a1 + 42;
    if ( v18 != 1314275652 )
    {
      v19 = 0LL;
    }
  }
  if ( FullCreateOptions <= 0x17 && (v20 = 8389124, _bittest(&v20, FullCreateOptions))
    || v19
    && ((v43 = *((_BYTE *)v19 + 97), v43 == 3)
     || (unsigned __int8)(v43 - 1) <= 1u && (FullCreateOptions || ((v2 - 8) & 0x5D) != 0)) )
  {
    v21 = *(_QWORD *)&SecurityQos[8].ContextTrackingMode;
    v22 = 32;
    v23 = *(_QWORD *)&SecurityQos[15].ImpersonationLevel;
    if ( a2->RequestorMode )
    {
      v22 = 16;
    }
    if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
    {
      v24 = *(char **)(v21 + 24);
    }
    else
    {
      v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, v22 | 0x40000000u);
    }
    if ( v24 )
    {
      if ( v23 )
      {
        v25 = v23 - *(unsigned int *)(v21 + 44) - *(_QWORD *)(v21 + 32);
      }
      else
      {
        v25 = 0LL;
      }
      v26 = (_SECURITY_QUALITY_OF_SERVICE *)&v24[v25];
      if ( BYTE2(v7->SecurityQos) == 40 )
      {
        *(_QWORD *)&v7[2].DesiredAccess = v26;
      }
      else
      {
        v7[1].SecurityQos = v26;
      }
      v27 = *(_QWORD *)&SecurityQos[11].ImpersonationLevel;
      if ( !v27 )
      {
        return 0LL;
      }
      v36 = *(_QWORD *)&SecurityQos[16].Length;
      if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
      {
        v37 = *(char **)(v27 + 24);
      }
      else
      {
        v37 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, v22 | 0x40000000u);
      }
      if ( v37 )
      {
        if ( v36 )
        {
          v38 = v36 - *(unsigned int *)(v27 + 44) - *(_QWORD *)(v27 + 32);
        }
        else
        {
          v38 = 0LL;
        }
        v39 = &v37[v38];
        if ( BYTE2(v7->SecurityQos) == 40 && ((__int64)v7[1].SecurityQos & 0xC0) == 0xC0 )
        {
          v40 = (unsigned int)v7[2].AccessState;
          v41 = 0;
          if ( v40 )
          {
            v42 = v7 + 5;
            while ( 1 )
            {
              v44 = LODWORD(v42->SecurityQos);
              if ( (unsigned int)v44 >= 0x80 )
              {
                v45 = v7->DesiredAccess;
                if ( (unsigned int)v44 <= (unsigned int)v45
                  && *(_DWORD *)((char *)&v7->SecurityQos + v44) == 1
                  && v44 + 24 <= v45 )
                {
                  break;
                }
              }
              ++v41;
              v42 = (_IO_SECURITY_CONTEXT *)((char *)v42 + 4);
              if ( v41 >= v40 )
              {
                goto LABEL_70;
              }
            }
            v5 = (char *)v7 + v44;
          }
        }
LABEL_70:
        *((_QWORD *)v5 + 2) = v39;
        return 0LL;
      }
    }
    return 3221225626LL;
  }
  if ( v18 == 1094997074 )
  {
    v29 = *((unsigned __int8 *)a1 + 4370);
  }
  else
  {
    if ( v18 != 1314275652 )
    {
      return 0LL;
    }
    v29 = ((unsigned int)a1[36] >> 12) & 1;
  }
  if ( !v29 )
  {
    return 0LL;
  }
  if ( v8 != 40 )
  {
    v48->SecurityQos = 0LL;
    return 0LL;
  }
  v30 = 0LL;
  if ( ((__int64)v48->SecurityQos & 0xC0) == 0xC0 )
  {
    v33 = (unsigned int)v7[2].AccessState;
    v34 = 0;
    if ( v33 )
    {
      v35 = v7 + 5;
      while ( 1 )
      {
        v46 = LODWORD(v35->SecurityQos);
        if ( (unsigned int)v46 >= 0x80 )
        {
          v47 = v7->DesiredAccess;
          if ( (unsigned int)v46 <= (unsigned int)v47
            && *(_DWORD *)((char *)&v7->SecurityQos + v46) == 1
            && v46 + 24 <= v47 )
          {
            break;
          }
        }
        ++v34;
        v35 = (_IO_SECURITY_CONTEXT *)((char *)v35 + 4);
        if ( v34 >= v33 )
        {
          goto LABEL_43;
        }
      }
      v30 = (char *)v7 + v46;
    }
  }
LABEL_43:
  *(_QWORD *)&v7[2].DesiredAccess = 0LL;
  if ( !v30 )
  {
    return 0LL;
  }
  *((_QWORD *)v30 + 2) = 0LL;
  return 0LL;
}
