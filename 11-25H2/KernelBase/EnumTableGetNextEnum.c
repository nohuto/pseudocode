/*
 * XREFs of EnumTableGetNextEnum @ 0x180050F20
 * Callers:
 *     BaseRegEnumKeyOld @ 0x180051C50 (BaseRegEnumKeyOld.c)
 * Callees:
 *     EnumStateClear @ 0x18004C594 (EnumStateClear.c)
 *     BaseRegGetKeySemantics @ 0x1800501A0 (BaseRegGetKeySemantics.c)
 *     EnumStateInit @ 0x180050858 (EnumStateInit.c)
 *     EnumStateCopy @ 0x180052D90 (EnumStateCopy.c)
 *     EnumSubtreeStateClear @ 0x1800530C0 (EnumSubtreeStateClear.c)
 *     ClassKeyCountSubKeys @ 0x180053108 (ClassKeyCountSubKeys.c)
 *     StateObjectListAdd @ 0x180053684 (StateObjectListAdd.c)
 *     EnumTableGetRootState @ 0x180053954 (EnumTableGetRootState.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  int v8; // r15d
  __int64 *v11; // rbx
  HANDLE UniqueThread; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // r9
  __int64 *i; // rdx
  HANDLE v16; // rdx
  _QWORD *k; // r14
  unsigned int v18; // eax
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 *v21; // rax
  int KeySemantics; // edi
  HANDLE v23; // r9
  _QWORD *j; // rdx
  int v25; // r14d
  _QWORD *v26; // rdi
  int v27; // eax
  int v28; // r13d
  int v29; // eax
  int v30; // ecx
  int v31; // r12d
  unsigned int v32; // eax
  unsigned int v33; // ecx
  int v34; // eax
  NTSTATUS v35; // r15d
  _QWORD *v36; // r8
  void *v37; // r13
  void *v38; // r13
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rdx
  int v42; // eax
  unsigned int v43; // eax
  int v44; // eax
  ULONG v45; // edx
  int v46; // eax
  __int64 v47; // r14
  int v48; // r9d
  _QWORD *v49; // rax
  unsigned int v50; // edx
  size_t v51; // r8
  char *v52; // rdx
  void *v53; // rcx
  _QWORD *v54; // r8
  int v55; // eax
  ULONG v56; // edx
  int v57; // edi
  int v58; // eax
  HANDLE v59; // r8
  _QWORD *m; // rdx
  _QWORD *n; // rbx
  _QWORD *v63; // rax
  _QWORD *v64; // rcx
  _QWORD *v65; // rax
  __int64 v66; // rax
  _QWORD *v67; // rcx
  _QWORD *v68; // rax
  __int64 *Heap; // rax
  __int64 *v70; // r15
  char Length; // al
  __int64 v72; // rax
  _QWORD *v73; // rcx
  _QWORD *v74; // rax
  _QWORD *v75; // rcx
  _QWORD *v76; // rax
  _QWORD *v77; // r8
  _QWORD *v78; // rax
  PVOID v79; // rax
  _QWORD *v80; // rcx
  __int64 v81; // rax
  int v82; // r8d
  int v83; // r9d
  int v84; // [rsp+30h] [rbp-D0h]
  int v86; // [rsp+38h] [rbp-C8h]
  UNICODE_STRING String1; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h]
  int v89; // [rsp+58h] [rbp-A8h]
  void *v90; // [rsp+60h] [rbp-A0h] BYREF
  int v91; // [rsp+68h] [rbp-98h]
  UNICODE_STRING String2; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v93; // [rsp+80h] [rbp-80h]
  int v94; // [rsp+84h] [rbp-7Ch]
  __int64 v95; // [rsp+88h] [rbp-78h]
  unsigned int *v96; // [rsp+90h] [rbp-70h]
  void *v97; // [rsp+98h] [rbp-68h]
  _BYTE v98[400]; // [rsp+A0h] [rbp-60h] BYREF

  v95 = a5;
  v8 = 0;
  v96 = a7;
  v94 = a4;
  v11 = 0LL;
  v97 = a2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v13 = *(_QWORD **)(a1 + 72);
  v14 = v13;
  v90 = 0LL;
  while ( v14 )
  {
    if ( (unsigned int)UniqueThread == v14[2] )
    {
      if ( v14 != v13 )
      {
        v73 = (_QWORD *)v14[1];
        v74 = (_QWORD *)*v14;
        if ( v73 )
          *v73 = v74;
        if ( v74 )
          v74[1] = v73;
        StateObjectListAdd(a1 + 48, v14);
      }
      for ( i = (__int64 *)v14[3]; i; i = (__int64 *)*i )
      {
        if ( a2 == (void *)i[2] )
        {
          if ( i != (__int64 *)v14[3] )
          {
            v20 = (_QWORD *)i[1];
            v21 = (__int64 *)*i;
            if ( v20 )
              *v20 = v21;
            if ( v21 )
              v21[1] = (__int64)v20;
            StateObjectListAdd(v14, i);
          }
          v11 = i;
          KeySemantics = 0;
          if ( (i[3] & 8) != 0 )
          {
            v23 = NtCurrentTeb()->ClientId.UniqueThread;
            for ( j = *(_QWORD **)(a1 + 72); ; j = (_QWORD *)*j )
            {
              if ( !j )
              {
                j = 0LL;
                goto LABEL_28;
              }
              if ( (unsigned int)v23 == j[2] )
                break;
            }
            if ( j != *(_QWORD **)(a1 + 72) )
            {
              v67 = (_QWORD *)j[1];
              v68 = (_QWORD *)*j;
              if ( v67 )
                *v67 = v68;
              if ( v68 )
                v68[1] = v67;
              StateObjectListAdd(a1 + 48, j);
            }
LABEL_28:
            v90 = j + 7;
          }
          goto LABEL_29;
        }
      }
      break;
    }
    v14 = (_QWORD *)*v14;
  }
  dword_1803AF468 = 1;
  v16 = NtCurrentTeb()->ClientId.UniqueThread;
  for ( k = *(_QWORD **)(a1 + 72); k; k = (_QWORD *)*k )
  {
    if ( (unsigned int)v16 == k[2] )
    {
      if ( k != *(_QWORD **)(a1 + 72) )
      {
        v75 = (_QWORD *)k[1];
        v76 = (_QWORD *)*k;
        if ( v75 )
          *v75 = v76;
        if ( v76 )
          v76[1] = v75;
        StateObjectListAdd(a1 + 48, k);
      }
      goto LABEL_148;
    }
  }
  k = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2E8uLL);
  if ( !k )
  {
    KeySemantics = -1073741801;
    goto LABEL_29;
  }
  v18 = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
  *k = 0LL;
  k[1] = 0LL;
  k[2] = v18;
  k[3] = 0LL;
  EnumStateInit(k + 7, 0LL, 0, 1, 0LL);
  v19 = *(_QWORD *)(a1 + 72);
  if ( v19 )
  {
    *k = v19;
    *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) = k;
  }
  *(_QWORD *)(a1 + 72) = k;
  k[1] = 0LL;
LABEL_148:
  Heap = (__int64 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2B0uLL);
  v70 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x2B0uLL);
    *(_DWORD *)(&String1.MaximumLength + 1) = 0;
    String2 = 0LL;
    String1.Buffer = (PWCH)0x18A00000000LL;
    memset_0(v98, 0, 0x18AuLL);
    P = v98;
    *(_DWORD *)&String1.Length = 0;
    KeySemantics = BaseRegGetKeySemantics(a2, &String2, (int *)&String1);
    if ( KeySemantics < 0 )
      goto LABEL_153;
    KeySemantics = EnumStateInit(v70, a2, a3, a3 == 0, &String1);
    Length = String1.Length;
    if ( (String1.Length & 0x20) != 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Length = String1.Length;
    }
    if ( KeySemantics >= 0 )
    {
      if ( (Length & 0x10) != 0 && (int)EnumTableGetRootState(a1, &v90) >= 0 )
        EnumStateCopy(v70, v90);
      v72 = k[3];
      v11 = v70;
      if ( v72 )
      {
        *v70 = v72;
        *(_QWORD *)(k[3] + 8LL) = v70;
      }
      k[3] = v70;
      v70[1] = 0LL;
      v8 = 0;
      KeySemantics = 0;
    }
    else
    {
LABEL_153:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v70);
      v8 = 0;
    }
  }
  else
  {
    KeySemantics = -1073741801;
    v8 = 0;
  }
LABEL_29:
  v25 = KeySemantics;
  if ( KeySemantics < 0 || !v11 )
    goto LABEL_118;
  v26 = 0LL;
  v27 = v11[3] & 1;
  v89 = 1;
  v28 = 2 * v27 - 1;
  v84 = v28;
  if ( a3 <= *((_DWORD *)v11 + 14) )
  {
    if ( a3 >= *((_DWORD *)v11 + 14) )
    {
      v8 = 1;
      goto LABEL_34;
    }
    v29 = -1;
  }
  else
  {
    v29 = 1;
  }
  if ( v29 != v28 )
  {
    v82 = a3;
    v83 = 0;
    if ( v29 != -1 )
      v82 = 0;
    LOBYTE(v83) = v29 != -1;
    v25 = EnumStateInit(v11, (HANDLE)v11[4], v82, v83, 0LL);
    if ( v25 < 0 )
      goto LABEL_93;
  }
LABEL_34:
  v30 = *((_DWORD *)v11 + 6);
  v31 = *((_DWORD *)v11 + 14);
  *(_DWORD *)&String1.Length = v31;
  if ( (v30 & 6) == 6 )
  {
    if ( (v30 & 1) == 0 )
    {
      v25 = ClassKeyCountSubKeys(v11[4], v11[5], v11[6]);
      if ( v25 < 0 )
        goto LABEL_93;
      v32 = a3;
      if ( a3 >= *(_DWORD *)&String1.Length )
      {
        v25 = -2147483622;
        goto LABEL_93;
      }
      v28 = -1;
      v31 = *(_DWORD *)&String1.Length - 1;
      v84 = -1;
      goto LABEL_38;
    }
    v28 = 1;
    v84 = 1;
  }
  else if ( v8 )
  {
    v31 = 0;
    v25 = EnumStateInit(v11, (HANDLE)v11[4], 0, 1, 0LL);
    if ( v25 < 0 )
      goto LABEL_93;
    v28 = 1;
    *((_DWORD *)v11 + 6) |= 1u;
    v84 = 1;
  }
  else
  {
    v31 += v28;
  }
  v32 = a3;
LABEL_38:
  v33 = v32 + v28;
  v25 = -2147483622;
  v93 = v32 + v28;
  v34 = 0;
  v35 = -2147483622;
  v91 = 0;
  while ( v31 != v33 )
  {
    *(_DWORD *)&String1.Length = 0;
    v35 = -2147483622;
    v86 = 0;
    if ( v34 )
    {
      v36 = (_QWORD *)*v26;
      if ( *v26 && v36 != v26 + 3 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
      *v26 = 0LL;
    }
    v37 = (void *)v11[5];
    if ( !v37 )
      goto LABEL_44;
    if ( !v11[8] )
    {
      if ( *((_DWORD *)v11 + 20) )
        goto LABEL_44;
      v56 = *((_DWORD *)v11 + 19);
      *(_QWORD *)&String1.Length = v11 + 11;
      v35 = NtEnumerateKey(v37, v56, KeyNodeInformation, v11 + 11, 0x120u, (PULONG)v11 + 18);
      if ( v35 == -2147483643 )
      {
        v79 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *((unsigned int *)v11 + 18));
        *(_QWORD *)&String1.Length = v79;
        if ( !v79 )
        {
          v35 = -1073741801;
LABEL_92:
          v25 = v35;
          goto LABEL_93;
        }
        v35 = NtEnumerateKey(
                v37,
                *((_DWORD *)v11 + 19),
                KeyNodeInformation,
                v79,
                *((_DWORD *)v11 + 18),
                (PULONG)v11 + 18);
      }
      if ( v35 < 0 )
      {
        *(_DWORD *)&String1.Length = 0;
        if ( v35 != -2147483622 )
          goto LABEL_92;
        if ( v84 <= 0 )
        {
          *((_DWORD *)v11 + 19) += v84;
          v86 = 1;
          *(_DWORD *)&String1.Length = 0;
        }
        else
        {
          *((_DWORD *)v11 + 20) = 1;
        }
        goto LABEL_44;
      }
      v11[8] = *(_QWORD *)&String1.Length;
      v35 = 0;
    }
    *(_DWORD *)&String1.Length = 1;
LABEL_44:
    v38 = (void *)v11[6];
    if ( !v38 )
      goto LABEL_45;
    if ( v11[47] )
      goto LABEL_47;
    if ( *((_DWORD *)v11 + 98) )
      goto LABEL_45;
    v45 = *((_DWORD *)v11 + 97);
    *(_QWORD *)&String2.Length = v11 + 50;
    v35 = NtEnumerateKey(v38, v45, KeyNodeInformation, v11 + 50, 0x120u, (PULONG)v11 + 96);
    if ( v35 == -2147483643 )
    {
      *(_QWORD *)&String2.Length = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *((unsigned int *)v11 + 96));
      if ( !*(_QWORD *)&String2.Length )
      {
        v35 = -1073741801;
        goto LABEL_45;
      }
      v35 = NtEnumerateKey(
              v38,
              *((_DWORD *)v11 + 97),
              KeyNodeInformation,
              *(PVOID *)&String2.Length,
              *((_DWORD *)v11 + 96),
              (PULONG)v11 + 96);
    }
    if ( v35 >= 0 )
    {
      v11[47] = *(_QWORD *)&String2.Length;
      goto LABEL_47;
    }
    if ( v35 == -2147483622 )
    {
      if ( v84 <= 0 )
      {
        *((_DWORD *)v11 + 97) += v84;
        v39 = 1;
        goto LABEL_46;
      }
      *((_DWORD *)v11 + 98) = 1;
    }
LABEL_45:
    v39 = v86;
LABEL_46:
    if ( *(_DWORD *)&String1.Length )
    {
LABEL_47:
      if ( *((_DWORD *)v11 + 20) && *((_DWORD *)v11 + 98) && v84 < 0 )
        v31 = a3;
      v40 = v11[47];
      if ( v40 && (v41 = v11[8], v26 = v11 + 8, v41) )
      {
        *(_QWORD *)&String2.Length = 0LL;
        String2.Buffer = (PWCH)(v40 + 24);
        String1 = 0LL;
        String2.Length = *(_WORD *)(v40 + 20);
        String1.Buffer = (PWCH)(v41 + 24);
        String1.Length = *(_WORD *)(v41 + 20);
        v42 = v84 * RtlCompareUnicodeString(&String1, &String2, 1u);
        if ( v42 < 0 )
          goto LABEL_85;
        if ( v42 <= 0 )
        {
          v55 = *((_DWORD *)v11 + 97);
          if ( v55 || v84 >= 0 )
            *((_DWORD *)v11 + 97) = v84 + v55;
          else
            *((_DWORD *)v11 + 98) = 1;
          EnumSubtreeStateClear(v11 + 47);
          v26 = v11 + 8;
LABEL_85:
          v46 = *((_DWORD *)v11 + 6);
LABEL_86:
          v43 = v46 & 0xFFFFFFF9 | 2;
          goto LABEL_53;
        }
        v26 = v11 + 47;
        v43 = v11[3] & 0xFFFFFFF9 | 4;
      }
      else
      {
        v26 = v11 + 8;
        if ( !v11[8] && !v40 )
        {
          *((_DWORD *)v11 + 14) = a3;
          goto LABEL_93;
        }
        v46 = *((_DWORD *)v11 + 6);
        if ( !v40 )
          goto LABEL_86;
        v26 = v11 + 47;
        v43 = v46 & 0xFFFFFFF9 | 4;
      }
LABEL_53:
      *((_DWORD *)v11 + 6) = v43;
      v44 = *((_DWORD *)v26 + 3);
      if ( v44 || v84 >= 0 )
        *((_DWORD *)v26 + 3) = v84 + v44;
      else
        *((_DWORD *)v26 + 4) = 1;
      v33 = v93;
      v35 = 0;
      v31 += v84;
      v34 = 1;
      v91 = 1;
    }
    else
    {
      if ( !v39 )
        break;
      v31 += v84;
      v34 = v91;
      v33 = v93;
    }
  }
  v25 = v35;
  if ( v35 < 0 )
    goto LABEL_93;
  if ( !*((_DWORD *)v11 + 20) || !*((_DWORD *)v11 + 98) )
    v89 = 0;
  v47 = v95;
  v48 = v94;
  *((_DWORD *)v11 + 14) = a3;
  *(_QWORD *)v47 = *(_QWORD *)*v26;
  *(_DWORD *)(v47 + 8) = *(_DWORD *)(*v26 + 8LL);
  v49 = (_QWORD *)*v26;
  if ( v48 == 1 )
  {
    *(_DWORD *)(v47 + 12) = *((_DWORD *)v49 + 3);
    *(_DWORD *)(v47 + 16) = *(_DWORD *)(*v26 + 16LL);
    *(_DWORD *)(v47 + 20) = *(_DWORD *)(*v26 + 20LL);
    if ( a6 >= 0x20 )
    {
      v50 = *(_DWORD *)(*v26 + 20LL) + *(_DWORD *)(*v26 + 16LL) + 30;
      goto LABEL_76;
    }
    v25 = -1073741789;
  }
  else
  {
    *(_DWORD *)(v47 + 12) = *((_DWORD *)v49 + 5);
    if ( a6 < 0x18 )
    {
      v25 = -1073741789;
      goto LABEL_93;
    }
    v50 = *(_DWORD *)(*v26 + 20LL) + 22;
LABEL_76:
    *v96 = v50;
    if ( a6 < v50 )
    {
      v25 = -2147483643;
      goto LABEL_93;
    }
    v51 = *(unsigned int *)(*v26 + 20LL);
    v52 = (char *)(*v26 + 24LL);
    if ( v48 != 1 )
    {
      v53 = (void *)(v47 + 16);
      goto LABEL_79;
    }
    memcpy_0((void *)(v47 + 24), v52, v51);
    v80 = (_QWORD *)*v26;
    v81 = *(unsigned int *)(*v26 + 12LL);
    if ( (int)v81 >= 0 )
    {
      v51 = *((unsigned int *)v80 + 4);
      v52 = (char *)v80 + v81;
      v53 = (void *)(v81 + v47);
LABEL_79:
      memcpy_0(v53, v52, v51);
    }
    v54 = (_QWORD *)*v26;
    v25 = 0;
    if ( *v26 && v54 != v26 + 3 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v54);
    *v26 = 0LL;
  }
LABEL_93:
  v57 = v89;
  if ( v90 )
  {
    v58 = v89 ? EnumStateInit(v90, 0LL, 0, 1, 0LL) : EnumStateCopy(v90, v11);
    if ( v58 < 0 )
      EnumStateClear(v90);
  }
  if ( v57 )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
    if ( *(_QWORD *)(a1 + 72) )
    {
      v59 = NtCurrentTeb()->ClientId.UniqueThread;
      for ( m = *(_QWORD **)(a1 + 72); m; m = (_QWORD *)*m )
      {
        if ( (unsigned int)v59 == m[2] )
        {
          if ( m != *(_QWORD **)(a1 + 72) )
          {
            v77 = (_QWORD *)m[1];
            v78 = (_QWORD *)*m;
            if ( v77 )
              *v77 = v78;
            if ( v78 )
              v78[1] = v77;
            StateObjectListAdd(a1 + 48, m);
          }
          for ( n = (_QWORD *)m[3]; n; n = (_QWORD *)*n )
          {
            if ( v97 == (void *)n[2] )
            {
              if ( n != (_QWORD *)m[3] )
              {
                v64 = (_QWORD *)n[1];
                v65 = (_QWORD *)*n;
                if ( v64 )
                  *v64 = v65;
                if ( v65 )
                  v65[1] = v64;
                v66 = m[3];
                if ( v66 )
                {
                  *n = v66;
                  *(_QWORD *)(m[3] + 8LL) = n;
                }
                m[3] = n;
                n[1] = 0LL;
              }
              v63 = (_QWORD *)*n;
              m[3] = *n;
              if ( v63 )
                v63[1] = 0LL;
              EnumStateClear(n);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, n);
              goto LABEL_117;
            }
          }
          break;
        }
      }
    }
LABEL_117:
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  }
LABEL_118:
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  return (unsigned int)v25;
}
