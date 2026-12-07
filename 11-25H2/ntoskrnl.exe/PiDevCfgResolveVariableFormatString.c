/*
 * XREFs of PiDevCfgResolveVariableFormatString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PiDevCfgResolveVariable
 *     PnpValidateRegistryMultiSz
 *     PnpValidateRegistryString
 *     RtlStringCchPrintfW
 */

__int64 __fastcall PiDevCfgResolveVariableFormatString(__int64 a1, void *a2, __int64 a3)
{
  unsigned int v5; // r15d
  NTSTATUS RegistryValue; // eax
  unsigned int *v7; // rbx
  int v8; // edi
  unsigned __int16 *v9; // r13
  NTSTATUS v10; // eax
  unsigned int *v11; // rsi
  unsigned int v12; // r10d
  const WCHAR *v13; // r14
  const WCHAR *v14; // rcx
  __int64 v15; // rax
  PVOID Pool2; // rax
  UNICODE_STRING **v17; // rdx
  unsigned int i; // r15d
  int v19; // eax
  __int64 v20; // rax
  void *v21; // rcx
  unsigned __int16 v22; // ax
  int v23; // r12d
  unsigned __int16 *v24; // r14
  unsigned __int16 v25; // dx
  unsigned int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rax
  NTSTATUS v29; // eax
  unsigned int v30; // r12d
  PVOID v31; // rax
  void *v32; // r13
  unsigned __int16 *v33; // r15
  unsigned int v34; // r14d
  unsigned __int16 *v35; // r8
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // dx
  unsigned int v38; // ecx
  int v39; // eax
  __int64 v40; // rdx
  wchar_t *v41; // rcx
  __int64 v42; // rsi
  unsigned int v43; // esi
  NTSTATUS v44; // eax
  __int64 v45; // rsi
  __int64 v46; // rax
  unsigned int v48; // [rsp+20h] [rbp-60h]
  PVOID P; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v50; // [rsp+30h] [rbp-50h]
  PVOID v51; // [rsp+38h] [rbp-48h] BYREF
  PVOID v52; // [rsp+40h] [rbp-40h] BYREF
  int v53; // [rsp+48h] [rbp-38h]
  __int64 v54; // [rsp+50h] [rbp-30h]
  wchar_t pszDest[12]; // [rsp+58h] [rbp-28h] BYREF

  v54 = a3;
  v51 = 0LL;
  v52 = 0LL;
  v48 = 0;
  P = 0LL;
  v5 = 0;
  RegistryValue = IopGetRegistryValue(a2, L"Format", 0, &v51);
  v7 = (unsigned int *)v51;
  v8 = RegistryValue;
  if ( RegistryValue < 0 )
  {
    goto LABEL_101;
  }
  if ( !PnpValidateRegistryString(v51) )
  {
    v8 = -1073741823;
    goto LABEL_101;
  }
  v9 = (unsigned __int16 *)((char *)v7 + v7[2]);
  v50 = v9;
  v10 = IopGetRegistryValue(a2, L"Variables", 0, &v52);
  v11 = (unsigned int *)v52;
  v12 = 0;
  v8 = v10;
  if ( v10 >= 0 )
  {
    if ( !PnpValidateRegistryMultiSz(v52) )
    {
      v8 = -1073741823;
      goto LABEL_99;
    }
  }
  else
  {
    if ( v10 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_99;
    }
    v8 = 0;
  }
  if ( v11 )
  {
    v13 = (const WCHAR *)((char *)v11 + v11[2]);
    v14 = v13;
    if ( *v13 != (_WORD)v12 )
    {
      do
      {
        ++v5;
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( v14[v15] != (_WORD)v12 );
        v14 += v15 + 1;
      }
      while ( *v14 != (_WORD)v12 );
      v48 = v5;
      if ( v5 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v5, 'cdpP');
        v12 = 0;
        P = Pool2;
        v17 = (UNICODE_STRING **)Pool2;
        if ( !Pool2 )
        {
          v8 = -1073741670;
          goto LABEL_99;
        }
        for ( i = 0; *v13 && i < v48; ++i )
        {
          v19 = PiDevCfgResolveVariable(a1, v13, &v17[i]);
          v12 = 0;
          v8 = v19;
          if ( v19 < 0 )
          {
            v21 = P;
            if ( v19 == -1073741772 )
            {
              v8 = -1073741823;
            }
            goto LABEL_98;
          }
          v20 = -1LL;
          do
          {
            ++v20;
          }
          while ( v13[v20] );
          v17 = (UNICODE_STRING **)P;
          v13 += v20 + 1;
        }
        if ( v8 < 0 )
        {
          v21 = P;
          goto LABEL_98;
        }
        v5 = v48;
      }
    }
  }
  v22 = *v9;
  v23 = v12;
  v53 = v8;
  v24 = v9;
  if ( v22 )
  {
    while ( 1 )
    {
      ++v24;
      if ( v22 != 37 )
      {
        goto LABEL_32;
      }
      v25 = *v24;
      if ( *v24 == 37 )
      {
        break;
      }
      if ( (unsigned __int16)(v25 - 48) > 9u )
      {
        goto LABEL_52;
      }
      v26 = v12;
      while ( v25 && (unsigned __int16)(v25 - 48) <= 9u )
      {
        ++v24;
        v26 = v25 + 2 * (5 * v26 - 24);
        v25 = *v24;
      }
      if ( v26 >= v5 )
      {
        goto LABEL_52;
      }
      _mm_lfence();
      v27 = *((_QWORD *)P + v26);
      if ( !v27 )
      {
        goto LABEL_52;
      }
      switch ( *(_DWORD *)(v27 + 32) )
      {
        case 1:
        case 2:
          v23 = *(_DWORD *)(v27 + 36) + v23 - 2;
          break;
        case 4:
          v29 = RtlStringCchPrintfW(pszDest, 0xBuLL, L"%u", **(unsigned int **)(v27 + 40));
          v12 = 0;
          if ( v29 < 0 )
          {
            break;
          }
          v28 = -1LL;
          do
          {
            ++v28;
          }
          while ( pszDest[v28] );
          goto LABEL_46;
        case 7:
          v28 = -1LL;
          do
          {
            ++v28;
          }
          while ( *(_WORD *)(*(_QWORD *)(v27 + 40) + 2 * v28) != (_WORD)v12 );
LABEL_46:
          v23 += 2 * v28;
          break;
      }
LABEL_52:
      v22 = *v24;
      if ( !*v24 )
      {
        v7 = (unsigned int *)v51;
        v11 = (unsigned int *)v52;
        v8 = v53;
        goto LABEL_54;
      }
    }
    ++v24;
LABEL_32:
    v23 += 2;
    goto LABEL_52;
  }
