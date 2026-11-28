/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x18009CAA0
 * Callers:
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64RedirectKeyPathInternal(
        __int64 *a1,
        const UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        __int16 a6)
{
  __int64 *v6; // r13
  _UNICODE_STRING *v7; // r15
  USHORT *v9; // r14
  unsigned int v10; // r8d
  const wchar_t *MaximumLength; // rbx
  __int16 v12; // ax
  __int16 v13; // cx
  __int64 v14; // rdi
  WCHAR *Heap; // rax
  USHORT Length; // si
  int v17; // r8d
  unsigned __int16 *v18; // r11
  unsigned __int16 v19; // di
  USHORT *v20; // r15
  unsigned __int16 v21; // r14
  __int64 v22; // r12
  WCHAR v23; // ax
  USHORT v24; // dx
  int v25; // ecx
  int v26; // eax
  int v27; // r9d
  int v28; // r8d
  int v29; // r10d
  int v30; // r8d
  int v31; // esi
  __int64 v32; // rax
  __int64 v33; // rcx
  PWCH Buffer; // r11
  unsigned __int16 v35; // si
  unsigned __int16 v36; // r9
  __int64 v37; // rcx
  unsigned __int16 v38; // bx
  unsigned __int16 v39; // r13
  PWCH v40; // r12
  unsigned __int16 v41; // di
  WCHAR v42; // r14
  WCHAR v43; // cx
  WCHAR v44; // bx
  bool v45; // zf
  __int64 *v46; // rax
  char v47; // al
  __int64 *v48; // r8
  int v49; // r10d
  int v50; // edx
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rax
  unsigned __int16 v54; // dx
  unsigned __int16 v55; // r9
  char *v56; // r10
  int v57; // r11d
  char v58; // dl
  unsigned __int16 v59; // r8
  unsigned __int16 v60; // r14
  int v61; // esi
  NTSTATUS appended; // ebx
  __int64 v63; // rdi
  __int64 v64; // r10
  __int16 v65; // cx
  USHORT v66; // cx
  unsigned __int16 *v67; // r13
  unsigned __int16 v68; // si
  unsigned __int16 j; // bx
  unsigned int v70; // ecx
  WCHAR v71; // di
  int v72; // r12d
  unsigned int v73; // ecx
  USHORT *v74; // rbx
  unsigned int v75; // eax
  int v76; // r9d
  int v77; // r8d
  wchar_t **v78; // rdi
  __int64 v79; // rcx
  int v80; // r8d
  int k; // r9d
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v85; // r14
  __int64 i; // r8
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int16 v89; // r9
  __int64 v90; // r10
  __int16 v91; // r8
  unsigned __int16 v92; // dx
  unsigned __int16 v93; // r11
  unsigned __int64 v94; // r8
  __int64 v95; // rax
  __int64 v96; // rdx
  WCHAR v97; // ax
  unsigned __int16 v98; // r8
  WCHAR *v99; // rdx
  __int16 v100; // cx
  unsigned __int16 v101; // [rsp+10h] [rbp-10h] BYREF
  __int16 v102; // [rsp+12h] [rbp-Eh]
  unsigned __int16 *v103; // [rsp+18h] [rbp-8h]
  unsigned __int16 v104; // [rsp+20h] [rbp+0h]
  unsigned __int16 v105; // [rsp+22h] [rbp+2h]
  char v106; // [rsp+24h] [rbp+4h]
  int v107; // [rsp+28h] [rbp+8h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp+10h] BYREF
  unsigned __int16 *v109; // [rsp+40h] [rbp+20h]
  int v110; // [rsp+48h] [rbp+28h]
  __int64 *v111; // [rsp+50h] [rbp+30h]
  __int64 v112; // [rsp+58h] [rbp+38h]
  UNICODE_STRING Source; // [rsp+60h] [rbp+40h] BYREF
  __int64 *v114; // [rsp+70h] [rbp+50h]
  USHORT *v115; // [rsp+78h] [rbp+58h]
  PWCH p_Length; // [rsp+80h] [rbp+60h]
  wchar_t **v117; // [rsp+88h] [rbp+68h]
  __int64 v118; // [rsp+90h] [rbp+70h]
  __int16 v119; // [rsp+98h] [rbp+78h]
  _WORD v120[7]; // [rsp+9Ah] [rbp+7Ah]

  v111 = a1;
  *(_DWORD *)(a4 + 2) = 0;
  v6 = a1;
  *(_DWORD *)(a4 + 8) = 0;
  v112 = a4;
  p_Length = &a3->Length;
  *(_BYTE *)a4 = 0;
  v7 = a3;
  DestinationString = 0LL;
  Source = 0LL;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return 3221225485LL;
  if ( a6 == 332 )
  {
    v117 = &off_1801AA128;
    v9 = (USHORT *)&Wowx86NodeString;
    goto LABEL_4;
  }
  if ( a6 != 452 )
    return 3221225485LL;
  v117 = &off_1801AA138;
  v9 = (USHORT *)&WowArmNodeString;
LABEL_4:
  v10 = *v9;
  MaximumLength = (const wchar_t *)a2->MaximumLength;
  v12 = a2->Length / *v9;
  v115 = v9;
  v13 = v10 - 24;
  if ( v10 <= 0x18 )
    v13 = 24 - v10;
  v14 = (unsigned __int16)(v13 * v12);
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (SIZE_T)MaximumLength + v14);
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_DWORD *)&DestinationString.MaximumLength = (unsigned __int16)((_WORD)MaximumLength + v14);
  DestinationString.Buffer = Heap;
  if ( !Heap )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  Length = DestinationString.Length;
  if ( DestinationString.Length >= *v9 )
  {
    v17 = 0;
    v18 = 0LL;
    v107 = 0;
    v19 = 0;
    v109 = 0LL;
    if ( DestinationString.Length >> 1 )
    {
      v20 = v9;
      do
      {
        v21 = 0;
        if ( *v20 >> 1 )
        {
          do
          {
            v22 = v19 + (unsigned int)v21;
            if ( (unsigned int)v22 >= Length >> 1 )
              break;
            LODWORD(MaximumLength) = RtlUpcaseUnicodeChar((*v117)[v21]);
            v23 = RtlUpcaseUnicodeChar(DestinationString.Buffer[v22]);
            Length = DestinationString.Length;
            if ( v23 != (_WORD)MaximumLength )
              break;
            ++v21;
          }
          while ( v21 < (unsigned __int16)(*v20 >> 1) );
          v18 = v109;
          v17 = v107;
        }
        if ( v21 == *v20 >> 1 )
        {
          v52 = v19 + (unsigned int)v21;
          if ( (_DWORD)v52 == Length >> 1 || DestinationString.Buffer[v52] == 92 )
          {
            v103 = v18;
            LOWORD(v17) = v17 + 1;
            v101 = v19;
            v102 = v19 + v21;
            v18 = &v101;
            Length = DestinationString.Length;
            v107 = v17;
            v109 = &v101;
          }
        }
        ++v19;
      }
      while ( v19 < (unsigned __int16)(Length >> 1) );
      v7 = (_UNICODE_STRING *)p_Length;
      if ( v18 )
      {
        v24 = DestinationString.MaximumLength;
        v25 = *v115;
        if ( (unsigned __int16)v25 < 0x18u
          && Length + (unsigned int)(unsigned __int16)v17 * (24 - v25) > DestinationString.MaximumLength )
        {
          appended = -2147483643;
          goto LABEL_96;
        }
        v26 = Length >> 1;
        v27 = (DestinationString.MaximumLength >> 1) - 1;
        v28 = v26 - 1;
        if ( v26 )
        {
          MaximumLength = L"\\WOW6432Node";
          do
          {
            if ( v18 && v28 < v18[1] )
            {
              for ( i = 0LL; i != 12; ++i )
              {
                v87 = v27;
                v29 = v27;
                v88 = 24 - 2 * i;
                --v27;
                DestinationString.Buffer[v87] = *(wchar_t *)((char *)&aWow6432node[-1] + v88);
              }
              v28 = *v18;
              v18 = (unsigned __int16 *)*((_QWORD *)v18 + 1);
            }
            else
            {
              v29 = v27;
              DestinationString.Buffer[v27] = DestinationString.Buffer[v28];
            }
            --v28;
            v27 = v29 - 1;
          }
          while ( v28 >= 0 );
          v24 = DestinationString.MaximumLength;
        }
        v30 = v27 + 1;
        v31 = 0;
        if ( v27 + 1 < v24 >> 1 )
        {
          do
          {
            v32 = v30++;
            v33 = v31++;
            DestinationString.Buffer[v33] = DestinationString.Buffer[v32];
          }
          while ( v30 < DestinationString.MaximumLength >> 1 );
        }
        Length = 2 * v31;
        DestinationString.Length = Length;
      }
      v6 = v111;
    }
  }
  Buffer = DestinationString.Buffer;
  v35 = Length >> 1;
  p_Length = DestinationString.Buffer;
  LOBYTE(MaximumLength) = 0;
  v119 = 0;
  v107 = (int)MaximumLength;
  v36 = 1;
  v104 = 1;
  LODWORD(v109) = 0;
  while ( 2 )
  {
    if ( !v6 )
      goto LABEL_67;
LABEL_31:
    v37 = v6[3];
    v38 = v35;
    v39 = *((_WORD *)v6 + 8) >> 1;
    v40 = Buffer;
    v41 = 0;
    v105 = v35;
    v114 = 0LL;
    v110 = 0;
    v106 = 0;
    while ( 2 )
    {
      v118 = v37;
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_33:
          if ( v41 == v39 )
          {
            if ( v38 && *v40 != 92 && (!v41 || *(_WORD *)(v37 + 2LL * v41 - 2) != 92) )
              goto LABEL_36;
            v114 = v111;
            v110 = (unsigned __int16)(v35 - v38);
          }
          else if ( v41 > v39 )
          {
            goto LABEL_161;
          }
          if ( !v38 )
          {
LABEL_161:
            v47 = v106;
            goto LABEL_48;
          }
LABEL_36:
          if ( v41 == v39 )
            goto LABEL_44;
          v42 = *v40;
          v43 = *(_WORD *)(v37 + 2LL * v41);
          if ( v43 == 42 )
            break;
          v44 = RtlUpcaseUnicodeChar(v43);
          v45 = v44 == RtlUpcaseUnicodeChar(v42);
          v38 = v105;
          if ( !v45 )
            goto LABEL_44;
          if ( *v40 == 92 )
          {
            while ( 1 )
            {
              ++v40;
              v45 = v38-- == 1;
              v105 = v38;
              if ( v45 )
                break;
              if ( *v40 != 92 )
              {
                v37 = v118;
                ++v41;
                goto LABEL_33;
              }
            }
          }
          else
          {
            ++v40;
            v38 = --v105;
          }
          v37 = v118;
          ++v41;
        }
        v97 = RtlUpcaseUnicodeChar(v42);
        v98 = v38;
        if ( v97 == 83 )
        {
          v99 = v40 + 1;
          v98 = v38 - 1;
          if ( v38 != 1 )
          {
            do
            {
              if ( *v99 != 45 && (unsigned __int16)(*v99 - 48) > 9u )
                break;
              ++v99;
              --v98;
            }
            while ( v98 );
          }
        }
        else
        {
          v99 = v40;
        }
        if ( v38 - v98 < 3 )
          break;
        v37 = v118;
        v38 = v98;
        v105 = v98;
        v40 = v99;
        ++v41;
      }
