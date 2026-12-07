/*
 * XREFs of NtfsFindPrefixHashEntry
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     McTemplateU0pw_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     NtfsAcquireFcbWithPaging
 *     NtfsFindExistingLcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsFindPrefixHashEntry(__int64 a1, __int64 a2, __int64 a3, char a4, _DWORD *a5, UNICODE_STRING *a6)
{
  __int64 v6; // r13
  __int64 v7; // r12
  _QWORD *v9; // rdx
  __int64 *v10; // rbx
  UNICODE_STRING *v11; // rsi
  int v12; // r8d
  _DWORD *v13; // rdi
  unsigned __int16 *Buffer; // rax
  unsigned __int16 *i; // r9
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  int v20; // ecx
  __int64 j; // rbx
  int v22; // ecx
  unsigned int v23; // edx
  int v24; // r8d
  unsigned int v25; // ecx
  unsigned int v26; // edx
  UNICODE_STRING *v27; // rdx
  __int64 v28; // r12
  __int64 v29; // r14
  unsigned __int16 v30; // si
  unsigned __int64 v31; // rdi
  __int64 v32; // r15
  unsigned __int16 v33; // di
  __int64 v34; // rdx
  WCHAR *v35; // rcx
  BOOLEAN v36; // al
  __int64 v37; // r15
  __int64 m; // rbx
  unsigned int v39; // r12d
  _DWORD *v40; // r14
  int v41; // ebx
  int Length; // edx
  __int64 v43; // rbx
  char v44; // di
  _DWORD *v45; // r13
  __int64 v46; // rcx
  unsigned __int16 v47; // dx
  PWCH v48; // rax
  WCHAR *k; // r8
  bool v50; // zf
  _QWORD *v51; // rax
  unsigned __int16 *v52; // rdx
  int v53; // r11d
  unsigned __int64 v54; // r9
  int v55; // r8d
  int v56; // ecx
  int v57; // ecx
  unsigned int v58; // edx
  int v59; // r8d
  unsigned int v60; // ecx
  unsigned int v61; // edx
  UNICODE_STRING *v62; // rdx
  __int64 v63; // r12
  __int64 v64; // r14
  unsigned __int16 v65; // si
  unsigned __int64 v66; // rdi
  __int64 v67; // r15
  unsigned __int16 v68; // di
  USHORT v69; // si
  size_t v70; // r8
  WCHAR *v71; // rdx
  __int64 v72; // rsi
  __int64 v73; // r14
  char v74; // r15
  _QWORD *v75; // rbx
  __int64 v76; // rcx
  _QWORD *v77; // rdi
  size_t v78; // r8
  WCHAR *v79; // rdx
  unsigned int v80; // [rsp+30h] [rbp-E8h]
  int v81; // [rsp+40h] [rbp-D8h]
  __int128 v82; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD *v83; // [rsp+58h] [rbp-C0h]
  _QWORD *ExistingLcb; // [rsp+60h] [rbp-B8h]
  __int64 v85; // [rsp+68h] [rbp-B0h]
  UNICODE_STRING ConstantNameB; // [rsp+70h] [rbp-A8h] BYREF
  UNICODE_STRING v87; // [rsp+80h] [rbp-98h] BYREF
  __int64 v88; // [rsp+90h] [rbp-88h]
  UNICODE_STRING ConstantNameA; // [rsp+98h] [rbp-80h] BYREF
  UNICODE_STRING v90; // [rsp+A8h] [rbp-70h] BYREF
  UNICODE_STRING v91; // [rsp+B8h] [rbp-60h] BYREF
  UNICODE_STRING v92; // [rsp+C8h] [rbp-50h] BYREF
  _QWORD *v93; // [rsp+D8h] [rbp-40h]
  unsigned int v96; // [rsp+130h] [rbp+18h]
  unsigned int v97; // [rsp+130h] [rbp+18h]

  v6 = a3;
  v7 = a2;
  v9 = *(_QWORD **)(a1 + 96);
  v83 = v9;
  v93 = v9;
  v88 = a3;
  ExistingLcb = 0LL;
  v82 = 0LL;
  v81 = 0;
  v85 = 0LL;
  v10 = v9 + 4;
  if ( !a3 )
  {
    v6 = *v10;
  }
  v11 = a6;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
  {
    v80 = a6->Length >> 1;
    McTemplateU0ppww_EtwWriteTransfer(
      v80,
      &hashsup_c292,
      v7,
      v6,
      *(unsigned __int16 *)(v6 + 656) >> 1,
      *(_QWORD *)(v6 + 664),
      v80,
      a6->Buffer);
    v9 = v83;
  }
  v12 = *(_DWORD *)(v6 + 672);
  v13 = a5;
  a5[18] = v12;
  a5[20] = v12;
  if ( v6 != *v10 )
  {
    v12 = 37 * v12 + *(unsigned __int16 *)(v9[98] + 184LL);
    a5[18] = v12;
  }
  Buffer = a6->Buffer;
  for ( i = (unsigned __int16 *)((char *)Buffer + a6->Length); Buffer < i; ++Buffer )
  {
    v12 = *(unsigned __int16 *)(v9[98] + 2LL * *Buffer) + 37 * v12;
  }
  v16 = -314159269 * v12;
  if ( -314159269 * v12 < 0 )
  {
    v16 = 314159269 * v12;
  }
  a5[18] = v16 % 1000000007;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v7 + 16), 0);
  v17 = *(unsigned __int16 *)(v6 + 656);
  if ( !(_WORD)v17 )
  {
    ExReleasePushLockEx(v7 + 16, 0LL);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v18, &hashsup_c338);
    }
    return 0LL;
  }
  a5[21] = v17;
  a5[19] = v17;
  v20 = v17 + a6->Length;
  a5[19] = v20;
  if ( v6 != v83[4] )
  {
    a5[19] = v20 + 2;
  }
  j = 0LL;
  v22 = a5[18];
  v23 = v22 & (*(_DWORD *)v7 - 1);
  v96 = v23;
  if ( v23 < *(_DWORD *)(v7 + 4) )
  {
    v23 = v22 & (2 * *(_DWORD *)v7 - 1);
    v96 = v23;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v7 + 8LL * (v23 >> 10) + 24) + 8LL + 16LL * (v23 & 0x3FF)), 0);
  while ( 1 )
  {
    v24 = v13[18];
    v25 = 0;
    if ( !j )
    {
      v26 = v24 & (*(_DWORD *)v7 - 1);
      if ( v26 < *(_DWORD *)(v7 + 4) )
      {
        v26 = v24 & (2 * *(_DWORD *)v7 - 1);
      }
      j = *(_QWORD *)(v7 + 8LL * (v26 >> 10) + 24) + 16LL * (v26 & 0x3FF);
    }
    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
    {
      ++v25;
      if ( *(_DWORD *)(j + 16) == v24 )
      {
        break;
      }
    }
    if ( v25 > 5 && !*(_DWORD *)(v7 + 8) && *(_DWORD *)v7 < 0x8000u )
    {
      *(_DWORD *)(v7 + 8) = 1;
    }
    if ( !j )
    {
      break;
    }
    if ( *(_DWORD *)(j + 20) == v13[19] )
    {
      v27 = v11;
      v28 = *(_QWORD *)(j + 8);
      v29 = *(_QWORD *)(v28 + 24);
      v91 = 0LL;
      v30 = *(_WORD *)(v29 + 656);
      if ( !v30 )
      {
        goto LABEL_127;
      }
      if ( v6 == v29 )
      {
        v11 = a6;
        goto LABEL_38;
      }
      ConstantNameB = 0LL;
      ConstantNameA = 0LL;
      v31 = *(unsigned __int16 *)(v6 + 656);
      if ( (unsigned __int16)v31 >= v30 )
      {
LABEL_126:
        v13 = a5;
LABEL_127:
        v11 = a6;
        goto LABEL_18;
      }
      v32 = *(_QWORD *)(v6 + 192);
      if ( v6 == *(_QWORD *)(v32 + 32) )
      {
        v33 = 2;
      }
      else
      {
        v70 = *(unsigned __int16 *)(v6 + 656);
        v71 = *(WCHAR **)(v29 + 664);
        if ( v71[v31 >> 1] != 92 )
        {
          goto LABEL_126;
        }
        ConstantNameB.Length = *(_WORD *)(v6 + 656);
        ConstantNameB.MaximumLength = v31;
        ConstantNameB.Buffer = v71;
        if ( memcmp(*(const void **)(v6 + 664), v71, v70) )
        {
          goto LABEL_126;
        }
        v33 = v31 + 2;
      }
      v34 = (unsigned __int16)(v30 - v33);
      ConstantNameA.Length = v30 - v33;
      ConstantNameA.MaximumLength = v30 - v33;
      ConstantNameA.Buffer = (PWCH)(*(_QWORD *)(v29 + 664) + v33);
      v11 = a6;
      v13 = a5;
      if ( v34 + 2 < (unsigned __int64)a6->Length
        && (v35 = a6->Buffer, v35[(unsigned __int64)(unsigned int)v34 >> 1] == 92)
        && (ConstantNameB.Length = v34,
            ConstantNameB.MaximumLength = v34,
            ConstantNameB.Buffer = v35,
            FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(v32 + 784))) )
      {
        v91.Length = a6->Length - (ConstantNameA.Length + 2);
        v91.MaximumLength = v91.Length;
        v91.Buffer = (PWCH)((char *)a6->Buffer + (unsigned __int16)(ConstantNameA.Length + 2));
        v27 = &v91;
LABEL_38:
        v36 = FsRtlAreNamesEqual((PCUNICODE_STRING)(v28 + 72), v27, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 192) + 784LL));
        v7 = a2;
        if ( v36 )
        {
          v37 = *(_QWORD *)(j + 8);
          ExistingLcb = (_QWORD *)v37;
          m = 0LL;
          v81 = 0;
          v85 = (__int64)v11->Buffer + v11->Length;
          v13[21] = 0;
          v13[19] = 0;
          goto LABEL_40;
        }
      }
      else
      {
LABEL_18:
        v7 = a2;
      }
    }
  }
  v37 = (__int64)ExistingLcb;
  m = 0LL;
LABEL_40:
  v39 = v96;
  v40 = (_DWORD *)a2;
  if ( v37 )
  {
    goto LABEL_41;
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 8LL * (v96 >> 10) + 24) + 8LL + 16LL * (v96 & 0x3FF), 0LL);
  LOWORD(v82) = v11->Length;
  v47 = v82;
  v48 = v11->Buffer;
  for ( k = &v48[((unsigned __int64)(unsigned __int16)v82 - 2) >> 1]; ; --k )
  {
    if ( v47 <= 2u )
    {
      v13[21] = 0;
LABEL_97:
      ExReleasePushLockEx((__int64)(v40 + 4), 0LL);
      v43 = a1;
      goto LABEL_52;
    }
    v47 -= 2;
    v50 = *k == 92;
    LOWORD(v82) = v47;
    if ( v50 )
    {
      break;
    }
  }
  *((_QWORD *)&v82 + 1) = v48;
  WORD1(v82) = v47;
  ExReleasePushLockEx(a2 + 16, 0LL);
  v51 = v83;
  if ( v6 != v83[4] )
  {
    v13[20] = 37 * v13[20] + *(unsigned __int16 *)(v83[98] + 184LL);
    v13[21] += 2;
    v51 = v83;
  }
  v52 = (unsigned __int16 *)*((_QWORD *)&v82 + 1);
  v53 = (unsigned __int16)v82;
  v54 = *((_QWORD *)&v82 + 1) + (unsigned __int16)v82;
  v55 = v13[20];
  if ( *((_QWORD *)&v82 + 1) < v54 )
  {
    do
    {
      v55 = *(unsigned __int16 *)(v51[98] + 2LL * *v52++) + 37 * v55;
    }
    while ( (unsigned __int64)v52 < v54 );
  }
  v56 = -314159269 * v55;
  if ( -314159269 * v55 < 0 )
  {
    v56 = 314159269 * v55;
  }
  v13[20] = v56 % 1000000007;
  v13[21] += v53;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 16), 0);
  v57 = v13[20];
  v58 = v57 & (*(_DWORD *)a2 - 1);
  v97 = v58;
  if ( v58 < *(_DWORD *)(a2 + 4) )
  {
    v58 = v57 & (2 * *(_DWORD *)a2 - 1);
    v97 = v58;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a2 + 8LL * (v58 >> 10) + 24) + 8LL + 16LL * (v58 & 0x3FF)), 0);
  while ( 1 )
  {
    v59 = v13[20];
    v60 = 0;
    if ( !m )
    {
      v61 = v59 & (*v40 - 1);
      if ( v61 < v40[1] )
      {
        v61 = v59 & (2 * *v40 - 1);
      }
      m = *(_QWORD *)&v40[2 * (v61 >> 10) + 6] + 16LL * (v61 & 0x3FF);
    }
    for ( m = *(_QWORD *)m; m; m = *(_QWORD *)m )
    {
      ++v60;
      if ( *(_DWORD *)(m + 16) == v59 )
      {
        break;
      }
    }
    if ( v60 > 5 && !v40[2] && *v40 < 0x8000u )
    {
      v40[2] = 1;
    }
    if ( !m )
    {
      break;
    }
    if ( *(_DWORD *)(m + 20) != v13[21] )
    {
      continue;
    }
    v62 = (UNICODE_STRING *)&v82;
    v63 = *(_QWORD *)(m + 8);
    v64 = *(_QWORD *)(v63 + 24);
    v92 = 0LL;
    v65 = *(_WORD *)(v64 + 656);
    if ( !v65 )
    {
      goto LABEL_104;
    }
    if ( v6 == v64 )
    {
      goto LABEL_93;
    }
    v87 = 0LL;
    v90 = 0LL;
    v66 = *(unsigned __int16 *)(v6 + 656);
    if ( (unsigned __int16)v66 >= v65 )
    {
      goto LABEL_103;
    }
    v67 = *(_QWORD *)(v6 + 192);
    if ( v6 == *(_QWORD *)(v67 + 32) )
    {
      v68 = 2;
    }
    else
    {
      v78 = *(unsigned __int16 *)(v6 + 656);
      v79 = *(WCHAR **)(v64 + 664);
      if ( v79[v66 >> 1] != 92 )
      {
        goto LABEL_103;
      }
      v87.Length = *(_WORD *)(v6 + 656);
      v87.MaximumLength = v66;
      v87.Buffer = v79;
      if ( memcmp(*(const void **)(v6 + 664), v79, v78) )
      {
        goto LABEL_103;
      }
      v68 = v66 + 2;
    }
    v69 = v65 - v68;
    v90.Length = v69;
    v90.MaximumLength = v69;
    v90.Buffer = (PWCH)(*(_QWORD *)(v64 + 664) + v68);
    v13 = a5;
    v40 = (_DWORD *)a2;
    if ( (unsigned __int64)v69 + 2 < (unsigned __int16)v82
      && *(_WORD *)(*((_QWORD *)&v82 + 1) + 2 * ((unsigned __int64)v69 >> 1)) == 92 )
    {
      v87.Length = v69;
      v87.MaximumLength = v69;
      v87.Buffer = (PWCH)*((_QWORD *)&v82 + 1);
      if ( FsRtlAreNamesEqual(&v90, &v87, 1u, *(PCWCH *)(v67 + 784)) )
      {
        v92.Length = v82 - (v90.Length + 2);
        v92.MaximumLength = v92.Length;
        v92.Buffer = (PWCH)(*((_QWORD *)&v82 + 1) + (unsigned __int16)(v90.Length + 2));
        v62 = &v92;
LABEL_93:
        if ( FsRtlAreNamesEqual((PCUNICODE_STRING)(v63 + 72), v62, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 192) + 784LL)) )
        {
          v37 = *(_QWORD *)(m + 8);
          ExistingLcb = (_QWORD *)v37;
          v11 = a6;
          v81 = a6->Length - (unsigned __int16)v82 - 2;
          v85 = (__int64)a6->Buffer + (unsigned __int16)v82 + 2;
          v13[21] = 0;
          goto LABEL_95;
        }
      }
LABEL_103:
      v13 = a5;
LABEL_104:
      v40 = (_DWORD *)a2;
      continue;
    }
  }
  v11 = a6;
  v37 = (__int64)ExistingLcb;
LABEL_95:
  v39 = v97;
  v40 = (_DWORD *)a2;
  if ( !v37 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a2 + 8LL * (v97 >> 10) + 24) + 8LL + 16LL * (v97 & 0x3FF), 0LL);
    goto LABEL_97;
  }
LABEL_41:
  v41 = v81 + *(unsigned __int16 *)(v37 + 72) + 2;
  if ( !v81 )
  {
    v41 = *(unsigned __int16 *)(v37 + 72);
  }
  *((_QWORD *)&v82 + 1) = (char *)v11->Buffer + (unsigned int)v11->Length - v41;
  LOWORD(v82) = *(_WORD *)(v37 + 72);
  WORD1(v82) = v82;
  memmove(*((void **)&v82 + 1), *(const void **)(v37 + 80), *(unsigned __int16 *)(v37 + 72));
  Length = v11->Length;
  if ( v41 != Length )
  {
    memmove(
      v11->Buffer,
      (const void *)(*(_QWORD *)(*(_QWORD *)(v37 + 24) + 664LL)
                   + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v37 + 24) + 656LL)
                   - (Length
                    - v41
                    - 2)),
      (unsigned int)(Length - v41 - 2));
  }
  v43 = a1;
  if ( a4 == 1 && v81 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 2LL) & 4) == 0 )
  {
    v44 = 16;
    v45 = a5;
  }
  else
  {
    v44 = 0;
    v45 = a5;
    a5[39] &= ~0x400u;
  }
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v37 + 48), 0LL, v44 | 2u) )
  {
    ExReleasePushLockEx(*(_QWORD *)&v40[2 * (v39 >> 10) + 6] + 8LL + 16LL * (v39 & 0x3FF), 0LL);
    ExReleasePushLockEx((__int64)(v40 + 4), 0LL);
    if ( v88 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v88 + 184), 0);
    }
    *((_QWORD *)v45 + 12) = *(_QWORD *)(v37 + 48);
  }
  else
  {
    v72 = *(_QWORD *)(v37 + 48);
    v73 = *(_QWORD *)(*(_QWORD *)(v37 + 24) + 184LL);
    v74 = *(_BYTE *)(*(_QWORD *)(v37 + 192) + 65LL);
    v75 = v83;
    ExAcquirePushLockSharedEx(v83 + 82, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v72 + 28));
    _InterlockedIncrement((volatile signed __int32 *)(v73 + 28));
    ExReleasePushLockEx((__int64)(v75 + 82), 0LL);
    v43 = a1;
    if ( v88 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v88 + 184), 0);
      *((_QWORD *)v45 + 12) = 0LL;
    }
    ExReleasePushLockEx(*(_QWORD *)(a2 + 8LL * (v39 >> 10) + 24) + 8LL + 16LL * (v39 & 0x3FF), 0LL);
    ExReleasePushLockEx(a2 + 16, 0LL);
    NtfsAcquireFcbWithPaging(a1, v72, 0LL, v44);
    *((_QWORD *)v45 + 12) = v72;
    ExistingLcb = NtfsFindExistingLcb(v76, v73, v72, (const void **)&v82, v74, 0);
    v77 = v83;
    ExAcquirePushLockSharedEx(v83 + 82, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v72 + 28));
    _InterlockedDecrement((volatile signed __int32 *)(v73 + 28));
    ExReleasePushLockEx((__int64)(v77 + 82), 0LL);
    v37 = (__int64)ExistingLcb;
    if ( !ExistingLcb )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3080892LL);
    }
    v11 = a6;
  }
  v11->Length = v81;
  v11->MaximumLength = v81;
  v11->Buffer = (PWCH)v85;
LABEL_52:
  if ( (*(_DWORD *)(v43 + 16) & 0x100000) != 0 )
  {
    return v37;
  }
  if ( !v37 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(
        BYTE3(Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits),
        &hashsup_c750);
    }
    return v37;
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) == 0 )
  {
    return v37;
  }
  McTemplateU0pw_EtwWriteTransfer(v46, &hashsup_c741, v37, *(_WORD *)(v37 + 72) >> 1, *(_QWORD *)(v37 + 80));
  return v37;
}