LABEL_54:
  v30 = v23 + 2;
  v31 = ExAllocatePool2(POOL_FLAG_PAGED, v30, 'cdpP');
  v32 = v31;
  if ( !v31 )
  {
    v8 = -1073741670;
    goto LABEL_94;
  }
  v33 = (unsigned __int16 *)v31;
  v34 = v30;
LABEL_57:
  v35 = v50;
  while ( 1 )
  {
    v36 = *v35;
    if ( !*v35 )
    {
      break;
    }
    if ( v36 == 37 )
    {
      v50 = ++v35;
      v37 = *v35;
      if ( *v35 == 37 )
      {
        if ( v34 <= 2 )
        {
          goto LABEL_91;
        }
        *v33 = 37;
        goto LABEL_88;
      }
      if ( (unsigned __int16)(v37 - 48) <= 9u )
      {
        v38 = 0;
        if ( v37 )
        {
          do
          {
            if ( (unsigned __int16)(v37 - 48) > 9u )
            {
              break;
            }
            ++v35;
            v39 = v37;
            v37 = *v35;
            v38 = v39 + 2 * (5 * v38 - 24);
          }
          while ( *v35 );
          v50 = v35;
        }
        if ( v38 < v48 )
        {
          _mm_lfence();
          v40 = *((_QWORD *)P + v38);
          if ( v40 )
          {
            switch ( *(_DWORD *)(v40 + 32) )
            {
              case 1:
              case 2:
                v41 = *(wchar_t **)(v40 + 40);
                v43 = *(_DWORD *)(v40 + 36) - 2;
LABEL_82:
                if ( v41 )
                {
LABEL_83:
                  if ( v43 )
                  {
                    if ( v34 > v43 )
                    {
                      memmove(v33, v41, v43);
                      v34 -= v43;
                      v33 += (unsigned __int64)v43 >> 1;
                      goto LABEL_57;
                    }
LABEL_91:
                    v8 = -1073741823;
LABEL_92:
                    ExFreePoolWithTag(v32, 0);
                    goto LABEL_93;
                  }
                }
                break;
              case 4:
                v44 = RtlStringCchPrintfW(pszDest, 0xBuLL, L"%u", **(unsigned int **)(v40 + 40));
                v35 = v50;
                if ( v44 >= 0 )
                {
                  v41 = pszDest;
                  v45 = -1LL;
                  do
                  {
                    ++v45;
                  }
                  while ( pszDest[v45] );
                  v43 = 2 * v45;
                  goto LABEL_83;
                }
                break;
              case 7:
                v41 = *(wchar_t **)(v40 + 40);
                v42 = -1LL;
                do
                {
                  ++v42;
                }
                while ( v41[v42] );
                v43 = 2 * v42;
                goto LABEL_82;
            }
          }
        }
      }
    }
    else
    {
      if ( v34 <= 2 )
      {
        goto LABEL_91;
      }
      *v33 = v36;
LABEL_88:
      ++v33;
      ++v35;
      v34 -= 2;
    }
  }
  if ( v8 < 0 )
  {
    goto LABEL_92;
  }
  if ( v34 != 2 )
  {
    goto LABEL_91;
  }
  v46 = v54;
  *v33 = 0;
  *(_DWORD *)(v46 + 32) = 1;
  *(_DWORD *)(v46 + 36) = v30;
  *(_QWORD *)(v46 + 40) = v32;
LABEL_93:
  v11 = (unsigned int *)v52;
  v7 = (unsigned int *)v51;
LABEL_94:
  v21 = P;
  if ( P )
  {
LABEL_98:
    ExFreePoolWithTag(v21, 0);
  }
LABEL_99:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
LABEL_101:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v8;
}
