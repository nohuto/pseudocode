/*
 * XREFs of EnumTableGetNextEnum @ 0x18005F690
 * Callers:
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 * Callees:
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 *     EnumSubtreeStateClear @ 0x18005F638 (EnumSubtreeStateClear.c)
 *     EnumStateCopy @ 0x1800610D0 (EnumStateCopy.c)
 *     EnumStateInit @ 0x180061408 (EnumStateInit.c)
 *     StateObjectListAdd @ 0x180061714 (StateObjectListAdd.c)
 *     ClassKeyCountSubKeys @ 0x18006173C (ClassKeyCountSubKeys.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall EnumTableGetNextEnum(
        __int64 a1,
        void *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  _RTL_CRITICAL_SECTION *v7; // rdi
  __int64 v8; // rsi
  int v11; // r9d
  __int64 UniqueThread; // r10
  _QWORD *v13; // rax
  _QWORD *v14; // r8
  int v15; // ebp
  __int64 *v16; // rbx
  int v17; // r14d
  int v18; // eax
  int v19; // r12d
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  unsigned int v23; // r15d
  unsigned int v24; // eax
  ULONG *ResultLength; // r9
  unsigned int v26; // edx
  int v27; // ecx
  NTSTATUS v28; // eax
  __int64 *v29; // rsi
  void *v30; // r10
  __int64 *v31; // r8
  void *v32; // r14
  void *v33; // r14
  int v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // eax
  int v40; // eax
  __int64 v41; // r12
  int v42; // eax
  _QWORD *v43; // rax
  unsigned int v44; // edx
  size_t v45; // r8
  char *v46; // rdx
  void *v47; // rcx
  __int64 *v48; // r8
  unsigned int *v49; // r9
  __int64 v50; // r12
  _QWORD *v51; // r15
  int v52; // eax
  _QWORD *v53; // rcx
  HANDLE v54; // rax
  _QWORD *k; // rdx
  _QWORD *m; // rbx
  _QWORD *v58; // rax
  int v59; // eax
  __int64 *i; // rdx
  _QWORD *v61; // rcx
  __int64 *v62; // rax
  __int64 v63; // rcx
  _QWORD *j; // rdx
  _QWORD *v65; // rcx
  _QWORD *v66; // rax
  __int64 v67; // rax
  _QWORD *v68; // rcx
  _QWORD *v69; // rax
  __int64 v70; // rdx
  _QWORD *v71; // rcx
  _QWORD *v72; // rax
  PVOID v73; // rax
  PVOID Heap; // rax
  _QWORD *v75; // r8
  _QWORD *v76; // rax
  _QWORD *v77; // rcx
  __int64 v78; // rax
  unsigned int v79; // r8d
  int v80; // [rsp+30h] [rbp-98h]
  int v81; // [rsp+34h] [rbp-94h]
  unsigned int v82; // [rsp+38h] [rbp-90h] BYREF
  int v83; // [rsp+3Ch] [rbp-8Ch]
  unsigned int *v84; // [rsp+40h] [rbp-88h] BYREF
  int v85; // [rsp+48h] [rbp-80h]
  int v86; // [rsp+4Ch] [rbp-7Ch]
  __int64 *v87; // [rsp+50h] [rbp-78h] BYREF
  void *v88; // [rsp+58h] [rbp-70h]
  unsigned int *v89; // [rsp+60h] [rbp-68h]
  PULONG v90; // [rsp+68h] [rbp-60h]
  UNICODE_STRING String2; // [rsp+70h] [rbp-58h] BYREF
  UNICODE_STRING String1; // [rsp+80h] [rbp-48h] BYREF

  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  v8 = a1;
  v87 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  UniqueThread = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
  v13 = *(_QWORD **)(v8 + 72);
  v14 = v13;
  v88 = 0LL;
  v84 = 0LL;
  while ( v14 )
  {
    if ( UniqueThread == v14[2] )
    {
      if ( v14 != v13 )
      {
        v71 = (_QWORD *)v14[1];
        v72 = (_QWORD *)*v14;
        if ( v71 )
          *v71 = v72;
        if ( v72 )
          v72[1] = v71;
        StateObjectListAdd(v8 + 48, v14);
      }
      for ( i = (__int64 *)v14[3]; i; i = (__int64 *)*i )
      {
        if ( a2 == (void *)i[2] )
        {
          if ( i != (__int64 *)v14[3] )
          {
            v61 = (_QWORD *)i[1];
            v62 = (__int64 *)*i;
            if ( v61 )
              *v61 = v62;
            if ( v62 )
              v62[1] = (__int64)v61;
            StateObjectListAdd(v14, i);
          }
          v16 = i;
          v15 = 0;
          if ( (i[3] & 8) != 0 )
          {
            v63 = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
            for ( j = *(_QWORD **)(v8 + 72); j; j = (_QWORD *)*j )
            {
              if ( v63 == j[2] )
              {
                if ( j != *(_QWORD **)(v8 + 72) )
                {
                  v68 = (_QWORD *)j[1];
                  v69 = (_QWORD *)*j;
                  if ( v68 )
                    *v68 = v69;
                  if ( v69 )
                    v69[1] = v68;
                  StateObjectListAdd(v8 + 48, j);
                  v88 = (void *)(v70 + 56);
                  goto LABEL_5;
                }
LABEL_123:
                v88 = j + 7;
                goto LABEL_5;
              }
            }
            j = 0LL;
            goto LABEL_123;
          }
          goto LABEL_4;
        }
      }
      break;
    }
    v14 = (_QWORD *)*v14;
  }
  v15 = EnumTableAddKey(v8, a2, a3, &v87, (__int64)&v84);
  v16 = v87;
  v88 = v84;
  if ( v15 >= 0 && !v87 )
  {
    *a7 = 0;
    goto LABEL_5;
  }
LABEL_4:
  if ( v15 < 0 )
    goto LABEL_93;
LABEL_5:
  if ( !v16 )
    goto LABEL_93;
  v17 = 1;
  v18 = v16[3] & 1;
  v85 = 1;
  v19 = 2 * v18 - 1;
  v80 = v19;
  if ( a3 <= *((_DWORD *)v16 + 14) )
  {
    if ( a3 >= *((_DWORD *)v16 + 14) )
    {
      v21 = 1;
      goto LABEL_9;
    }
    v20 = -1;
  }
  else
  {
    v20 = 1;
  }
  v21 = 0;
  if ( v20 != v19 )
  {
    v79 = a3;
    if ( v20 != -1 )
      v79 = 0;
    v15 = EnumStateInit((_DWORD)v16, v16[4], v79, v20 != -1, 0LL);
    if ( v15 < 0 )
      goto LABEL_68;
    v21 = 0;
  }
LABEL_9:
  v22 = *((_DWORD *)v16 + 6);
  v23 = *((_DWORD *)v16 + 14);
  v82 = v23;
  if ( (v22 & 6) == 6 )
  {
    if ( (v22 & 1) == 0 )
    {
      v15 = ClassKeyCountSubKeys(v16[4], v16[5], v16[6], v11, (__int64)&v82);
      if ( v15 < 0 )
        goto LABEL_68;
      v24 = a3;
      if ( a3 >= v82 )
      {
        v15 = -2147483622;
        goto LABEL_68;
      }
      v19 = -1;
      v23 = v82 - 1;
      v80 = -1;
      goto LABEL_13;
    }
    v19 = 1;
    v80 = 1;
  }
  else if ( v21 )
  {
    v15 = EnumStateInit((_DWORD)v16, v16[4], 0, 1, 0LL);
    if ( v15 < 0 )
      goto LABEL_68;
    *((_DWORD *)v16 + 6) |= 1u;
    v19 = 1;
    v80 = 1;
    v23 = 0;
  }
  else
  {
    v23 += v19;
  }
  v24 = a3;
LABEL_13:
  ResultLength = (ULONG *)(v16 + 9);
  v15 = -2147483622;
  v26 = v19 + v24;
  v84 = (unsigned int *)(v16 + 9);
  v27 = 0;
  LODWORD(v87) = v19 + v24;
  v28 = -2147483622;
  v86 = 0;
  v89 = (unsigned int *)(v16 + 9);
  v29 = 0LL;
  v90 = (PULONG)(v16 + 9);
  while ( 1 )
  {
    v30 = v16 + 11;
    if ( v23 == v26 )
      break;
    v83 = 0;
    v81 = 0;
    if ( v27 )
    {
      v31 = (__int64 *)*v29;
      if ( *v29 && v31 != v29 + 3 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
        ResultLength = v84;
        v30 = v16 + 11;
      }
      *v29 = 0LL;
    }
    v32 = (void *)v16[5];
    if ( v32 )
    {
      if ( v16[8] )
      {
        v83 = 1;
      }
      else if ( !*((_DWORD *)v16 + 20) )
      {
        v28 = NtEnumerateKey(v32, *((_DWORD *)v16 + 19), KeyNodeInformation, v30, 0x120u, ResultLength);
        if ( v28 == -2147483643 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *v89);
          v50 = (__int64)Heap;
          if ( !Heap )
          {
            v28 = -1073741801;
LABEL_66:
            v15 = v28;
            goto LABEL_67;
          }
          v28 = NtEnumerateKey(v32, *((_DWORD *)v16 + 19), KeyNodeInformation, Heap, *v90, v90);
          v49 = v89;
        }
        else
        {
          v49 = v84;
          v50 = (__int64)(v16 + 11);
        }
        v84 = v49;
        if ( v28 < 0 )
        {
          if ( v28 != -2147483622 )
            goto LABEL_66;
          v19 = v80;
          v83 = 0;
          if ( v80 <= 0 )
          {
            *((_DWORD *)v16 + 19) += v80;
            v81 = 1;
            v83 = 0;
            v84 = v49;
          }
          else
          {
            *((_DWORD *)v16 + 20) = 1;
          }
        }
        else
        {
          v16[8] = v50;
          v28 = 0;
          v19 = v80;
          v83 = 1;
          v84 = v49;
        }
        goto LABEL_20;
      }
    }
    v28 = -2147483622;
LABEL_20:
    v33 = (void *)v16[6];
    if ( !v33 )
      goto LABEL_21;
    if ( v16[47] )
      goto LABEL_23;
    if ( *((_DWORD *)v16 + 98) )
      goto LABEL_21;
    v41 = (__int64)(v16 + 50);
    v28 = NtEnumerateKey(v33, *((_DWORD *)v16 + 97), KeyNodeInformation, v16 + 50, 0x120u, (PULONG)v16 + 96);
    if ( v28 == -2147483643 )
    {
      v73 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *((unsigned int *)v16 + 96));
      v41 = (__int64)v73;
      if ( !v73 )
      {
        v19 = v80;
        v28 = -1073741801;
        goto LABEL_21;
      }
      v28 = NtEnumerateKey(v33, *((_DWORD *)v16 + 97), KeyNodeInformation, v73, *((_DWORD *)v16 + 96), (PULONG)v16 + 96);
    }
    if ( v28 >= 0 )
    {
      v16[47] = v41;
      goto LABEL_23;
    }
    v19 = v80;
    if ( v28 == -2147483622 )
    {
      if ( v80 <= 0 )
      {
        *((_DWORD *)v16 + 97) += v80;
        v34 = 1;
        goto LABEL_22;
      }
      *((_DWORD *)v16 + 98) = 1;
    }
LABEL_21:
    v34 = v81;
LABEL_22:
    if ( v83 )
    {
LABEL_23:
      v19 = v80;
      if ( *((_DWORD *)v16 + 20) && *((_DWORD *)v16 + 98) && v80 < 0 )
        v23 = a3;
      v35 = v16[47];
      if ( v35 && (v36 = v16[8]) != 0 )
      {
        String1 = 0LL;
        String2.Buffer = (PWCH)(v35 + 24);
        *(_QWORD *)&String2.Length = 0LL;
        String2.Length = *(_WORD *)(v35 + 20);
        String1.Buffer = (PWCH)(v36 + 24);
        String1.Length = *(_WORD *)(v36 + 20);
        v37 = v80 * RtlCompareUnicodeString(&String1, &String2, 1u);
        if ( v37 < 0 )
        {
          v39 = v16[3] & 0xFFFFFFF9 | 2;
LABEL_82:
          v38 = 8LL;
          goto LABEL_29;
        }
        if ( v37 <= 0 )
        {
          v59 = *((_DWORD *)v16 + 97);
          if ( v59 || v80 >= 0 )
            *((_DWORD *)v16 + 97) = v80 + v59;
          else
            *((_DWORD *)v16 + 98) = 1;
          EnumSubtreeStateClear((void **)v16 + 47);
          v38 = 8LL;
          v39 = v16[3] & 0xFFFFFFF9 | 2;
        }
        else
        {
          v38 = 47LL;
          v39 = v16[3] & 0xFFFFFFF9 | 4;
        }
      }
      else
      {
        if ( !v16[8] && !v35 )
        {
          *((_DWORD *)v16 + 14) = a3;
          goto LABEL_67;
        }
        v42 = *((_DWORD *)v16 + 6);
        if ( !v35 )
        {
          v39 = v42 & 0xFFFFFFF9 | 2;
          goto LABEL_82;
        }
        v38 = 47LL;
        v39 = v42 & 0xFFFFFFF9 | 4;
      }
LABEL_29:
      v29 = &v16[v38];
      *((_DWORD *)v16 + 6) = v39;
      v40 = HIDWORD(v16[v38 + 1]);
      if ( v40 || v80 >= 0 )
        *((_DWORD *)v29 + 3) = v80 + v40;
      else
        *((_DWORD *)v29 + 4) = 1;
      v26 = (unsigned int)v87;
      v27 = 1;
      ResultLength = v84;
      v28 = 0;
      v86 = 1;
      v23 += v80;
    }
    else
    {
      if ( !v34 )
        break;
      v27 = v86;
      v23 += v19;
      v26 = (unsigned int)v87;
      ResultLength = v84;
    }
  }
  v15 = v28;
  if ( v28 < 0 )
    goto LABEL_67;
  if ( !*((_DWORD *)v16 + 20) || !*((_DWORD *)v16 + 98) )
    v85 = 0;
  *((_DWORD *)v16 + 14) = a3;
  *(_QWORD *)a5 = *(_QWORD *)*v29;
  *(_DWORD *)(a5 + 8) = *(_DWORD *)(*v29 + 8);
  v43 = (_QWORD *)*v29;
  if ( a4 == 1 )
  {
    *(_DWORD *)(a5 + 12) = *((_DWORD *)v43 + 3);
    *(_DWORD *)(a5 + 16) = *(_DWORD *)(*v29 + 16);
    *(_DWORD *)(a5 + 20) = *(_DWORD *)(*v29 + 20);
    if ( a6 >= 0x20 )
    {
      v44 = *(_DWORD *)(*v29 + 20) + *(_DWORD *)(*v29 + 16) + 30;
      goto LABEL_54;
    }
    v15 = -1073741789;
  }
  else
  {
    *(_DWORD *)(a5 + 12) = *((_DWORD *)v43 + 5);
    if ( a6 < 0x18 )
    {
      v15 = -1073741789;
      goto LABEL_67;
    }
    v44 = *(_DWORD *)(*v29 + 20) + 22;
LABEL_54:
    *a7 = v44;
    if ( a6 < v44 )
    {
      v15 = -2147483643;
      goto LABEL_67;
    }
    v45 = *(unsigned int *)(*v29 + 20);
    v46 = (char *)(*v29 + 24);
    if ( a4 != 1 )
    {
      v47 = (void *)(a5 + 16);
      goto LABEL_57;
    }
    memcpy_0((void *)(a5 + 24), v46, v45);
    v77 = (_QWORD *)*v29;
    v78 = *(unsigned int *)(*v29 + 12);
    if ( (int)v78 >= 0 )
    {
      v45 = *((unsigned int *)v77 + 4);
      v46 = (char *)v77 + v78;
      v47 = (void *)(v78 + a5);
LABEL_57:
      memcpy_0(v47, v46, v45);
    }
    v48 = (__int64 *)*v29;
    v15 = 0;
    if ( *v29 && v48 != v29 + 3 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48);
    *v29 = 0LL;
  }
LABEL_67:
  v17 = v85;
  v8 = a1;
LABEL_68:
  v51 = v88;
  if ( v88 )
  {
    v52 = v17 ? EnumStateInit((_DWORD)v88, 0, 0, 1, 0LL) : EnumStateCopy(v88, v16);
    if ( v52 < 0 )
      EnumStateClear(v51);
  }
  if ( v17 )
  {
    RtlEnterCriticalSection(v7);
    v53 = *(_QWORD **)(v8 + 72);
    if ( v53 )
    {
      v54 = NtCurrentTeb()->ClientId.UniqueThread;
      for ( k = *(_QWORD **)(v8 + 72); k; k = (_QWORD *)*k )
      {
        if ( (unsigned int)v54 == k[2] )
        {
          if ( k != v53 )
          {
            v75 = (_QWORD *)k[1];
            v76 = (_QWORD *)*k;
            if ( v75 )
              *v75 = v76;
            if ( v76 )
              v76[1] = v75;
            StateObjectListAdd(v8 + 48, k);
          }
          for ( m = (_QWORD *)k[3]; m; m = (_QWORD *)*m )
          {
            if ( a2 == (void *)m[2] )
            {
              if ( m != (_QWORD *)k[3] )
              {
                v65 = (_QWORD *)m[1];
                v66 = (_QWORD *)*m;
                if ( v65 )
                  *v65 = v66;
                if ( v66 )
                  v66[1] = v65;
                v67 = k[3];
                if ( v67 )
                {
                  *m = v67;
                  *(_QWORD *)(k[3] + 8LL) = m;
                }
                k[3] = m;
                m[1] = 0LL;
              }
              v58 = (_QWORD *)*m;
              k[3] = *m;
              if ( v58 )
                v58[1] = 0LL;
              EnumStateClear(m);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, m);
              goto LABEL_92;
            }
          }
          break;
        }
      }
    }
LABEL_92:
    RtlLeaveCriticalSection(v7);
  }
LABEL_93:
  RtlLeaveCriticalSection(v7);
  return (unsigned int)v15;
}
