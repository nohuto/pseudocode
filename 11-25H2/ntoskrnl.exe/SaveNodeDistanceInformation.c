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

void SaveNodeDistanceInformation()
{
  __int64 v0; // rbx
  unsigned int v1; // esi
  ULONG *v2; // r8
  __int64 v3; // r9
  _WORD *v4; // rax
  unsigned int v5; // edi
  _QWORD *NumaCosts; // r15
  int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r10d
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  ULONG v13; // r14d
  _DWORD *Pool2; // rax
  void *v15; // r13
  __int64 v16; // r10
  unsigned int v17; // r8d
  _DWORD *v18; // r12
  ULONG *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  _WORD *v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned int v25; // edi
  unsigned __int64 *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int64 v29; // rcx
  _QWORD *v30; // rax
  unsigned __int64 v31; // r8
  __int64 *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdi
  ULONG *v36; // r11
  __int64 v37; // r10
  __int64 v38; // rcx
  unsigned __int16 *v39; // r9
  int v40; // r8d
  int v41; // edx
  ULONG *v42; // rdi
  __int64 v43; // r14
  int v44; // eax
  int v45; // ecx
  __int64 v46; // rdx
  __int16 v47; // ax
  __int64 v48; // rcx
  unsigned int i; // edx
  __int64 v50; // rax
  unsigned int v51; // esi
  unsigned int v52; // r9d
  ULONG *v53; // r10
  unsigned int j; // r8d
  int v55; // edx
  unsigned int v56; // edi
  int v57; // eax
  unsigned int v58; // edi
  ULONG *v59; // r10
  unsigned __int16 *v60; // r9
  __int64 v61; // rax
  unsigned int v62; // r8d
  ULONG *v63; // r11
  unsigned __int16 v64; // dx
  __int64 v65; // rcx
  int v66; // eax
  HANDLE KeyHandle; // [rsp+48h] [rbp-69h] BYREF
  ULONG v68; // [rsp+50h] [rbp-61h]
  ULONG ResultLength; // [rsp+54h] [rbp-5Dh] BYREF
  _DWORD *v70; // [rsp+58h] [rbp-59h]
  ULONG *v71; // [rsp+60h] [rbp-51h]
  __int64 v72; // [rsp+68h] [rbp-49h]
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-1h] BYREF
  char KeyValueInformation[4]; // [rsp+C0h] [rbp+Fh] BYREF
  int v77; // [rsp+C4h] [rbp+13h]
  int v78; // [rsp+C8h] [rbp+17h]
  unsigned int v79; // [rsp+CCh] [rbp+1Bh]

  KeyHandle = (HANDLE)-1LL;
  v0 = (unsigned __int16)KeNumberNodes;
  ResultLength = 0;
  v1 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  if ( !(_WORD)KeNumberNodes )
  {
    goto LABEL_7;
  }
  v2 = &KeNodeBlock;
  v3 = (unsigned __int16)KeNumberNodes;
  do
  {
    v4 = *(_WORD **)v2;
    v5 = v1++;
    v2 += 2;
    if ( *v4 != v4[1] )
    {
      v1 = v5;
    }
    --v3;
  }
  while ( v3 );
  if ( v1 != 1 )
  {
LABEL_7:
    NumaCosts = KeQueryNumaCosts();
    if ( !NumaCosts )
    {
LABEL_100:
      if ( KeyHandle != (HANDLE)-1LL )
      {
        ZwClose(KeyHandle);
      }
      return;
    }
    v7 = 0;
    if ( (_DWORD)v0 != 1 )
    {
      do
      {
        v8 = v7 + 1;
        v9 = v7 + 1;
        if ( v7 + 1 < (unsigned int)v0 )
        {
          v10 = v8 + v7 * (_DWORD)v0;
          do
          {
            v11 = NumaCosts[v10];
            if ( v11 != -1LL )
            {
              v12 = (NumaCosts[v7 + v9 * (unsigned int)v0] >> 1) + (v11 >> 1);
              NumaCosts[v10] = v12;
              NumaCosts[v7 + v9 * (unsigned int)v0] = v12;
            }
            ++v9;
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v9 < (unsigned int)v0 );
        }
        ++v7;
      }
      while ( v8 < (int)v0 - 1 );
    }
    v13 = 2 * v1 * (v1 + 2) + 4;
    v68 = v13;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, '  eK');
    v15 = Pool2;
    if ( !Pool2 )
    {
LABEL_98:
      ExFreePoolWithTag(NumaCosts, 0);
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      goto LABEL_100;
    }
    v16 = v1 + 1;
    *Pool2 = v1;
    v17 = 1;
    v18 = &Pool2[v16];
    v70 = v18;
    if ( (_DWORD)v0 )
    {
      v19 = &KeNodeBlock;
      v20 = v0;
      do
      {
        if ( **(_WORD **)v19 == *(_WORD *)(*(_QWORD *)v19 + 2LL) )
        {
          v21 = v17++;
          Pool2[v21] = *(_DWORD *)(*(_QWORD *)v19 + 4LL);
        }
        v19 += 2;
        --v20;
      }
      while ( v20 );
    }
    if ( v1 * v1 )
    {
      v22 = v1 * v1;
      v23 = &Pool2[v16];
      while ( v22 )
      {
        *v23++ = -1;
        --v22;
      }
    }
    v24 = 1LL;
    v25 = v0 * v0;
    if ( !((_DWORD)v0 * (_DWORD)v0) )
    {
      goto LABEL_37;
    }
    v26 = NumaCosts;
    v27 = v25;
    v28 = v25;
    do
    {
      if ( v24 < *v26 && *v26 != -1LL )
      {
        v24 = *v26;
      }
      ++v26;
      --v28;
    }
    while ( v28 );
    if ( v24 > 0x1000000000000LL )
    {
      v29 = v24 >> 16;
      v30 = NumaCosts;
      do
      {
        if ( *v30 != -1LL )
        {
          *v30 >>= 16;
        }
        ++v30;
        --v27;
      }
      while ( v27 );
      v31 = 0x8000000000000000uLL / v29;
    }
    else
    {
LABEL_37:
      v31 = 0x8000000000000000uLL / v24;
      if ( !v25 )
      {
LABEL_43:
        LODWORD(v35) = 0;
        if ( (_DWORD)v0 )
        {
          v36 = &KeNodeBlock;
          v72 = v0;
          v71 = &KeNodeBlock;
          v37 = v0;
          v38 = v0;
          do
          {
            v39 = *(unsigned __int16 **)v36;
            if ( **(_WORD **)v36 == *(_WORD *)(*(_QWORD *)v36 + 2LL) )
            {
              v40 = 0;
              while ( 1 )
              {
                v41 = v35;
                if ( (unsigned int)v35 >= v1 )
                {
                  break;
                }
                v35 = (unsigned int)(v35 + 1);
                if ( *((_DWORD *)v15 + v35) == *((_DWORD *)v39 + 1) )
                {
                  v40 = v1 * v41;
                  break;
                }
              }
              v42 = &KeNodeBlock;
              v43 = v37;
              do
              {
                v44 = **(unsigned __int16 **)v42;
                if ( (_WORD)v44 == *(_WORD *)(*(_QWORD *)v42 + 2LL) )
                {
                  if ( NumaCosts[v44 + (unsigned int)v0 * *v39] == 0xFFFFLL )
                  {
                    v18 = v70;
                  }
                  else
                  {
                    v45 = 0;
                    if ( v1 )
                    {
                      do
                      {
                        v46 = (unsigned int)(v45 + 1);
                        if ( *((_DWORD *)v15 + v46) == *(_DWORD *)(*(_QWORD *)v42 + 4LL) )
                        {
                          break;
                        }
                        ++v45;
                      }
                      while ( (unsigned int)v46 < v1 );
                    }
                    v47 = NumaCosts[v44 + (unsigned int)v0 * *v39];
                    v48 = (unsigned int)(v40 + v45);
                    v18 = v70;
                    *((_WORD *)v70 + v48) = v47;
                    if ( !v47 )
                    {
                      *((_WORD *)v18 + v48) = 2;
                    }
                  }
                }
                v42 += 2;
                --v43;
              }
              while ( v43 );
              v36 = v71;
              v37 = v0;
              v38 = v72;
              LODWORD(v35) = 0;
            }
            v36 += 2;
            --v38;
            v71 = v36;
            v72 = v38;
          }
          while ( v38 );
          v13 = v68;
          LODWORD(v16) = v1 + 1;
        }
        for ( i = 0; i < v1; *((_WORD *)v18 + v50) = 0 )
        {
          v50 = i * (unsigned int)v16;
          ++i;
        }
        v51 = 10;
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
               && v77 == 4
               && v78 == 4 )
        {
          v51 = v79;
          if ( v79 - 1 > 0x31 )
          {
            v51 = 10;
          }
        }
        v52 = 0;
        if ( (_DWORD)v0 )
        {
          v53 = &KeNodeBlock;
          do
          {
            if ( **(_WORD **)v53 == *(_WORD *)(*(_QWORD *)v53 + 2LL) )
            {
              for ( j = 0; j < (unsigned int)v0; ++j )
              {
                if ( **((_WORD **)&KeNodeBlock + j) == *(_WORD *)(*((_QWORD *)&KeNodeBlock + j) + 2LL) && v52 != j )
                {
                  v55 = NumaCosts[v52 * (_DWORD)v0 + j];
                  v56 = *((_DWORD *)KeNodeDistance + j + v52 * (unsigned __int16)KeNumberNodes);
                  v57 = v56 - v55;
                  if ( (int)(v55 - v56) >= 0 )
                  {
                    v57 = v55 - v56;
                  }
                  if ( 100 * v57 / v51 > v56 )
                  {
                    if ( KeyHandle != (HANDLE)-1LL )
                    {
                      RtlInitUnicodeString(&ValueName, L"Node Distance");
                      ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, v15, v13);
                    }
                    v58 = 0;
                    v59 = &KeNodeBlock;
                    do
                    {
                      v60 = *(unsigned __int16 **)v59;
                      v61 = *(unsigned __int16 *)(*(_QWORD *)v59 + 2LL);
                      if ( **(_WORD **)v59 != (_WORD)v61 )
                      {
                        v60 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + v61);
                      }
                      v62 = 0;
                      v63 = &KeNodeBlock;
                      do
                      {
                        v64 = **(_WORD **)v63;
                        v65 = *(unsigned __int16 *)(*(_QWORD *)v63 + 2LL);
                        if ( v64 != (_WORD)v65 )
                        {
                          v64 = **((_WORD **)&KeNodeBlock + v65);
                        }
                        v66 = *v60;
                        if ( (_WORD)v66 == v64 )
                        {
                          *((_DWORD *)KeNodeDistance + v62 + v58 * (unsigned __int16)KeNumberNodes) = 0;
                        }
                        else
                        {
                          *((_DWORD *)KeNodeDistance + v62 + v58 * (unsigned __int16)KeNumberNodes) = NumaCosts[(_DWORD)v0 * v66 + (unsigned int)v64];
                        }
                        ++v62;
                        v63 += 2;
                      }
                      while ( v62 < (unsigned int)v0 );
                      ++v58;
                      v59 += 2;
                    }
                    while ( v58 < (unsigned int)v0 );
                    goto LABEL_98;
                  }
                }
              }
            }
            ++v52;
            v53 += 2;
          }
          while ( v52 < (unsigned int)v0 );
        }
        goto LABEL_98;
      }
    }
    v32 = NumaCosts;
    v33 = v25;
    do
    {
      if ( *v32 == -1 )
      {
        v34 = 0xFFFFLL;
      }
      else
      {
        v34 = (v31 * *v32) >> 48;
      }
      *v32++ = v34;
      --v33;
    }
    while ( v33 );
    goto LABEL_43;
  }
}
