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

void __fastcall SaveNodeDistanceInformation(__int64 a1, __int64 a2, ULONG *a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned __int16 *v6; // rax
  unsigned int v7; // edi
  _QWORD *NumaCosts; // r15
  int v9; // r8d
  unsigned int v10; // r9d
  unsigned int v11; // r10d
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  ULONG v15; // r14d
  _DWORD *Pool2; // rax
  void *v17; // r13
  __int64 v18; // r10
  unsigned int v19; // r8d
  _DWORD *v20; // r12
  ULONG *v21; // rdx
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
  ULONG *v38; // r11
  __int64 v39; // r10
  __int64 v40; // rcx
  unsigned __int16 *v41; // r9
  int v42; // r8d
  int v43; // edx
  ULONG *v44; // rdi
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
  ULONG *v55; // r10
  unsigned int j; // r8d
  int v57; // edx
  unsigned int v58; // edi
  int v59; // eax
  unsigned int v60; // edi
  ULONG *v61; // r10
  unsigned __int16 *v62; // r9
  __int64 v63; // rax
  unsigned int v64; // r8d
  ULONG *v65; // r11
  unsigned __int16 v66; // dx
  __int64 v67; // rcx
  int v68; // eax
  HANDLE KeyHandle; // [rsp+48h] [rbp-69h] BYREF
  ULONG v70; // [rsp+50h] [rbp-61h]
  ULONG ResultLength; // [rsp+54h] [rbp-5Dh] BYREF
  _DWORD *v72; // [rsp+58h] [rbp-59h]
  ULONG *v73; // [rsp+60h] [rbp-51h]
  __int64 v74; // [rsp+68h] [rbp-49h]
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-1h] BYREF
  char KeyValueInformation[4]; // [rsp+C0h] [rbp+Fh] BYREF
  int v79; // [rsp+C4h] [rbp+13h]
  int v80; // [rsp+C8h] [rbp+17h]
  unsigned int v81; // [rsp+CCh] [rbp+1Bh]

  KeyHandle = (HANDLE)-1LL;
  v4 = (unsigned __int16)KeNumberNodes;
  ResultLength = 0;
  v5 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  if ( !(_WORD)KeNumberNodes )
  {
    goto LABEL_7;
  }
  a3 = &KeNodeBlock;
  a4 = (unsigned __int16)KeNumberNodes;
  do
  {
    v6 = *(unsigned __int16 **)a3;
    v7 = v5++;
    a3 += 2;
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
LABEL_100:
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
    v70 = v15;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, '  eK');
    v17 = Pool2;
    if ( !Pool2 )
    {
LABEL_98:
      ExFreePoolWithTag(NumaCosts, 0);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      goto LABEL_100;
    }
    v18 = v5 + 1;
    *Pool2 = v5;
    v19 = 1;
    v20 = &Pool2[v18];
    v72 = v20;
    if ( (_DWORD)v4 )
    {
      v21 = &KeNodeBlock;
      v22 = v4;
      do
      {
        if ( **(_WORD **)v21 == *(_WORD *)(*(_QWORD *)v21 + 2LL) )
        {
          v23 = v19++;
          Pool2[v23] = *(_DWORD *)(*(_QWORD *)v21 + 4LL);
        }
        v21 += 2;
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
          v38 = &KeNodeBlock;
          v74 = v4;
          v73 = &KeNodeBlock;
          v39 = v4;
          v40 = v4;
          do
          {
            v41 = *(unsigned __int16 **)v38;
            if ( **(_WORD **)v38 == *(_WORD *)(*(_QWORD *)v38 + 2LL) )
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
              v44 = &KeNodeBlock;
              v45 = v39;
              do
              {
                v46 = **(unsigned __int16 **)v44;
                if ( (_WORD)v46 == *(_WORD *)(*(_QWORD *)v44 + 2LL) )
                {
                  if ( NumaCosts[v46 + (unsigned int)v4 * *v41] == 0xFFFFLL )
                  {
                    v20 = v72;
                  }
                  else
                  {
                    v47 = 0;
                    if ( v5 )
                    {
                      do
                      {
                        v48 = (unsigned int)(v47 + 1);
                        if ( *((_DWORD *)v17 + v48) == *(_DWORD *)(*(_QWORD *)v44 + 4LL) )
                        {
                          break;
                        }
                        ++v47;
                      }
                      while ( (unsigned int)v48 < v5 );
                    }
                    v49 = NumaCosts[v46 + (unsigned int)v4 * *v41];
                    v50 = (unsigned int)(v42 + v47);
                    v20 = v72;
                    *((_WORD *)v72 + v50) = v49;
                    if ( !v49 )
                    {
                      *((_WORD *)v20 + v50) = 2;
                    }
                  }
                }
                v44 += 2;
                --v45;
              }
              while ( v45 );
              v38 = v73;
              v39 = v4;
              v40 = v74;
              LODWORD(v37) = 0;
            }
            v38 += 2;
            --v40;
            v73 = v38;
            v74 = v40;
          }
          while ( v40 );
          v15 = v70;
          LODWORD(v18) = v5 + 1;
        }
        for ( i = 0; i < v5; *((_WORD *)v20 + v52) = 0 )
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
               && v79 == 4
               && v80 == 4 )
        {
          v53 = v81;
          if ( v81 - 1 > 0x31 )
          {
            v53 = 10;
          }
        }
        v54 = 0;
        if ( (_DWORD)v4 )
        {
          v55 = &KeNodeBlock;
          do
          {
            if ( **(_WORD **)v55 == *(_WORD *)(*(_QWORD *)v55 + 2LL) )
            {
              for ( j = 0; j < (unsigned int)v4; ++j )
              {
                if ( **((_WORD **)&KeNodeBlock + j) == *(_WORD *)(*((_QWORD *)&KeNodeBlock + j) + 2LL) && v54 != j )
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
                    v60 = 0;
                    v61 = &KeNodeBlock;
                    do
                    {
                      v62 = *(unsigned __int16 **)v61;
                      v63 = *(unsigned __int16 *)(*(_QWORD *)v61 + 2LL);
                      if ( **(_WORD **)v61 != (_WORD)v63 )
                      {
                        v62 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + v63);
                      }
                      v64 = 0;
                      v65 = &KeNodeBlock;
                      do
                      {
                        v66 = **(_WORD **)v65;
                        v67 = *(unsigned __int16 *)(*(_QWORD *)v65 + 2LL);
                        if ( v66 != (_WORD)v67 )
                        {
                          v66 = **((_WORD **)&KeNodeBlock + v67);
                        }
                        v68 = *v62;
                        if ( (_WORD)v68 == v66 )
                        {
                          *((_DWORD *)KeNodeDistance + v64 + v60 * (unsigned __int16)KeNumberNodes) = 0;
                        }
                        else
                        {
                          *((_DWORD *)KeNodeDistance + v64 + v60 * (unsigned __int16)KeNumberNodes) = NumaCosts[(_DWORD)v4 * v68 + (unsigned int)v66];
                        }
                        ++v64;
                        v65 += 2;
                      }
                      while ( v64 < (unsigned int)v4 );
                      ++v60;
                      v61 += 2;
                    }
                    while ( v60 < (unsigned int)v4 );
                    goto LABEL_98;
                  }
                }
              }
            }
            ++v54;
            v55 += 2;
          }
          while ( v54 < (unsigned int)v4 );
        }
        goto LABEL_98;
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
