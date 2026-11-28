/*
 * XREFs of NtfsQueryNameInfo @ 0x14016B050
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031588 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x14016AC20 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x14017001C (TxfReferenceTxfVscbForDefaultReader.c)
 */

__int64 __fastcall NtfsQueryNameInfo(_DWORD *a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  _DWORD *v9; // r10
  _UNICODE_STRING *v10; // r14
  char v11; // si
  __int64 v12; // rcx
  size_t v13; // rdi
  const void **v14; // r8
  unsigned int v15; // edx
  _DWORD *v16; // rdi
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // r12d
  unsigned int Length; // ebx
  unsigned int v21; // esi
  _WORD *v22; // r15
  _WORD *v23; // r15
  unsigned int v24; // esi
  unsigned int v25; // edi
  _WORD *v26; // r15
  unsigned int v27; // esi
  unsigned int v28; // eax
  __int16 v29; // ax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rsi
  __int64 v33; // rdi
  const void **v34; // rdi
  int v35; // eax
  _OWORD *v37; // rsi
  int v38; // r9d
  __int64 v39; // rcx
  PWCH Buffer; // rcx
  __int64 v41; // r14
  _QWORD *v42; // rdi
  _QWORD *v43; // rcx
  _QWORD *v44; // rdi
  char v45; // dl
  __int64 v46; // rax
  void *v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdi
  __int64 v52; // rax
  unsigned __int16 v53; // r8
  int v54; // ebx
  __int64 v55; // rdi
  unsigned int v56; // [rsp+60h] [rbp-128h]
  char v57; // [rsp+80h] [rbp-108h]
  char v58; // [rsp+81h] [rbp-107h]
  char v59[6]; // [rsp+82h] [rbp-106h] BYREF
  _DWORD *v60; // [rsp+88h] [rbp-100h]
  unsigned int v61; // [rsp+90h] [rbp-F8h]
  PVOID v62; // [rsp+98h] [rbp-F0h]
  __int64 v63; // [rsp+A0h] [rbp-E8h]
  void *v64; // [rsp+A8h] [rbp-E0h]
  const void **v65; // [rsp+B0h] [rbp-D8h]
  _WORD *v66; // [rsp+B8h] [rbp-D0h]
  void *Src[2]; // [rsp+C0h] [rbp-C8h]
  _UNICODE_STRING *v68; // [rsp+D0h] [rbp-B8h]
  _UNICODE_STRING v69; // [rsp+D8h] [rbp-B0h] BYREF
  _OWORD v70[4]; // [rsp+F0h] [rbp-98h] BYREF
  int v71; // [rsp+130h] [rbp-58h]

  v63 = a2;
  v9 = a1;
  v60 = a1;
  *(_QWORD *)&v69.Length = 0LL;
  v10 = 0LL;
  v68 = 0LL;
  v65 = 0LL;
  *(_OWORD *)Src = 0LL;
  v57 = 0;
  v58 = 0;
  v62 = 0LL;
  v64 = 0LL;
  v11 = 0;
  v59[0] = 0;
  if ( *(_DWORD *)(a3 + 256) < 0x10u || (*(_DWORD *)(a3 + 512) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000123, 0xF1255u);
      v9 = v60;
    }
    NtfsRaiseStatusInternal((__int64)v9, -1073741533, 0, 0, 987733LL);
  }
  v69.Buffer = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v45 = 1;
    v57 = 1;
    if ( a7 )
    {
      v46 = *(_QWORD *)(a7 + 80);
      if ( v46 && *(_DWORD *)(v46 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v46 || !*(_QWORD *)(v46 + 56))
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 4LL) & 0x200000) != 0 )
      {
        v58 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 24LL);
        if ( !v50 || (*(_DWORD *)(v50 + 16) & 2) != 0 )
        {
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a3 + 192) + 2160LL)) )
            NtfsRaiseStatusInternal((__int64)v60, -1073741608, 0, 0, 987809LL);
          v11 = 1;
          v45 = 1;
        }
      }
    }
    else
    {
      v47 = 0LL;
      v62 = 0LL;
      v64 = 0LL;
      v48 = *(_QWORD *)(a3 + 528);
      if ( v48 )
      {
        v47 = (void *)TxfReferenceTxfVscbForDefaultReader(v48, v63, 0LL);
        v62 = v47;
        v64 = v47;
        v45 = 1;
      }
      if ( v47 )
      {
        TxfDereferenceTxfVscb(v47);
        v45 = 0;
        v57 = 0;
        v58 = 1;
        v62 = 0LL;
        v64 = 0LL;
      }
    }
    if ( v45 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 136LL));
      v57 = 0;
    }
    v9 = v60;
  }
  if ( !a4 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (_UNICODE_STRING *)(a7 + 16);
    v68 = (_UNICODE_STRING *)(a7 + 16);
  }
  if ( !v10 )
  {
    v37 = 0LL;
    memset(v70, 0, sizeof(v70));
    v71 = 0;
    if ( a7 )
    {
      v38 = *(_DWORD *)(a7 + 4);
      if ( (v38 & 0x80u) != 0 )
      {
        if ( (!v9 || (v9[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v51 = *(_QWORD *)(a3 + 192);
          v52 = *(_QWORD *)(v51 + 248);
          v53 = *(_WORD *)(v52 + 6);
          if ( v53 > 0x40u || (v53 & 1) != 0 )
            v53 = 0;
          Src[1] = (void *)(v52 + 32);
          v56 = *(unsigned __int16 *)(a3 + 264) >> 1;
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(
            v56,
            &fileinfo_c4854,
            KeGetCurrentThread(),
            v51,
            *(unsigned __int16 *)(v51 + 7872) >> 1,
            *(_QWORD *)(v51 + 7880),
            v53 >> 1,
            v52 + 32,
            *(_QWORD *)(a3 + 184),
            *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            a3,
            *(_DWORD *)(a3 + 256),
            v56,
            *(_QWORD *)(a3 + 272),
            v38);
          v9 = v60;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v9, 0xC0000022, 0xF1307u);
          v9 = v60;
        }
        NtfsRaiseStatusInternal((__int64)v9, -1073741790, 0, 0, 987911LL);
      }
      v39 = *(_QWORD *)(a7 + 72);
      if ( !v39 || (*(_DWORD *)(v39 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v49 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 320LL);
          if ( v49 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v49 + 132), 4, 4) == 2 )
            {
              *(_QWORD *)&v70[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 320LL) + 80LL)
                                                         + 184LL)
                                             + 8LL);
              LOBYTE(v71) = 1;
              v37 = v70;
            }
            v62 = v64;
          }
        }
      }
      else
      {
        v37 = *(_OWORD **)(v39 + 192);
      }
    }
    if ( !v37 )
    {
      if ( a4 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v9, 0xC000000D, 0xF134Au);
          v9 = v60;
        }
        NtfsRaiseStatusInternal((__int64)v9, -1073741811, 0, 0, 987978LL);
      }
      v41 = *(_QWORD *)(a3 + 184);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v41 + 104) + 8LL));
      v42 = 0LL;
      v43 = (_QWORD *)(v41 + 48);
      if ( (_QWORD *)*v43 != v43 )
      {
        do
        {
          if ( v42 )
          {
            v44 = (_QWORD *)v42[7];
            if ( v44 == v43 )
            {
              v42 = 0LL;
              break;
            }
          }
          else
          {
            v44 = (_QWORD *)*v43;
          }
          v42 = v44 - 7;
        }
        while ( (*((_DWORD *)v42 + 1) & 2) != 0 );
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v41 + 104) + 8LL));
      if ( v42 )
        v37 = (_OWORD *)v42[24];
      v9 = v60;
    }
    LODWORD(v63) = NtfsBuildNormalizedNameWithSystemSpecialCases((__int64)v9, a3, &v69, v59, 1, (__int64)v37);
    if ( (int)v63 < 0 )
    {
      v54 = v63;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v63 >= 0xFFFFFFED
        || (_DWORD)v63 == -1073741802
        || (_DWORD)v63 == -1073741807
        || (unsigned int)(v63 + 2147483643) <= 1
        || (_DWORD)v63 == -1073741608 )
      {
        v55 = (__int64)v60;
      }
      else
      {
        v55 = (__int64)v60;
        NtfsStatusTraceAndDebugInternal((__int64)v60, v63, 0xF136Bu);
      }
      NtfsRaiseStatusInternal(v55, v54, 0, 0, 988011LL);
    }
    v10 = &v69;
    v68 = &v69;
  }
  *(_DWORD *)a5 = v10->Length;
  if ( !v58 )
    goto LABEL_7;
  v32 = *(_QWORD *)(a3 + 528);
  if ( !v32 || (*(_DWORD *)(v32 + 24) & 0x10) == 0 )
    goto LABEL_7;
  if ( !v57 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v32 + 64) + 136LL), 1u);
  v33 = *(_QWORD *)(v32 + 56);
  v62 = (PVOID)v33;
  while ( v33 )
  {
    if ( !*(_WORD *)(v33 + 304) || (*(_DWORD *)(v33 + 8) & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 4));
      break;
    }
    v33 = *(_QWORD *)(v33 + 32);
    v62 = (PVOID)v33;
  }
  if ( !v57 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v32 + 64) + 136LL));
  v64 = (void *)v33;
  if ( v33 )
  {
    v34 = (const void **)(v33 + 136);
    v35 = *(unsigned __int16 *)v34;
    if ( (_WORD)v35 )
    {
      *(_DWORD *)a5 += v35 + 2;
      v14 = v34;
      v65 = v34;
      goto LABEL_9;
    }
  }
  else
  {
LABEL_7:
    v13 = *(unsigned __int16 *)(a3 + 264);
    if ( (_WORD)v13
      && (*(_DWORD *)(a3 + 256) != 160 || (_DWORD)v13 != 8 || memcmp(*(const void **)(a3 + 272), L"$I30", v13)) )
    {
      *(_DWORD *)a5 += v13 + 2;
      v14 = (const void **)(a3 + 264);
      v65 = (const void **)(a3 + 264);
      goto LABEL_9;
    }
  }
  v14 = v65;
