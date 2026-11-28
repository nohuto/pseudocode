/*
 * XREFs of GetNumberFormatWorker @ 0x1800C5FE0
 * Callers:
 *     GetNumberFormatW @ 0x1800C5B90 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x1800C5C20 (GetNumberFormatEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     DoFormatNumber @ 0x1800C5CA8 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x1800C6AE8 (IsValidNumberFormat.c)
 *     GetNumberString @ 0x1800C6B90 (GetNumberString.c)
 *     ConvertGroupingWordsToInt @ 0x1800C706C (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800C70B4 (NlsConvertGroupingStringToUINT.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberFormatWorker(_QWORD *a1, __int64 a2, __int16 *a3, __int128 *a4, _WORD *a5, signed int a6)
{
  _WORD *v6; // rdi
  int v7; // r15d
  int v10; // ebx
  BOOL v12; // r14d
  int v13; // ecx
  bool v14; // zf
  char *v15; // rbx
  int v16; // edx
  int NumberString; // eax
  __int64 v18; // rcx
  char *v19; // rax
  char *v20; // rsi
  signed int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // rax
  _WORD *v24; // rdx
  HANDLE *CurrentNlsCache; // rbx
  int v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  _QWORD *v30; // r15
  int v31; // r15d
  __int64 v32; // rdx
  HANDLE *v33; // r15
  _WORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  _WORD *v37; // rdx
  __int64 v38; // r9
  _WORD *v39; // rcx
  int v40; // eax
  unsigned __int16 *v41; // rcx
  __int64 v42; // rax
  HANDLE *v43; // rsi
  __int64 v44; // rcx
  HANDLE *v45; // rsi
  __int64 v46; // rcx
  HANDLE *v47; // rbx
  _QWORD *v48; // rsi
  __int16 *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int16 *v52; // r8
  __int64 v53; // rdx
  __int16 *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  _QWORD *v57; // rsi
  __int64 v58; // rcx
  HANDLE *v59; // rbx
  __int16 *v60; // rax
  __int64 v61; // rcx
  __int16 *v62; // r8
  HANDLE *v63; // rbx
  __int16 *v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int16 *v67; // r8
  __int64 v68; // rdx
  __int16 *v69; // rcx
  int v70; // eax
  __int64 v71; // r8
  __int16 *v72; // rcx
  int v73; // edx
  int v74; // edx
  int v75; // edx
  char *v76; // rdx
  __int16 v77; // ax
  __int16 v78; // ax
  HANDLE v79; // rdx
  HANDLE v80; // rdx
  HANDLE v81; // rdx
  HANDLE v82; // rdx
  HANDLE v83; // rdx
  HANDLE v84; // rdx
  HANDLE v85; // rdx
  DWORD v86; // ecx
  PVOID Heap; // rax
  signed int v88; // eax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  int v90; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v91; // [rsp+50h] [rbp-B0h]
  char *v92; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  __int128 v94; // [rsp+68h] [rbp-98h] BYREF
  __int128 v95; // [rsp+78h] [rbp-88h]
  __int64 v96; // [rsp+88h] [rbp-78h]
  __int16 v97; // [rsp+90h] [rbp-70h] BYREF
  _WORD v98[79]; // [rsp+92h] [rbp-6Eh] BYREF
  __int16 v99; // [rsp+130h] [rbp+30h] BYREF
  __int16 v100; // [rsp+132h] [rbp+32h] BYREF
  _WORD v101[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v102; // [rsp+270h] [rbp+170h] BYREF
  char v103; // [rsp+286h] [rbp+186h] BYREF

  v6 = a5;
  v7 = 0;
  v91 = a1;
  v96 = 0LL;
  v90 = 0;
  v10 = a2;
  v12 = 0;
  v94 = 0LL;
  v95 = 0LL;
  if ( (int)a2 >= 0 )
    v12 = a1 == GetCurrentNlsCache((__int64)a1, a2)[2];
  if ( (v10 & 0x3FFFFFFF) != 0 )
    goto LABEL_148;
  if ( a4 )
  {
    if ( v10 >= 0 )
      goto LABEL_6;
LABEL_148:
    SetLastError_0(0x3ECu);
    return 0LL;
  }
  a4 = &v94;
  if ( !v12 )
    goto LABEL_55;
  CurrentNlsCache = GetCurrentNlsCache((__int64)a1, a2);
  if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v81 = Handle;
    }
    else
    {
      v81 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, v81, 1);
    if ( Handle )
      NtClose(Handle);
  }
  if ( CurrentNlsCache[2] == a1
    && (v27 = *((unsigned __int16 *)CurrentNlsCache + 609), v28 = 0xFFFFLL, (_WORD)v27 != 0xFFFF) )
  {
    v29 = a1 + 5;
    LODWORD(v94) = v27;
    v30 = a1 + 5;
  }
  else
  {
LABEL_55:
    v42 = a1[5];
    v29 = a1 + 5;
    v30 = a1 + 5;
    v28 = *(unsigned __int16 *)(v42 + 12);
    LODWORD(v94) = *(unsigned __int16 *)(v42 + 12);
    if ( !v12 )
      goto LABEL_60;
  }
  v43 = GetCurrentNlsCache(v28, a2);
  if ( *((_DWORD *)v43 + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v80 = Handle;
    }
    else
    {
      v80 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)v43 + 6, v80, 1);
    if ( Handle )
      NtClose(Handle);
  }
  if ( v43[2] != v91 || (v44 = 0xFFFFLL, *((_WORD *)v43 + 610) == 0xFFFF) )
  {
LABEL_60:
    v44 = *(unsigned __int16 *)(*v29 + 22LL);
    DWORD1(v94) = *(unsigned __int16 *)(*v29 + 22LL);
    if ( !v12 )
      goto LABEL_65;
    goto LABEL_61;
  }
  DWORD1(v94) = *((unsigned __int16 *)v43 + 610);
LABEL_61:
  v45 = GetCurrentNlsCache(v44, a2);
  if ( *((_DWORD *)v45 + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v79 = Handle;
    }
    else
    {
      v79 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)v45 + 6, v79, 1);
    if ( Handle )
      NtClose(Handle);
  }
  if ( v45[2] == v91 )
  {
    v46 = 0xFFFFLL;
    if ( *((_WORD *)v45 + 611) != 0xFFFF )
    {
      LODWORD(v96) = *((unsigned __int16 *)v45 + 611);
      goto LABEL_66;
    }
  }
LABEL_65:
  v46 = *(unsigned __int16 *)(*v29 + 14LL);
  LODWORD(v96) = *(unsigned __int16 *)(*v29 + 14LL);
  if ( !v12 )
  {
    v48 = v91;
    goto LABEL_86;
  }
LABEL_66:
  v47 = GetCurrentNlsCache(v46, a2);
  if ( *((_WORD *)v47 + 842) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)v47 + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v85 = Handle;
    }
    else
    {
      v85 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)v47 + 6, v85, 1);
    if ( Handle )
      NtClose(Handle);
  }
  v48 = v91;
  if ( v47[2] != v91 )
    goto LABEL_79;
  v49 = (__int16 *)v47 + 113;
  if ( v47 == (HANDLE *)-226LL )
    goto LABEL_79;
  v50 = (unsigned __int16)*v49;
  if ( (_WORD)v50 == 0xFFFF )
    goto LABEL_79;
  v51 = v50 + 1;
  v52 = &v97;
  v53 = 80LL;
  do
  {
    if ( !v51 )
      break;
    if ( !*v49 )
      break;
    *v52++ = *v49++;
    --v51;
    --v53;
  }
  while ( v53 );
  v54 = v52 - 1;
  if ( v53 )
    v54 = v52;
  *v54 = 0;
  if ( !v53 )
LABEL_79:
    v97 = -1;
  if ( *((_WORD *)v47 + 842) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( v98[0] && v97 != -1 )
  {
    DWORD2(v94) = NlsConvertGroupingStringToUINT(v98);
    v57 = v48 + 6;
    goto LABEL_87;
  }
LABEL_86:
  v57 = v48 + 6;
  DWORD2(v94) = ConvertGroupingWordsToInt(*v57 + 2LL * *(unsigned int *)(*v30 + 36LL));
  if ( !v12 )
    goto LABEL_106;
LABEL_87:
  v59 = GetCurrentNlsCache(v56, v55);
  if ( *((_WORD *)v59 + 842) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)v59 + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v83 = Handle;
    }
    else
    {
      v83 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)v59 + 6, v83, 1);
    v58 = (__int64)Handle;
    if ( Handle )
      NtClose(Handle);
  }
  if ( v59[2] != v91 )
    goto LABEL_100;
  v60 = (__int16 *)v59 + 103;
  if ( v59 == (HANDLE *)-206LL )
    goto LABEL_100;
  v58 = (unsigned __int16)*v60;
  if ( (_WORD)v58 == 0xFFFF )
    goto LABEL_100;
  v61 = v58 + 1;
  v62 = &v99;
  v55 = 80LL;
  do
  {
    if ( !v61 )
      break;
    if ( !*v60 )
      break;
    *v62++ = *v60++;
    --v61;
    --v55;
  }
  while ( v55 );
  v58 = (__int64)(v62 - 1);
  if ( v55 )
    v58 = (__int64)v62;
  *(_WORD *)v58 = 0;
  if ( !v55 )
LABEL_100:
    v99 = -1;
  if ( *((_WORD *)v59 + 842) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !v100 || v99 == -1 )
  {
LABEL_106:
    v58 = *v57 + 2 * (*(unsigned int *)(*v30 + 48LL) + 1LL);
    *(_QWORD *)&v95 = v58;
    if ( !v12 )
      goto LABEL_126;
    goto LABEL_107;
  }
  *(_QWORD *)&v95 = &v100;
LABEL_107:
  v63 = GetCurrentNlsCache(v58, v55);
  if ( *((_WORD *)v63 + 842) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)v63 + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v84 = Handle;
    }
    else
    {
      v84 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)v63 + 6, v84, 1);
    if ( Handle )
      NtClose(Handle);
  }
  if ( v63[2] != v91 )
    goto LABEL_120;
  v64 = (__int16 *)(v63 + 27);
  if ( v63 == (HANDLE *)-216LL )
    goto LABEL_120;
  v65 = (unsigned __int16)*v64;
  if ( (_WORD)v65 == 0xFFFF )
    goto LABEL_120;
  v66 = v65 + 1;
  v67 = &v97;
  v68 = 80LL;
  do
  {
    if ( !v66 )
      break;
    if ( !*v64 )
      break;
    *v67++ = *v64++;
    --v66;
    --v68;
  }
  while ( v68 );
  v69 = v67 - 1;
  if ( v68 )
    v69 = v67;
  *v69 = 0;
  if ( !v68 )
LABEL_120:
    v97 = -1;
  if ( *((_WORD *)v63 + 842) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( v98[0] && v97 != -1 )
  {
    *((_QWORD *)&v95 + 1) = v98;
    v7 = 0;
    goto LABEL_6;
  }
LABEL_126:
  *((_QWORD *)&v95 + 1) = *v57 + 2LL * *(unsigned int *)(*v30 + 52LL) + 2;
  v7 = 0;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(a4) )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  v14 = *a3 == 45;
  v92 = &v103;
  v15 = &v102;
  P = 0LL;
  LODWORD(Handle) = 0;
  if ( v14 )
  {
    v7 = 1;
    v16 = (_DWORD)a3 + 2;
  }
  else
  {
    v16 = (int)a3;
  }
  NumberString = GetNumberString(v13, v16, (_DWORD)a4, (unsigned int)&v92, 245, (__int64)&Handle, (__int64)&v90, 0);
  if ( !NumberString )
  {
    v31 = v90;
    if ( v90 > 0 )
    {
      v70 = 0;
      if ( v90 + 11 > v90 )
        v70 = v90 + 11;
      v31 = v70;
      v90 = v70;
    }
    v21 = 0;
    goto LABEL_190;
  }
  v15 = v92;
  v19 = &v92[2 * NumberString];
  v92 = v19;
  v20 = v19 - 2;
  if ( !(_DWORD)Handle && v7 )
  {
    v32 = *((unsigned int *)a4 + 8);
    if ( (_DWORD)v32 )
    {
      if ( !v12 )
        goto LABEL_54;
      v33 = GetCurrentNlsCache(v18, v32);
      if ( *((_WORD *)v33 + 842) != 3 )
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      if ( *((_DWORD *)v33 + 400) != 1 )
      {
        Handle = 0LL;
        if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
        {
          v82 = Handle;
        }
        else
        {
          v82 = 0LL;
          Handle = 0LL;
        }
        NlsUpdateCacheInfo((_DWORD *)v33 + 6, v82, 1);
        if ( Handle )
          NtClose(Handle);
      }
      if ( v33[2] != v91 )
        goto LABEL_50;
      v34 = (_WORD *)v33 + 163;
      if ( v33 == (HANDLE *)-326LL )
        goto LABEL_50;
      v35 = (unsigned __int16)*v34;
      if ( (_WORD)v35 == 0xFFFF )
        goto LABEL_50;
      v36 = v35 + 1;
      v37 = v101;
      v38 = 80LL;
      do
      {
        if ( !v36 )
          break;
        if ( !*v34 )
          break;
        *v37++ = *v34++;
        --v36;
        --v38;
      }
      while ( v38 );
      v39 = v37 - 1;
      if ( v38 )
        v39 = v37;
      *v39 = 0;
      if ( v38 )
      {
        v40 = v101[0];
      }
      else
      {
LABEL_50:
        v40 = 0xFFFF;
        v101[0] = -1;
      }
      v14 = *((_WORD *)v33 + 842) == 3;
      LODWORD(Handle) = v40;
      if ( !v14 )
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      LODWORD(v32) = *((_DWORD *)a4 + 8);
      if ( (_WORD)Handle != 0xFFFF )
        v41 = v101;
      else
LABEL_54:
        v41 = (unsigned __int16 *)(v91[6] + 2LL * *(unsigned int *)(v91[5] + 72LL));
      v71 = *v41;
      v72 = (__int16 *)(v41 + 1);
      v19 = v92;
    }
    else
    {
      v72 = 0LL;
      v71 = 0LL;
    }
    if ( !(_DWORD)v32 )
    {
      v15 -= 2;
      *(_WORD *)v15 = 40;
      *(_WORD *)v20 = 41;
      v20 = v19;
      goto LABEL_12;
    }
    v73 = v32 - 1;
    if ( v73 )
    {
      v74 = v73 - 1;
      if ( v74 )
      {
        v75 = v74 - 1;
        if ( v75 )
        {
          if ( v75 != 1 )
            goto LABEL_137;
          *(_WORD *)v20 = 32;
          v20 = v19;
        }
        for ( ; *v72; v20 += 2 )
        {
          v78 = *v72++;
          *(_WORD *)v20 = v78;
        }
        goto LABEL_12;
      }
      v15 -= 2;
      *(_WORD *)v15 = 32;
    }
LABEL_137:
    v15 -= 2 * v71;
    if ( *v72 )
    {
      v76 = v15;
      do
      {
        v77 = *v72++;
        *(_WORD *)v76 = v77;
        v76 += 2;
      }
      while ( *v72 );
    }
  }
LABEL_12:
  *(_WORD *)v20 = 0;
  v21 = ((v20 - v15) >> 1) + 1;
  if ( v21 )
    goto LABEL_13;
  v31 = v90;
LABEL_190:
  if ( v31 > 0 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v31);
    P = Heap;
    if ( Heap )
    {
      v92 = (char *)Heap;
      v88 = DoFormatNumber(v91, v12, a3, (__int64)a4, &v92, v31, &v90, 1);
      v15 = v92;
      v21 = v88;
    }
  }
LABEL_13:
  if ( a6 && v21 )
  {
    if ( a6 < v21 )
    {
      v86 = 122;
    }
    else
    {
      if ( (unsigned int)a6 > 0x7FFFFFFF )
      {
        *a5 = 0;
      }
      else
      {
        v22 = 2147483646LL;
        v23 = a6;
        do
        {
          if ( !v22 )
            break;
          if ( !*(_WORD *)v15 )
            break;
          *v6 = *(_WORD *)v15;
          v15 += 2;
          ++v6;
          --v22;
          --v23;
        }
        while ( v23 );
        v24 = v6 - 1;
        if ( v23 )
          v24 = v6;
        *v24 = 0;
        if ( v23 )
          goto LABEL_24;
      }
      v86 = 14;
    }
    SetLastError_0(v86);
    v21 = 0;
  }
LABEL_24:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)v21;
}
