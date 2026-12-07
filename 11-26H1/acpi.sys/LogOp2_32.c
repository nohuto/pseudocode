/*
 * XREFs of LogOp2_32
 * Callers:
 *     LogOp2
 * Callees:
 *     AcpiDiagTraceAmlError
 *     IsCompatableDSDTRevision
 *     LogError
 *     memcmp
 *     PrintDebugMessage
 *     strncmp_0
 *     ValidateArgTypes
 */

__int64 __fastcall LogOp2_32(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  int v5; // edi
  __int64 v6; // rcx
  __int16 v8; // dx
  _WORD *v9; // rax
  unsigned int v10; // r14d
  unsigned int v11; // ebp
  size_t v12; // r8
  const char *v13; // rdx
  const char *v14; // rcx
  int v15; // eax
  bool v16; // sf
  unsigned int v17; // r14d
  unsigned int v18; // ebp
  size_t v19; // r8
  const void *v20; // rdx
  const void *v21; // rcx
  int v22; // eax
  unsigned int v23; // ecx
  __int16 v24; // dx
  _WORD *v25; // rax
  unsigned int v26; // r14d
  unsigned int v27; // ebp
  size_t v28; // r8
  const char *v29; // rdx
  const char *v30; // rcx
  int v31; // eax
  bool v32; // cc
  unsigned int v33; // r14d
  unsigned int v34; // ebp
  size_t v35; // r8
  const void *v36; // rdx
  const void *v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  __int16 v40; // dx
  _WORD *v41; // rax
  bool v42; // zf
  unsigned __int8 *v43; // rax
  __int64 v44; // r8
  int v45; // ecx
  int v46; // edx
  unsigned int v47; // r14d
  unsigned int v48; // ebp
  size_t v49; // r8
  const void *v50; // rdx
  const void *v51; // rcx
  int v52; // eax
  __int64 v53; // rax

  switch ( *(_DWORD *)(a2[7] + 8LL) )
  {
    case 0x90:
      v4 = 0;
      v5 = ValidateArgTypes(a1, a2[10], 1, (__int64)"II");
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
      v53 = a2[10];
      if ( !*(_DWORD *)(v53 + 16) )
      {
        goto LABEL_7;
      }
LABEL_91:
      if ( !*(_DWORD *)(v53 + 56) )
      {
        goto LABEL_7;
      }
      goto LABEL_92;
    case 0x91:
      v4 = 0;
      v5 = ValidateArgTypes(a1, a2[10], 1, (__int64)"II");
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
      v53 = a2[10];
      if ( *(_DWORD *)(v53 + 16) )
      {
        goto LABEL_92;
      }
      goto LABEL_91;
    case 0x93:
      v4 = 0;
      v5 = ValidateArgTypes(a1, a2[10], 1, (__int64)"DD");
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
      v39 = a2[10];
      v40 = *(_WORD *)(v39 + 2);
      v41 = (_WORD *)(v39 + 42);
      if ( v40 == 1 )
      {
        if ( *v41 == 1 )
        {
          v42 = *(_DWORD *)(v39 + 16) == *(_DWORD *)(v39 + 56);
          goto LABEL_77;
        }
      }
      else if ( v40 == 2 )
      {
        if ( *v41 != 2 )
        {
          goto LABEL_66;
        }
        v43 = *(unsigned __int8 **)(v39 + 32);
        v44 = *(_QWORD *)(v39 + 72) - (_QWORD)v43;
        do
        {
          v45 = v43[v44];
          v46 = *v43 - v45;
          if ( v46 )
          {
            break;
          }
          ++v43;
        }
        while ( v45 );
        v42 = v46 == 0;
LABEL_77:
        LOBYTE(v6) = v42;
        goto LABEL_8;
      }
      if ( v40 != 3 || *v41 != 3 )
      {
        goto LABEL_66;
      }
      v47 = *(_DWORD *)(v39 + 24);
      v48 = *(_DWORD *)(v39 + 64);
      v49 = v48;
      v50 = *(const void **)(v39 + 72);
      v51 = *(const void **)(v39 + 32);
      if ( v47 <= v48 )
      {
        v49 = v47;
      }
      v52 = memcmp(v51, v50, v49);
      if ( v47 < v48 || v47 > v48 || v52 )
      {
        goto LABEL_7;
      }
      goto LABEL_92;
    case 0x94:
      v4 = 0;
      v5 = ValidateArgTypes(a1, a2[10], 1, (__int64)"DD");
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
      v6 = a2[10];
      v24 = *(_WORD *)(v6 + 2);
      v25 = (_WORD *)(v6 + 42);
      if ( v24 == 1 )
      {
        if ( *v25 == 1 )
        {
          LOBYTE(v6) = *(_DWORD *)(v6 + 16) > *(_DWORD *)(v6 + 56);
          goto LABEL_8;
        }
      }
      else if ( v24 == 2 )
      {
        if ( *v25 != 2 )
        {
          goto LABEL_66;
        }
        v26 = *(_DWORD *)(v6 + 24);
        v27 = *(_DWORD *)(v6 + 64);
        v28 = v27;
        v29 = *(const char **)(v6 + 72);
        v30 = *(const char **)(v6 + 32);
        if ( v26 <= v27 )
        {
          v28 = v26;
        }
        v31 = strncmp_0(v30, v29, v28);
        if ( v26 >= v27 )
        {
          if ( v26 > v27 && !v31 )
          {
            goto LABEL_92;
          }
          v32 = v31 <= 0;
        }
        else
        {
          v32 = v31 <= 0;
          if ( !v31 )
          {
            goto LABEL_7;
          }
        }
        if ( v32 )
        {
          goto LABEL_7;
        }
        goto LABEL_92;
      }
      if ( v24 == 3 && *v25 == 3 )
      {
        v33 = *(_DWORD *)(v6 + 24);
        v34 = *(_DWORD *)(v6 + 64);
        v35 = v34;
        v36 = *(const void **)(v6 + 72);
        v37 = *(const void **)(v6 + 32);
        if ( v33 <= v34 )
        {
          v35 = v33;
        }
        v38 = memcmp(v37, v36, v35);
        LODWORD(v6) = v38;
        if ( v33 >= v34 )
        {
          if ( v33 > v34 && !v38 )
          {
            LODWORD(v6) = 1;
          }
        }
        else if ( !v38 )
        {
          LODWORD(v6) = -1;
        }
        LOBYTE(v6) = (int)v6 > 0;
        goto LABEL_8;
      }
      goto LABEL_66;
    case 0x95:
      v4 = 0;
      v5 = ValidateArgTypes(a1, a2[10], 1, (__int64)"DD");
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
      v6 = a2[10];
      v8 = *(_WORD *)(v6 + 2);
      v9 = (_WORD *)(v6 + 42);
      if ( v8 == 1 )
      {
        if ( *v9 == 1 )
        {
          LOBYTE(v6) = *(_DWORD *)(v6 + 16) < *(_DWORD *)(v6 + 56);
          goto LABEL_8;
        }
        goto LABEL_28;
      }
      if ( v8 != 2 )
      {
LABEL_28:
        if ( v8 == 3 && *v9 == 3 )
        {
          v17 = *(_DWORD *)(v6 + 24);
          v18 = *(_DWORD *)(v6 + 64);
          v19 = v18;
          v20 = *(const void **)(v6 + 72);
          v21 = *(const void **)(v6 + 32);
          if ( v17 <= v18 )
          {
            v19 = v17;
          }
          v22 = memcmp(v21, v20, v19);
          v23 = v22;
          if ( v17 >= v18 )
          {
            if ( v17 > v18 && !v22 )
            {
              v23 = 1;
            }
          }
          else if ( !v22 )
          {
            v23 = -1;
          }
          LODWORD(v6) = v23 >> 31;
          goto LABEL_8;
        }
LABEL_66:
        v5 = -1073741811;
        LogError(-1073741811);
        AcpiDiagTraceAmlError(a1, -1073741811);
        PrintDebugMessage(0xEEu, 0LL, 0LL, 0LL, 0LL);
        return (unsigned int)v5;
      }
      if ( *v9 != 2 )
      {
        goto LABEL_66;
      }
      v10 = *(_DWORD *)(v6 + 24);
      v11 = *(_DWORD *)(v6 + 64);
      v12 = v11;
      v13 = *(const char **)(v6 + 72);
      v14 = *(const char **)(v6 + 32);
      if ( v10 <= v11 )
      {
        v12 = v10;
      }
      v15 = strncmp_0(v14, v13, v12);
      if ( v10 >= v11 )
      {
        if ( v10 > v11 && !v15 )
        {
          goto LABEL_7;
        }
        v16 = v15 < 0;
      }
      else
      {
        v16 = v15 < 0;
        if ( !v15 )
        {
          goto LABEL_92;
        }
      }
      if ( !v16 )
      {
        goto LABEL_7;
      }
LABEL_92:
      LOBYTE(v6) = 1;
      goto LABEL_8;
  }
  v4 = 0;
  v5 = 0;
LABEL_7:
  LOBYTE(v6) = 0;
LABEL_8:
  *(_WORD *)(a2[11] + 2LL) = 1;
  if ( (_BYTE)v6 )
  {
    IsCompatableDSDTRevision();
    v4 = -1;
  }
  *(_DWORD *)(a2[11] + 16LL) = v4;
  return (unsigned int)v5;
}