LABEL_44:
      if ( *((_WORD *)v111 + 16) >= v41 )
      {
        v46 = (__int64 *)*v111;
        v111 = v46;
        if ( v46 )
        {
          v37 = v46[3];
          v39 = *((_WORD *)v46 + 8) >> 1;
          continue;
        }
      }
      break;
    }
    v47 = 1;
LABEL_48:
    v48 = v114;
    if ( v114 )
    {
      v35 -= v110;
      HIWORD(v49) = WORD1(v109);
      LOWORD(v49) = v110 + (_WORD)v109;
      v50 = *((_DWORD *)v114 + 9);
      LODWORD(v109) = v49;
      Buffer = &p_Length[(unsigned __int16)v110];
      p_Length = Buffer;
      if ( (v50 & 2) != 0 )
      {
        v51 = v104;
        v120[v104 - 1] = v49;
        goto LABEL_51;
      }
      if ( (v50 & 4) != 0 )
      {
        v51 = v104;
        v120[v104 - 1] = v49 - 12;
LABEL_51:
        v120[v51] = v49;
        v36 = v51 + 2;
        v104 = v36;
      }
      else
      {
        v36 = v104;
      }
      LOBYTE(MaximumLength) = v50 & 1;
      v107 = v50 & 1;
      if ( (v50 & 8) != 0 )
        *(_DWORD *)(v112 + 8) |= 1u;
      v6 = (__int64 *)v48[1];
      v111 = v6;
      if ( !v6 )
      {
        *(_DWORD *)(v112 + 8) |= 0x400u;
        continue;
      }
      goto LABEL_31;
    }
    break;
  }
  v36 = v104;
  LOBYTE(MaximumLength) = v107;
  if ( v47 )
    *(_DWORD *)(v112 + 8) |= 0x400u;
