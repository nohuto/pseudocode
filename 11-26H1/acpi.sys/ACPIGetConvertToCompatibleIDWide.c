/*
 * XREFs of ACPIGetConvertToCompatibleIDWide
 * Callers:
 *     ACPIGetConvertToCompatibleID
 *     ACPIGetWorkerForString
 * Callees:
 *     _ACPIInternalError
 *     ACPIAnsiStringToWideHelper
 *     ACPIGetConvertToPnpIDWide
 *     ACPIGetConvertToStringWideWithPrepend
 *     memmove
 *     RtlStringCchPrintfA
 */

__int64 __fastcall ACPIGetConvertToCompatibleIDWide(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        char **a5,
        unsigned int *a6)
{
  __int64 v10; // rax
  const char *v11; // rbx
  __int64 v12; // rax
  unsigned int v13; // r14d
  unsigned int v14; // esi
  char *Pool2; // rax
  char *v16; // rdi
  __int64 v18; // rsi
  PVOID v19; // r12
  unsigned int *v20; // rax
  unsigned int *v21; // r14
  unsigned int v22; // r13d
  unsigned int v23; // ebx
  __int64 i; // rdi
  __int64 v25; // r8
  int v26; // eax
  unsigned int v27; // ecx
  int v28; // eax
  unsigned int v29; // edi
  char *v30; // rax
  char *v31; // r13
  __int64 v32; // rbp
  char *v33; // r15
  const void *v34; // rdx
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 j; // rsi
  void *v38; // rcx
  unsigned int *v39; // [rsp+30h] [rbp-48h]
  unsigned int v41; // [rsp+88h] [rbp+10h]

  if ( (a4 & 0x4000000) == 0 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( (v10 & 0x1000000000LL) != 0 )
    {
      if ( v10 >= 0 )
      {
        v11 = "ACPI\\Processor";
      }
      else
      {
        v11 = *(const char **)(a1 + 184);
      }
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      v13 = v12 + 2;
      v14 = 2 * (v12 + 2);
      Pool2 = (char *)ExAllocatePool2(
                        (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                        v14,
                        'SpcA');
      v16 = Pool2;
      if ( Pool2 )
      {
        RtlStringCchPrintfA(Pool2, v13, "%s", v11);
        ACPIAnsiStringToWideHelper(v16, v14);
        *a5 = v16;
        if ( a6 )
        {
          *a6 = v14;
        }
        return 0LL;
      }
      return 3221225626LL;
    }
  }
  if ( a2 < 0 )
  {
    return (unsigned int)a2;
  }
  if ( *(_WORD *)(a3 + 2) == 1 || *(_WORD *)(a3 + 2) == 2 )
  {
    v39 = 0LL;
    LODWORD(v18) = 1;
  }
  else
  {
    if ( *(_WORD *)(a3 + 2) != 4 )
    {
      return 3222536207LL;
    }
    v39 = *(unsigned int **)(a3 + 32);
    v18 = *v39;
    if ( *(unsigned int *)(a3 + 24) < (unsigned __int64)(40 * v18 + 8) )
    {
      return 3222536207LL;
    }
  }
  v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v18, 'MpcA');
  if ( !v19 )
  {
    return 3221225626LL;
  }
  v20 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)v18, 'MpcA');
  v21 = v20;
  if ( !v20 )
  {
    ExFreePoolWithTag(v19, 0);
    return 3221225626LL;
  }
  if ( *(_WORD *)(a3 + 2) == 1 )
  {
    v28 = ACPIGetConvertToPnpIDWide(a1, a2, a3, a4, (char **)v19, v20);
    goto LABEL_40;
  }
  if ( *(_WORD *)(a3 + 2) == 2 )
  {
    v28 = ACPIGetConvertToStringWideWithPrepend(
            (unsigned int)*(unsigned __int16 *)(a3 + 2) - 2,
            a2,
            a3,
            a4,
            (char **)v19,
            v20);
LABEL_40:
    v23 = v28;
    if ( v28 < 0 )
    {
      goto LABEL_54;
    }
    v22 = *v21;
    goto LABEL_42;
  }
  if ( *(_WORD *)(a3 + 2) != 4 )
  {
LABEL_43:
    v23 = -1072431089;
    goto LABEL_54;
  }
  v22 = 0;
  v23 = a2;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v18; i = (unsigned int)(i + 1) )
  {
    v25 = (__int64)&v39[10 * i + 2];
    if ( HIWORD(v39[10 * i + 2]) == 1 )
    {
      v26 = ACPIGetConvertToPnpIDWide(a1, a2, v25, a4, (char **)v19 + i, &v21[i]);
    }
    else
    {
      if ( HIWORD(v39[10 * i + 2]) != 2 )
      {
        ACPIInternalError(0x60396uLL);
      }
      v26 = ACPIGetConvertToStringWideWithPrepend((__int64)v19 + 8 * i, a2, v25, a4, (char **)v19 + i, &v21[i]);
    }
    v23 = v26;
    if ( v26 < 0 )
    {
      goto LABEL_55;
    }
    v27 = v21[i];
    if ( v27 == 1 )
    {
      v21[i] = 0;
      v27 = 0;
    }
    v22 += v27;
  }
LABEL_42:
  if ( v22 <= 2 )
  {
    goto LABEL_43;
  }
  v29 = v22 + 2;
  v41 = v22 + 2;
  v30 = (char *)ExAllocatePool2(
                  (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                  v22 + 2,
                  'SpcA');
  v31 = v30;
  if ( v30 )
  {
    v32 = 0LL;
    v33 = v30;
    if ( (_DWORD)v18 )
    {
      do
      {
        v34 = (const void *)*((_QWORD *)v19 + v32);
        v35 = 4 * v32;
        if ( v34 )
        {
          memmove(v33, v34, v21[v32]);
          v36 = (__int64)v21;
        }
        else
        {
          v36 = 4 * v32;
          v35 = (__int64)v21;
        }
        v32 = (unsigned int)(v32 + 1);
        v33 += 2 * ((unsigned __int64)*(unsigned int *)(v35 + v36) >> 1);
      }
      while ( (unsigned int)v32 < (unsigned int)v18 );
      v29 = v41;
    }
    *a5 = v31;
    if ( a6 )
    {
      *a6 = v29;
    }
  }
  else
  {
    v23 = -1073741670;
  }
LABEL_54:
  LODWORD(i) = v18;
LABEL_55:
  for ( j = 0LL; (unsigned int)j < (unsigned int)i; j = (unsigned int)(j + 1) )
  {
    v38 = (void *)*((_QWORD *)v19 + j);
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
    }
  }
  ExFreePoolWithTag(v21, 0);
  ExFreePoolWithTag(v19, 0);
  return v23;
}
