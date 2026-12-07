/*
 * XREFs of SaveNodeDistanceInformation
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryNumaCosts
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

void __fastcall SaveNodeDistanceInformation(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned __int16 *v6; // rax
  unsigned int v7; // edi
  _QWORD *NumaCosts; // r13
  int v9; // r8d
  unsigned int v10; // r9d
  unsigned int v11; // r10d
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  ULONG v15; // r14d
  _DWORD *Pool2; // rax
  void *v17; // r12
  __int64 v18; // r10
  _DWORD *v19; // r15
  unsigned int v20; // r8d
  __int64 *v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rcx
  _WORD *v25; // rdi
  unsigned __int64 v26; // rcx
  unsigned int v27; // edi
  unsigned __int64 *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int64 v31; // rcx
  _QWORD *v32; // rax
  unsigned __int64 v33; // r8
  __int64 *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 *v38; // r11
  __int64 v39; // r10
  __int64 v40; // rcx
  unsigned __int16 *v41; // r9
  int v42; // r8d
  int v43; // edx
  __int64 *v44; // rdi
  __int64 v45; // r14
  int v46; // eax
  int v47; // ecx
  __int64 v48; // rdx
  __int16 v49; // ax
  __int64 v50; // rcx
  unsigned int i; // edx
  __int64 v52; // rax
  unsigned int v53; // esi
  unsigned int v54; // r9d
  __int64 *v55; // r10
  unsigned int j; // r8d
  int v57; // edx
  unsigned int v58; // edi
  int v59; // eax
  int v60; // r15d
  __int64 *v61; // r11
  unsigned int v62; // edi
  __int64 v63; // r12
  unsigned __int16 *v64; // r8
  __int64 v65; // rax
  __int64 v66; // r14
  __int64 v67; // rdx
  __int64 *v68; // rsi
  unsigned __int16 v69; // r10
  __int64 v70; // rcx
  int v71; // eax
  HANDLE KeyHandle; // [rsp+48h] [rbp-69h] BYREF
  ULONG v73; // [rsp+50h] [rbp-61h]
  ULONG ResultLength; // [rsp+54h] [rbp-5Dh] BYREF
  _DWORD *v75; // [rsp+58h] [rbp-59h]
  __int64 *v76; // [rsp+60h] [rbp-51h]
  __int64 v77; // [rsp+68h] [rbp-49h]
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-41h] BYREF
  _DWORD *v79; // [rsp+80h] [rbp-31h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp+7h] BYREF
  char KeyValueInformation[4]; // [rsp+C8h] [rbp+17h] BYREF
  int v83; // [rsp+CCh] [rbp+1Bh]
  int v84; // [rsp+D0h] [rbp+1Fh]
  unsigned int v85; // [rsp+D4h] [rbp+23h]

  KeyHandle = (HANDLE)-1LL;
  v4 = (unsigned __int16)KeNumberNodes;
  ResultLength = 0;
  v5 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  if ( !KeNumberNodes )
  {
    goto LABEL_7;
  }
  a3 = KeNodeBlock;
  a4 = (unsigned __int16)KeNumberNodes;
  do
  {
    v6 = (unsigned __int16 *)*a3;
    v7 = v5++;
    ++a3;
    a2 = *v6;
    if ( (_WORD)a2 != v6[1] )
    {
      v5 = v7;
    }
    --a4;
  }
  while ( a4 );
  if ( v5 != 1 )
  {
LABEL_7:
    NumaCosts = KeQueryNumaCosts(a1, a2, (__int64)a3, a4);
    if ( !NumaCosts )
    {
LABEL_101:
      if ( KeyHandle != (HANDLE)-1LL )
      {
        ZwClose(KeyHandle);
      }
      return;
    }
    v9 = 0;
    if ( (_DWORD)v4 != 1 )
    {
      do
      {
        v10 = v9 + 1;
        v11 = v9 + 1;
        if ( v9 + 1 < (unsigned int)v4 )
        {
          v12 = v10 + v9 * (_DWORD)v4;
          do
          {
            v13 = NumaCosts[v12];
            if ( v13 != -1LL )
            {
              v14 = (NumaCosts[v9 + v11 * (unsigned int)v4] >> 1) + (v13 >> 1);
              NumaCosts[v12] = v14;
              NumaCosts[v9 + v11 * (unsigned int)v4] = v14;
            }
            ++v11;
            v12 = (unsigned int)(v12 + 1);
          }
          while ( v11 < (unsigned int)v4 );
        }
        ++v9;
      }
      while ( v10 < (int)v4 - 1 );
    }
    v15 = 2 * v5 * (v5 + 2) + 4;
    v73 = v15;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, '  eK');
    v79 = Pool2;
    v17 = Pool2;
    if ( !Pool2 )
    {
LABEL_99:
      ExFreePoolWithTag(NumaCosts, 0);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      goto LABEL_101;
    }
    *Pool2 = v5;
    v18 = v5 + 1;
    v19 = &Pool2[v18];
    v20 = 1;
    v75 = v19;
    if ( (_DWORD)v4 )
    {
      v21 = KeNodeBlock;
      v22 = v4;
      do
      {
        if ( *(_WORD *)*v21 == *(_WORD *)(*v21 + 2) )
        {
          v23 = v20++;
          Pool2[v23] = *(_DWORD *)(*v21 + 4);
        }
        ++v21;
        --v22;
      }
      while ( v22 );
    }
    if ( v5 * v5 )
    {
      v24 = v5 * v5;
      v25 = &Pool2[v18];
      while ( v24 )
      {
        *v25++ = -1;
        --v24;
      }
    }
    v26 = 1LL;
    v27 = v4 * v4;
    if ( !((_DWORD)v4 * (_DWORD)v4) )
    {
      goto LABEL_37;
    }
    v28 = NumaCosts;
    v29 = v27;
    v30 = v27;
    do
    {
      if ( v26 < *v28 && *v28 != -1LL )
      {
        v26 = *v28;
      }
      ++v28;
      --v30;
    }
    while ( v30 );
    if ( v26 > 0x1000000000000LL )
    {
      v31 = v26 >> 16;
      v32 = NumaCosts;
      do
      {
        if ( *v32 != -1LL )
        {
          *v32 >>= 16;
        }
        ++v32;
        --v29;
      }
      while ( v29 );
      v33 = 0x8000000000000000uLL / v31;
    }
    else
    {
LABEL_37:
      v33 = 0x8000000000000000uLL / v26;
      if ( !v27 )
      {
LABEL_43:
        LODWORD(v37) = 0;
        if ( (_DWORD)v4 )
        {
          v38 = KeNodeBlock;
          v77 = v4;
          v76 = KeNodeBlock;
          v39 = v4;
          v40 = v4;
          do
          {
            v41 = (unsigned __int16 *)*v38;
            if ( *(_WORD *)*v38 == *(_WORD *)(*v38 + 2) )
            {
              v42 = 0;
              while ( 1 )
              {
                v43 = v37;
                if ( (unsigned int)v37 >= v5 )
                {
                  break;
                }
                v37 = (unsigned int)(v37 + 1);
                if ( *((_DWORD *)v17 + v37) == *((_DWORD *)v41 + 1) )
                {
                  v42 = v5 * v43;
                  break;
                }
              }
              v44 = KeNodeBlock;
              v45 = v39;
              do
              {
                v46 = *(unsigned __int16 *)*v44;
                if ( (_WORD)v46 == *(_WORD *)(*v44 + 2) )
                {
                  if ( NumaCosts[v46 + (unsigned int)v4 * *v41] == 0xFFFFLL )
                  {
                    v19 = v75;
                  }
                  else
                  {
                    v47 = 0;
                    if ( v5 )
                    {
                      do
                      {
                        v48 = (unsigned int)(v47 + 1);
                        if ( *((_DWORD *)v17 + v48) == *(_DWORD *)(*v44 + 4) )
                        {
                          break;
                        }
                        ++v47;
                      }
                      while ( (unsigned int)v48 < v5 );
                    }
                    v49 = NumaCosts[v46 + (unsigned int)v4 * *v41];
                    v50 = (unsigned int)(v42 + v47);
                    v19 = v75;
                    *((_WORD *)v75 + v50) = v49;
                    if ( !v49 )
                    {
                      *((_WORD *)v19 + v50) = 2;
                    }
                  }
                }
                ++v44;
                --v45;
              }
              while ( v45 );
              v38 = v76;
              v39 = v4;
              v40 = v77;
              LODWORD(v37) = 0;
            }
            ++v38;
            --v40;
            v76 = v38;
            v77 = v40;
          }
          while ( v40 );
          v15 = v73;
          LODWORD(v18) = v5 + 1;
        }
        for ( i = 0; i < v5; *((_WORD *)v19 + v52) = 0 )
        {
          v52 = i * (unsigned int)v18;
          ++i;
        }
        v53 = 10;
        RtlInitUnicodeString(&DestinationString, L"\\registry\\machine\\SYSTEM\\CurrentControlSet\\Control\\NUMA");
        RtlInitUnicodeString(&ValueName, L"Variation Threshold");
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL) < 0 )
        {
          KeyHandle = (HANDLE)-1LL;
        }
        else if ( ZwQueryValueKey(
                    KeyHandle,
                    &ValueName,
                    KeyValuePartialInformation,
                    KeyValueInformation,
                    0x14u,
                    &ResultLength) >= 0
               && v83 == 4
               && v84 == 4 )
        {
          v53 = v85;
          if ( v85 - 1 > 0x31 )
          {
            v53 = 10;
          }
        }
        v54 = 0;
        if ( (_DWORD)v4 )
        {
          v55 = KeNodeBlock;
          do
          {
            if ( *(_WORD *)*v55 == *(_WORD *)(*v55 + 2) )
            {
              for ( j = 0; j < (unsigned int)v4; ++j )
              {
                if ( *(_WORD *)KeNodeBlock[j] == *(_WORD *)(KeNodeBlock[j] + 2) && v54 != j )
                {
                  v57 = NumaCosts[v54 * (_DWORD)v4 + j];
                  v58 = *((_DWORD *)KeNodeDistance + j + v54 * (unsigned __int16)KeNumberNodes);
                  v59 = v58 - v57;
                  if ( (int)(v57 - v58) >= 0 )
                  {
                    v59 = v57 - v58;
                  }
                  if ( 100 * v59 / v53 > v58 )
                  {
                    if ( KeyHandle != (HANDLE)-1LL )
                    {
                      RtlInitUnicodeString(&ValueName, L"Node Distance");
                      ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, v17, v15);
                    }
                    v60 = (unsigned __int16)KeNumberNodes;
                    v61 = KeNodeBlock;
                    v62 = 0;
                    v63 = v4;
                    do
                    {
                      v64 = (unsigned __int16 *)*v61;
                      v65 = *(unsigned __int16 *)(*v61 + 2);
                      if ( *(_WORD *)*v61 != (_WORD)v65 )
                      {
                        v64 = (unsigned __int16 *)KeNodeBlock[v65];
                      }
                      v66 = v63;
                      v67 = v62 * v60;
                      v68 = KeNodeBlock;
                      do
                      {
                        v69 = *(_WORD *)*v68;
                        v70 = *(unsigned __int16 *)(*v68 + 2);
                        if ( v69 != (_WORD)v70 )
                        {
                          v69 = *(_WORD *)KeNodeBlock[v70];
                        }
                        v71 = *v64;
                        if ( (_WORD)v71 == v69 )
                        {
                          *((_DWORD *)KeNodeDistance + v67) = 0;
                        }
                        else
                        {
                          *((_DWORD *)KeNodeDistance + v67) = NumaCosts[(unsigned int)v69 + (_DWORD)v4 * v71];
                        }
                        v67 = (unsigned int)(v67 + 1);
                        ++v68;
                        --v66;
                      }
                      while ( v66 );
                      ++v62;
                      ++v61;
                      v63 = v4;
                    }
                    while ( v62 < (unsigned int)v4 );
                    v17 = v79;
                    goto LABEL_99;
                  }
                }
              }
            }
            ++v54;
            ++v55;
          }
          while ( v54 < (unsigned int)v4 );
        }
        goto LABEL_99;
      }
    }
    v34 = NumaCosts;
    v35 = v27;
    do
    {
      if ( *v34 == -1 )
      {
        v36 = 0xFFFFLL;
      }
      else
      {
        v36 = (v33 * *v34) >> 48;
      }
      *v34++ = v36;
      --v35;
    }
    while ( v35 );
    goto LABEL_43;
  }
}