LABEL_67:
  v53 = v36;
  v54 = 2;
  v55 = v36 + 1;
  v104 = v55;
  v120[v53 - 1] = DestinationString.Length >> 1;
  while ( 1 )
  {
    if ( v54 >= v55 )
    {
      v56 = (char *)v112;
      v57 = a5;
      goto LABEL_70;
    }
    if ( *((_WORD *)&v118 + v54 + 3) != v120[v54 - 1] )
      break;
    v54 += 2;
  }
  v56 = (char *)v112;
  v57 = 512;
  a5 = 512;
  *(_DWORD *)(v112 + 8) |= 0xA00u;
LABEL_70:
  v58 = *v56;
  v59 = 2;
  v60 = 1;
  v61 = v55 - 2;
  if ( v61 > 2 )
  {
    do
    {
      if ( *((_WORD *)&v118 + v59 + 3) != v120[v59 - 1] )
        v58 = 1;
      v59 += 2;
    }
    while ( v59 < v61 );
  }
  *v56 = v58;
  if ( (_BYTE)MaximumLength && v57 == 512 )
  {
    if ( v55 > 2u && *((_WORD *)&v118 + v55 + 1) == *((_WORD *)&v118 + v55 + 2) )
    {
      *v56 = 1;
      goto LABEL_75;
    }
LABEL_73:
    appended = 0;
    if ( !v58 )
      goto LABEL_96;
    LOBYTE(MaximumLength) = v107;
  }
  else
  {
    if ( v55 <= 2u )
      goto LABEL_73;
    v100 = *((_WORD *)&v118 + v55 + 2);
    if ( *((_WORD *)&v118 + v55 + 1) == v100 || v100 == *((_WORD *)&v118 + v55 + 3) )
      goto LABEL_73;
    *v56 = 1;
  }
