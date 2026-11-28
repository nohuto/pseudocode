/*
 * XREFs of BaseRegEnumKeyOld @ 0x1800601F0
 * Callers:
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     RegEnumKeyExA @ 0x1801053F0 (RegEnumKeyExA.c)
 * Callees:
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 *     EnumSubtreeStateClear @ 0x18005F638 (EnumSubtreeStateClear.c)
 *     EnumTableGetNextEnum @ 0x18005F690 (EnumTableGetNextEnum.c)
 *     EnumStateCopy @ 0x1800610D0 (EnumStateCopy.c)
 *     EnumStateInit @ 0x180061408 (EnumStateInit.c)
 *     StateObjectListAdd @ 0x180061714 (StateObjectListAdd.c)
 *     ClassKeyCountSubKeys @ 0x18006173C (ClassKeyCountSubKeys.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegEnumKeyOld(
        HANDLE KeyHandle,
        ULONG Index,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 *a5)
{
  ULONG v7; // edi
  __int64 *p_KeyInformation; // rsi
  __int64 v10; // r12
  KEY_INFORMATION_CLASS v11; // r15d
  NTSTATUS NextEnum; // edi
  __int64 v13; // r9
  __int64 v14; // rcx
  size_t v15; // r8
  void *v16; // rcx
  ULONG Length; // edi
  __int64 UniqueThread; // rcx
  _QWORD *v20; // r9
  int v21; // r8d
  int v22; // eax
  void **i; // rdx
  ULONG v24; // ecx
  int v25; // eax
  int v26; // edi
  int v27; // r11d
  int v28; // r10d
  int v29; // r11d
  int v30; // r9d
  PVOID *v31; // r8
  ULONG *v32; // r10
  int v33; // eax
  NTSTATUS v34; // ecx
  void *v35; // rax
  void *v36; // rax
  void **v37; // r10
  int v38; // eax
  _WORD *v39; // r9
  _WORD *v40; // r8
  int v41; // eax
  __int64 v42; // rcx
  unsigned int v43; // eax
  int v44; // eax
  void **v45; // rax
  int v46; // eax
  _DWORD *v47; // rax
  ULONG v48; // edx
  char *v49; // rax
  size_t v50; // r8
  char *v51; // rdx
  char *v52; // rcx
  void **v53; // rcx
  void **v54; // r8
  int v55; // eax
  void **v56; // rax
  PVOID v57; // r10
  int v58; // eax
  __int64 v59; // rcx
  _QWORD *k; // r8
  __int64 v61; // rdx
  _QWORD *v62; // rax
  _QWORD *m; // rcx
  _QWORD *v64; // rax
  _QWORD *v65; // rcx
  _QWORD *v66; // rax
  __int64 v67; // rcx
  _QWORD *j; // rdx
  void *v69; // rcx
  _QWORD *v70; // rdx
  _QWORD *v71; // rax
  __int64 v72; // rax
  _QWORD *v73; // rcx
  _QWORD *v74; // rax
  __int64 v75; // rdx
  void *v76; // rcx
  void *v77; // rcx
  void *v78; // rcx
  _QWORD *v79; // rcx
  _QWORD *v80; // rax
  _QWORD *v81; // rcx
  _QWORD *v82; // rax
  NTSTATUS v83; // eax
  _QWORD *v84; // rdx
  __int64 v85; // rax
  void *v86; // rdx
  ULONG v87; // r8d
  void **v88; // [rsp+48h] [rbp-C0h]
  int v90; // [rsp+54h] [rbp-B4h]
  ULONG ResultLength; // [rsp+58h] [rbp-B0h] BYREF
  int v92; // [rsp+5Ch] [rbp-ACh]
  __int64 v93; // [rsp+60h] [rbp-A8h]
  PVOID Heap; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v95; // [rsp+70h] [rbp-98h]
  PVOID v96; // [rsp+78h] [rbp-90h] BYREF
  void **v97; // [rsp+80h] [rbp-88h]
  void **v98; // [rsp+88h] [rbp-80h] BYREF
  int v99; // [rsp+90h] [rbp-78h]
  void *v100; // [rsp+98h] [rbp-70h]
  int v101; // [rsp+A0h] [rbp-68h]
  int v102; // [rsp+A4h] [rbp-64h]
  PVOID P; // [rsp+A8h] [rbp-60h]
  ULONG v104; // [rsp+B0h] [rbp-58h]
  unsigned int *v105; // [rsp+B8h] [rbp-50h]
  UNICODE_STRING String1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v107; // [rsp+D0h] [rbp-38h]
  PULONG v108; // [rsp+D8h] [rbp-30h]
  void **v109; // [rsp+E0h] [rbp-28h]
  void **v110; // [rsp+E8h] [rbp-20h]
  UNICODE_STRING String2; // [rsp+F0h] [rbp-18h] BYREF
  __int64 KeyInformation; // [rsp+108h] [rbp+0h] BYREF
  int v113; // [rsp+110h] [rbp+8h]
  int v114; // [rsp+114h] [rbp+Ch]
  _DWORD v115[2]; // [rsp+118h] [rbp+10h] BYREF
  char v116[264]; // [rsp+120h] [rbp+18h] BYREF

  v107 = a5;
  ResultLength = 0;
  v7 = Index;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
      return PerfRegEnumKey(KeyHandle, v7, a3, 0LL, a4, a5);
    else
      return 87;
  }
  p_KeyInformation = &KeyInformation;
  v10 = *((_QWORD *)a4 + 1);
  v11 = v10 != 0;
  if ( ((unsigned __int8)KeyHandle & 2) == 0 )
    goto LABEL_5;
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  v98 = 0LL;
  RtlEnterCriticalSection(&CriticalSection);
  UniqueThread = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
  v20 = (_QWORD *)qword_1803B0368;
  v100 = 0LL;
  Heap = 0LL;
  while ( 1 )
  {
    v21 = 1;
    v102 = 1;
    if ( !v20 )
      break;
    if ( UniqueThread == v20[2] )
    {
      if ( v20 != (_QWORD *)qword_1803B0368 )
      {
        v79 = (_QWORD *)v20[1];
        v80 = (_QWORD *)*v20;
        if ( v79 )
          *v79 = v80;
        if ( v80 )
          v80[1] = v79;
        StateObjectListAdd(&xmmword_1803B0350, v20);
      }
      for ( i = (void **)v20[3]; i; i = (void **)*i )
      {
        if ( KeyHandle == i[2] )
        {
          if ( i != (void **)v20[3] )
          {
            v65 = i[1];
            v66 = *i;
            if ( v65 )
              *v65 = v66;
            if ( v66 )
              v66[1] = v65;
            StateObjectListAdd(v20, i);
          }
          NextEnum = 0;
          v88 = i;
          if ( ((_BYTE)i[3] & 8) == 0 )
            goto LABEL_25;
          v67 = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
          for ( j = (_QWORD *)qword_1803B0368; ; j = (_QWORD *)*j )
          {
            if ( !j )
              goto LABEL_149;
            if ( v67 == j[2] )
              break;
          }
          if ( j == (_QWORD *)qword_1803B0368 )
          {
LABEL_149:
            v69 = j + 7;
            i = v88;
            v100 = v69;
            goto LABEL_26;
          }
          v73 = (_QWORD *)j[1];
          v74 = (_QWORD *)*j;
          if ( v73 )
            *v73 = v74;
          if ( v74 )
            v74[1] = v73;
          StateObjectListAdd(&xmmword_1803B0350, j);
          v76 = (void *)(v75 + 56);
          i = v88;
          v100 = v76;
          goto LABEL_26;
        }
      }
      break;
    }
    v20 = (_QWORD *)*v20;
  }
  v22 = EnumTableAddKey((__int64)&gClassesEnumTable, KeyHandle, v7, &v98, (__int64)&Heap);
  i = v98;
  NextEnum = v22;
  v21 = 1;
  v88 = v98;
  v100 = Heap;
  if ( v22 < 0 || v98 )
  {
LABEL_25:
    if ( NextEnum < 0 )
      goto LABEL_121;
  }
  else
  {
    ResultLength = 0;
  }
LABEL_26:
  if ( !i )
    goto LABEL_121;
  v24 = Index;
  v25 = (_DWORD)i[3] & 1;
  v99 = v21;
  v26 = 2 * v25 - 1;
  v90 = v26;
  if ( Index > *((_DWORD *)i + 14) )
  {
    v27 = v21;
    goto LABEL_29;
  }
  if ( Index < *((_DWORD *)i + 14) )
  {
    v27 = -1;
LABEL_29:
    v28 = 0;
    if ( v27 != v26 )
    {
      v86 = i[4];
      v87 = Index;
      if ( v27 != -1 )
        v87 = 0;
      NextEnum = EnumStateInit((_DWORD)v88, (_DWORD)v86, v87, v27 != -1, 0LL);
      if ( NextEnum < 0 )
        goto LABEL_93;
      v24 = Index;
      v28 = 0;
      i = v88;
      v21 = 1;
      v26 = v90;
    }
    goto LABEL_30;
  }
  v28 = v21;
LABEL_30:
  v29 = *((_DWORD *)i + 14);
  v30 = *((_DWORD *)i + 6);
  LODWORD(v93) = v29;
  LODWORD(v96) = v29;
  if ( (v30 & 6) == 6 )
  {
    if ( (v30 & 1) != 0 )
    {
      v26 = v21;
      v90 = v21;
    }
    else
    {
      NextEnum = ClassKeyCountSubKeys((unsigned int)v88[4], (unsigned int)i[5], (unsigned int)i[6], v30, (__int64)&v96);
      if ( NextEnum < 0 )
        goto LABEL_93;
      v24 = Index;
      if ( Index >= (unsigned int)v96 )
      {
        NextEnum = -2147483622;
        goto LABEL_93;
      }
      i = v88;
      v29 = (_DWORD)v96 - 1;
      v26 = -1;
      LODWORD(v93) = (_DWORD)v96 - 1;
      v90 = -1;
    }
  }
  else if ( v28 )
  {
    NextEnum = EnumStateInit((_DWORD)v88, (unsigned int)i[4], 0, v21, 0LL);
    if ( NextEnum < 0 )
      goto LABEL_93;
    i = v88;
    v26 = 1;
    v24 = Index;
    v90 = 1;
    *((_DWORD *)v88 + 6) |= 1u;
    v29 = 0;
    LODWORD(v93) = 0;
  }
  else
  {
    v29 += v26;
    LODWORD(v93) = v29;
  }
  v31 = 0LL;
  v32 = (ULONG *)(i + 9);
  v104 = v26 + v24;
  v97 = 0LL;
  v109 = i + 11;
  NextEnum = -2147483622;
  Heap = i + 9;
  v98 = i + 47;
  v33 = 0;
  v101 = 0;
  v110 = i + 50;
  v34 = -2147483622;
  v105 = (unsigned int *)(i + 9);
  P = i + 48;
  v108 = (PULONG)(i + 9);
  while ( v29 != v104 )
  {
    LODWORD(v95) = 0;
    v92 = 0;
    if ( v33 )
    {
      if ( *v31 && *v31 != v31 + 3 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v31);
        i = v88;
        v31 = v97;
        v32 = (ULONG *)Heap;
      }
      *v31 = 0LL;
    }
    v35 = i[5];
    *(_QWORD *)&String1.Length = v35;
    if ( v35 )
    {
      if ( i[8] )
      {
        LODWORD(v95) = 1;
      }
      else if ( !*((_DWORD *)i + 20) )
      {
        v34 = NtEnumerateKey(v35, *((_DWORD *)i + 19), KeyNodeInformation, i + 11, 0x120u, v32);
        if ( v34 == -2147483643 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *v105);
          if ( !Heap )
          {
            v34 = -1073741801;
LABEL_92:
            NextEnum = v34;
            goto LABEL_93;
          }
          v83 = NtEnumerateKey(*(HANDLE *)&String1.Length, *((_DWORD *)v88 + 19), KeyNodeInformation, Heap, *v108, v108);
          v57 = v105;
          v34 = v83;
          v56 = (void **)Heap;
        }
        else
        {
          v56 = v109;
          v57 = Heap;
        }
        Heap = v57;
        if ( v34 < 0 )
        {
          if ( v34 != -2147483622 )
            goto LABEL_92;
          i = v88;
          LODWORD(v95) = 0;
          if ( v90 <= 0 )
          {
            *((_DWORD *)v88 + 19) += v90;
            v92 = 1;
            LODWORD(v95) = 0;
            Heap = v57;
          }
          else
          {
            *((_DWORD *)v88 + 20) = 1;
          }
        }
        else
        {
          i = v88;
          v34 = 0;
          LODWORD(v95) = 1;
          Heap = v57;
          v88[8] = v56;
        }
        goto LABEL_40;
      }
    }
    v34 = -2147483622;
LABEL_40:
    v36 = i[6];
    v37 = i + 47;
    *(_QWORD *)&String1.Length = v36;
    if ( !v36 )
      goto LABEL_41;
    if ( *v37 )
      goto LABEL_43;
    if ( *((_DWORD *)i + 98) )
      goto LABEL_41;
    v34 = NtEnumerateKey(v36, *((_DWORD *)i + 97), KeyNodeInformation, i + 50, 0x120u, (PULONG)i + 96);
    if ( v34 == -2147483643 )
    {
      v96 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)P);
      if ( !v96 )
      {
        i = v88;
        v34 = -1073741801;
LABEL_215:
        v37 = v98;
LABEL_41:
        v38 = v92;
        goto LABEL_42;
      }
      v34 = NtEnumerateKey(
              *(HANDLE *)&String1.Length,
              *((_DWORD *)v88 + 97),
              KeyNodeInformation,
              v96,
              *(_DWORD *)P,
              (PULONG)P);
      v45 = (void **)v96;
    }
    else
    {
      v45 = v110;
    }
    i = v88;
    if ( v34 >= 0 )
    {
      v37 = v98;
      *v98 = v45;
LABEL_43:
      if ( *((_DWORD *)i + 20) && *((_DWORD *)i + 98) && v90 < 0 )
        LODWORD(v93) = Index;
      v39 = *v37;
      if ( *v37 && (v40 = i[8]) != 0LL )
      {
        *(_QWORD *)&String2.Length = 0LL;
        String2.Buffer = v39 + 12;
        String1 = 0LL;
        String2.Length = v39[10];
        String1.Buffer = v40 + 12;
        String1.Length = v40[10];
        v41 = v90 * RtlCompareUnicodeString(&String1, &String2, 1u);
        if ( v41 >= 0 )
        {
          if ( v41 > 0 )
          {
            i = v88;
            v42 = 47LL;
            v43 = (_DWORD)v88[3] & 0xFFFFFFF9 | 4;
            goto LABEL_49;
          }
          v55 = *((_DWORD *)v88 + 97);
          if ( v55 || v90 >= 0 )
            *((_DWORD *)v88 + 97) = v90 + v55;
          else
            *((_DWORD *)v88 + 98) = 1;
          EnumSubtreeStateClear(v98);
        }
        i = v88;
        v46 = *((_DWORD *)v88 + 6);
LABEL_85:
        v42 = 8LL;
        v43 = v46 & 0xFFFFFFF9 | 2;
      }
      else
      {
        if ( !i[8] && !v39 )
        {
          *((_DWORD *)i + 14) = Index;
          goto LABEL_93;
        }
        v46 = *((_DWORD *)i + 6);
        if ( !v39 )
          goto LABEL_85;
        v42 = 47LL;
        v43 = v46 & 0xFFFFFFF9 | 4;
      }
LABEL_49:
      v31 = &i[v42];
      *((_DWORD *)i + 6) = v43;
      v44 = HIDWORD(i[v42 + 1]);
      v97 = &i[v42];
      if ( v44 || v90 >= 0 )
        *((_DWORD *)v31 + 3) = v90 + v44;
      else
        *((_DWORD *)v31 + 4) = 1;
      v33 = 1;
      v34 = 0;
      v101 = 1;
      goto LABEL_52;
    }
    if ( v34 != -2147483622 )
      goto LABEL_215;
    v37 = v88 + 47;
    if ( v90 > 0 )
    {
      *((_DWORD *)v88 + 98) = 1;
      goto LABEL_41;
    }
    *((_DWORD *)v88 + 97) += v90;
    v38 = 1;
LABEL_42:
    if ( (_DWORD)v95 )
      goto LABEL_43;
    v31 = v97;
    if ( !v38 )
      break;
    v33 = v101;
LABEL_52:
    v29 = v90 + v93;
    v32 = (ULONG *)Heap;
    LODWORD(v93) = v90 + v93;
  }
  NextEnum = v34;
  if ( v34 < 0 )
    goto LABEL_93;
  if ( !*((_DWORD *)i + 20) || !*((_DWORD *)i + 98) )
    v99 = 0;
  *((_DWORD *)i + 14) = Index;
  KeyInformation = *(_QWORD *)*v31;
  v113 = *((_DWORD *)*v31 + 2);
  v47 = *v31;
  if ( v10 )
  {
    v114 = v47[3];
    v115[0] = *((_DWORD *)*v31 + 4);
    v115[1] = *((_DWORD *)*v31 + 5);
    v48 = *((_DWORD *)*v31 + 5) + *((_DWORD *)*v31 + 4) + 30;
  }
  else
  {
    v114 = v47[5];
    v48 = *((_DWORD *)*v31 + 5) + 22;
  }
  ResultLength = v48;
  if ( v48 > 0x120 )
  {
    NextEnum = -2147483643;
    goto LABEL_93;
  }
  v49 = (char *)*v31;
  v50 = *((unsigned int *)*v31 + 5);
  v51 = v49 + 24;
  if ( !v10 )
  {
    v52 = (char *)v115;
    goto LABEL_78;
  }
  memcpy_0(v116, v51, v50);
  v53 = v97;
  v84 = *v97;
  v85 = *((unsigned int *)*v97 + 3);
  if ( (int)v85 >= 0 )
  {
    v50 = *((unsigned int *)v84 + 4);
    v51 = (char *)v84 + v85;
    v52 = (char *)&KeyInformation + v85;
LABEL_78:
    memcpy_0(v52, v51, v50);
    v53 = v97;
  }
  v54 = (void **)*v53;
  NextEnum = 0;
  if ( *v53 && v54 != v53 + 3 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v54);
    v53 = v97;
  }
  *v53 = 0LL;
LABEL_93:
  if ( v100 )
  {
    v58 = v99 ? EnumStateInit((_DWORD)v100, 0, 0, 1, 0LL) : EnumStateCopy(v100, v88);
    if ( v58 < 0 )
      EnumStateClear(v100);
  }
  if ( v99 )
  {
    RtlEnterCriticalSection(&CriticalSection);
    if ( qword_1803B0368 )
    {
      v59 = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
      for ( k = (_QWORD *)qword_1803B0368; k; k = (_QWORD *)*k )
      {
        if ( v59 == k[2] )
        {
          if ( k != (_QWORD *)qword_1803B0368 )
          {
            v81 = (_QWORD *)k[1];
            v82 = (_QWORD *)*k;
            if ( v81 )
              *v81 = v82;
            if ( v82 )
              v82[1] = v81;
            StateObjectListAdd(&xmmword_1803B0350, k);
          }
          v62 = (_QWORD *)k[3];
          for ( m = v62; ; m = (_QWORD *)*m )
          {
            P = m;
            if ( !m )
              break;
            if ( KeyHandle == (HANDLE)m[2] )
            {
              if ( m != v62 )
              {
                v70 = (_QWORD *)m[1];
                v71 = (_QWORD *)*m;
                if ( v70 )
                  *v70 = v71;
                if ( v71 )
                  v71[1] = v70;
                v72 = k[3];
                if ( v72 )
                {
                  *m = v72;
                  *(_QWORD *)(k[3] + 8LL) = m;
                }
                k[3] = m;
                m[1] = 0LL;
              }
              v64 = (_QWORD *)*m;
              k[3] = *m;
              if ( v64 )
                v64[1] = 0LL;
              EnumStateClear(m);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              goto LABEL_120;
            }
          }
          break;
        }
      }
    }
LABEL_120:
    RtlLeaveCriticalSection(&CriticalSection);
  }
LABEL_121:
  RtlLeaveCriticalSection(&CriticalSection);
  if ( NextEnum >= 0 && !ResultLength )
  {
    v7 = Index;
LABEL_5:
    v102 = 0;
    NextEnum = NtEnumerateKey(KeyHandle, v7, v11, &KeyInformation, 0x120u, &ResultLength);
  }
  if ( NextEnum == -2147483643 )
  {
    Length = ResultLength;
    p_KeyInformation = (__int64 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( p_KeyInformation )
    {
      if ( v102 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        NextEnum = EnumTableGetNextEnum(
                     (__int64)&gClassesEnumTable,
                     KeyHandle,
                     Index,
                     v11,
                     (__int64)p_KeyInformation,
                     Length,
                     &ResultLength);
      }
      else
      {
        NextEnum = NtEnumerateKey(KeyHandle, Index, v11, p_KeyInformation, Length, &ResultLength);
      }
      goto LABEL_7;
    }
    return 14;
  }
LABEL_7:
  if ( NextEnum < 0 )
    goto LABEL_14;
  v13 = *((_QWORD *)a3 + 1);
  if ( v10 )
  {
    if ( v13 )
    {
      v61 = *((unsigned int *)p_KeyInformation + 5);
      if ( a3[1] >= (unsigned __int64)(v61 + 2)
        && *((_QWORD *)a4 + 1)
        && a4[1] >= (unsigned __int64)*((unsigned int *)p_KeyInformation + 4) + 2 )
      {
        v77 = (void *)*((_QWORD *)a3 + 1);
        *a3 = v61;
        memmove_0(v77, p_KeyInformation + 3, (unsigned __int16)v61);
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
        *a3 += 2;
        v78 = (void *)*((_QWORD *)a4 + 1);
        *a4 = *((_WORD *)p_KeyInformation + 8);
        memmove_0(
          v78,
          (char *)p_KeyInformation + *((unsigned int *)p_KeyInformation + 3),
          *((unsigned int *)p_KeyInformation + 4));
        *(_WORD *)(*((_QWORD *)a4 + 1) + 2 * ((unsigned __int64)*a4 >> 1)) = 0;
        *a4 += 2;
        goto LABEL_12;
      }
    }
    goto LABEL_112;
  }
  if ( !v13 || (v14 = *((unsigned int *)p_KeyInformation + 3), a3[1] < (unsigned __int64)(v14 + 2)) )
  {
LABEL_112:
    NextEnum = -2147483643;
    goto LABEL_12;
  }
  v15 = (unsigned __int16)v14;
  v16 = (void *)*((_QWORD *)a3 + 1);
  *a3 = v15;
  memmove_0(v16, p_KeyInformation + 2, v15);
  *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
  *a3 += 2;
LABEL_12:
  if ( v107 )
    *v107 = *p_KeyInformation;
LABEL_14:
  if ( p_KeyInformation != &KeyInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, p_KeyInformation);
  return RtlNtStatusToDosError(NextEnum);
}