LABEL_9:
  v15 = *(_DWORD *)(a3 + 256);
  if ( v15 == 128
    || v15 == 160 && ((v29 = *(_WORD *)(a3 + 264)) == 0 || v29 == 8 && **(_QWORD **)(a3 + 272) == 0x30003300490024LL) )
  {
    v16 = Src[1];
    v60 = Src[1];
    LODWORD(v63) = LOWORD(Src[0]);
  }
  else
  {
    v16 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 4704LL) + 160LL * ((v15 >> 4) - 1));
    v60 = v16;
    v30 = -1LL;
    do
      ++v30;
    while ( *((_WORD *)v16 + v30) );
    LODWORD(v63) = (unsigned __int16)(2 * v30);
    LOWORD(Src[0]) = 2 * v30;
    WORD1(Src[0]) = 2 * v30;
    Src[1] = v16;
    v31 = v63 + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v31;
    if ( !v14 )
      *(_DWORD *)a5 = v31 + 2;
  }
  v17 = *(_DWORD *)a5;
  v18 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    v19 = -2147483643;
    v18 = *a6;
    v17 = *a6 & 0xFFFFFFFE;
    v16 = Src[1];
    v60 = Src[1];
    LODWORD(v63) = LOWORD(Src[0]);
    v62 = v64;
  }
  else
  {
    v19 = 0;
  }
  *a6 = v18 - v17;
  Length = v17;
  if ( v10->Length <= v17 )
    Length = v10->Length;
  v61 = Length;
  if ( Length )
    memmove((void *)(a5 + 4), v10->Buffer, Length);
  v21 = v17 - Length;
  v61 = v21;
  if ( v21 )
  {
    v66 = 0LL;
    v22 = (_WORD *)(v10->Length + a5 + 4);
    *v22 = 58;
    v23 = v22 + 1;
    v66 = v23;
    v24 = v21 - 2;
    v61 = v24;
    if ( v65 && v24 )
    {
      v25 = *(unsigned __int16 *)v65;
      if ( v24 < v25 )
        v25 = v24;
      memmove(v23, v65[1], v25);
      v24 -= v25;
      v61 = v24;
      v23 += (unsigned __int64)v25 >> 1;
      v66 = v23;
      v16 = v60;
    }
    if ( v16 && v24 )
    {
      *v23 = 58;
      v26 = v23 + 1;
      v66 = v26;
      v27 = v24 - 2;
      v61 = v27;
      v28 = (unsigned __int16)v63;
      if ( v27 < (unsigned __int16)v63 )
        v28 = v27;
      memmove(v26, v16, v28);
    }
  }
  if ( v62 )
    TxfDereferenceTxfVscb(v62);
  if ( v59[0] )
  {
    Buffer = v10->Buffer;
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  return v19;
}