LABEL_75:
  v63 = v55;
  while ( 2 )
  {
    if ( v60 < v55 )
    {
      v89 = v120[v60 - 1];
      v90 = *((unsigned __int16 *)&v118 + v60 + 3);
      v91 = v89 - v90;
      if ( v60 != 4 )
      {
        if ( v60 == 1 )
          goto LABEL_145;
        if ( v60 != 2 )
        {
          if ( v60 != 3 && v60 != 5 )
            goto LABEL_112;
          goto LABEL_145;
        }
      }
      if ( (_BYTE)MaximumLength )
      {
        if ( v60 == v61 && v57 == 512 )
        {
          *(_DWORD *)&Source.Length = 1572888;
          Source.Buffer = L"\\WOW6432Node";
LABEL_112:
          appended = RtlAppendUnicodeStringToString(v7, &Source);
          if ( appended < 0 )
            goto LABEL_96;
          LOBYTE(MaximumLength) = v107;
        }
LABEL_114:
        v55 = v104;
        ++v60;
        v57 = a5;
        continue;
      }
      if ( v89 != *((_WORD *)&v118 + v63 + 3) )
        goto LABEL_114;
LABEL_145:
      Source.Length = 2 * v91;
      Source.MaximumLength = 2 * v91;
      Source.Buffer = &DestinationString.Buffer[v90];
      goto LABEL_112;
    }
    break;
  }
  v64 = v112;
  v65 = 2 * v120[0];
  *(_WORD *)(v112 + 2) = 2 * v120[0];
  *(_WORD *)(v64 + 4) = v7->Length - v65;
  v66 = v7->Length;
  if ( v7->Length < 0x18u )
    goto LABEL_95;
  v67 = 0LL;
  LODWORD(v109) = 0;
  v68 = 0;
  if ( !(v66 >> 1) )
    goto LABEL_95;
  do
  {
    for ( j = 0; j < 0xCu; ++j )
    {
      v70 = v68 + j;
      if ( v70 >= v7->Length >> 1 )
        break;
      v71 = RtlUpcaseUnicodeChar(v7->Buffer[v70]);
      if ( v71 != RtlUpcaseUnicodeChar(aWow6432node[j]) )
        break;
    }
    v72 = (int)v109;
    if ( j == 12 )
    {
      v85 = (unsigned int)v68 + 12;
      if ( (_DWORD)v85 == v7->Length >> 1 || v7->Buffer[v85] == 92 )
      {
        v103 = v67;
        LOWORD(v72) = (_WORD)v109 + 1;
        v102 = v68 + 12;
        LODWORD(v109) = v72;
        v67 = &v101;
        v101 = v68;
      }
    }
    v73 = v7->Length;
    ++v68;
  }
  while ( v68 < (unsigned __int16)((unsigned __int16)v73 >> 1) );
  if ( !v67 )
    goto LABEL_95;
  v74 = v115;
  v75 = *v115;
  if ( v75 <= 0x18 || v73 + (unsigned __int16)v72 * (v75 - 24) <= v7->MaximumLength )
  {
    v76 = (v7->MaximumLength >> 1) - 1;
    v77 = (v73 >> 1) - 1;
    if ( v73 >> 1 )
    {
      v78 = v117;
      do
      {
        if ( v67 && v77 < v67[1] )
        {
          v92 = *v74;
          if ( *v74 >> 1 )
          {
            v93 = 0;
            do
            {
              v94 = v92;
              v95 = v93++;
              v96 = v76--;
              v7->Buffer[v96] = (*v78)[(v94 >> 1) - v95 - 1];
              v92 = *v74;
            }
            while ( v93 < (unsigned __int16)(*v74 >> 1) );
          }
          v77 = *v67;
          v67 = (unsigned __int16 *)*((_QWORD *)v67 + 1);
        }
        else
        {
          v79 = v76--;
          v7->Buffer[v79] = v7->Buffer[v77];
        }
        --v77;
      }
      while ( v77 >= 0 );
    }
    v80 = v76 + 1;
    for ( k = 0; v80 < v7->MaximumLength >> 1; v7->Buffer[v83] = v7->Buffer[v82] )
    {
      v82 = v80++;
      v83 = k++;
    }
    v7->Length = 2 * k;
LABEL_95:
    appended = 0;
    goto LABEL_96;
  }
  appended = -2147483643;
LABEL_96:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
