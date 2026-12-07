/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer
 * Callers:
 *     NtfsQueryFileLayoutWorker
 * Callees:
 *     Feature_1008697656__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     memmove
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsMapAttributeValue
 *     NtfsPreloadAllocationInternal
 *     NtfsQueryEaSimpleScan
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        _LIST_ENTRY *a1,
        __int64 a2,
        LARGE_INTEGER a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  _WORD *v8; // rsi
  size_t v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r14
  LONGLONG v12; // rax
  size_t v13; // r12
  unsigned int v14; // edi
  __int64 v15; // rbx
  ULONG v16; // edx
  unsigned int v17; // r12d
  unsigned int v18; // eax
  _BYTE *v19; // rdi
  _WORD *v20; // rdi
  __int64 v21; // rsi
  unsigned __int64 v22; // rsi
  _BYTE *v23; // rbx
  int v24; // edx
  _DWORD **v25; // rdi
  int v26; // r8d
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // edx
  int v32; // ecx
  int v33; // ecx
  LARGE_INTEGER v34; // rbx
  unsigned int v35; // ebx
  unsigned int v36; // r12d
  unsigned int v37; // eax
  unsigned int v38; // edi
  unsigned int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  _DWORD **v42; // rdx
  unsigned int v43; // eax
  unsigned int v44; // ebx
  unsigned int v45; // ecx
  unsigned int v46; // ebx
  unsigned int v47; // eax
  __int64 v48; // rcx
  __m128i v49; // xmm0
  NTSTATUS v50; // eax
  size_t v51; // r8
  ULONG v52; // edx
  unsigned int v53; // eax
  unsigned int v54; // eax
  int v56; // [rsp+54h] [rbp-134h]
  ULONG v57; // [rsp+54h] [rbp-134h]
  char v58; // [rsp+58h] [rbp-130h]
  unsigned int v59; // [rsp+5Ch] [rbp-12Ch]
  ULONG v60; // [rsp+64h] [rbp-124h] BYREF
  __int64 v61; // [rsp+68h] [rbp-120h]
  ULONG BufferLength; // [rsp+70h] [rbp-118h] BYREF
  int v63; // [rsp+74h] [rbp-114h]
  int v64; // [rsp+78h] [rbp-110h]
  unsigned int v65; // [rsp+7Ch] [rbp-10Ch]
  LONGLONG v66; // [rsp+80h] [rbp-108h] BYREF
  unsigned __int64 v67; // [rsp+88h] [rbp-100h]
  PVOID Bcb; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v69; // [rsp+98h] [rbp-F0h] BYREF
  LONGLONG v70; // [rsp+A0h] [rbp-E8h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+A8h] [rbp-E0h] BYREF
  int v72; // [rsp+B0h] [rbp-D8h]
  int v73[2]; // [rsp+B8h] [rbp-D0h] BYREF
  LONGLONG v74; // [rsp+C0h] [rbp-C8h] BYREF
  int v75; // [rsp+C8h] [rbp-C0h]
  int v76; // [rsp+CCh] [rbp-BCh]
  __int64 v77; // [rsp+D0h] [rbp-B8h]
  __int64 v78; // [rsp+D8h] [rbp-B0h]
  __m128i v79; // [rsp+E0h] [rbp-A8h] BYREF
  _QWORD v80[19]; // [rsp+F0h] [rbp-98h] BYREF

  v59 = 0;
  v60 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v61 = 0LL;
  v77 = 0LL;
  LOWORD(v65) = 0;
  Bcb = 0LL;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v58 = 0;
  memset(v80, 0, 0x58uLL);
  v64 = 0;
  v63 = a6 & 4;
  v11 = *(_QWORD *)(a2 + 24);
  v78 = v11;
  v12 = a5 + 264;
  v66 = a5 + 264;
  v13 = *(unsigned __int16 *)(a5 + 264);
  if ( !(_WORD)v13 )
  {
    if ( *(_DWORD *)(a5 + 256) == 128 )
    {
LABEL_58:
      v16 = v60;
      goto LABEL_8;
    }
    v12 = a5 + 264;
  }
  v66 = v12;
  v14 = *(_DWORD *)(a5 + 256);
  if ( v14 == 160 )
  {
    v10 = *(unsigned int *)(*(_QWORD *)a2 + 12LL);
    if ( (v10 & 0x10) != 0 && (_DWORD)v13 == 8 && !memcmp(*(const void **)(a5 + 272), L"$I30", v13) )
    {
      goto LABEL_58;
    }
  }
  v8 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 192) + 4704LL) + 160LL * ((v14 >> 4) - 1));
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v8[v15] );
  v9 = (unsigned int)(2 * v15);
  v16 = v9 + v13 + 4;
  v66 = a5 + 264;
LABEL_8:
  v17 = (v16 + 55) & 0xFFFFFFF8;
  v18 = *(_DWORD *)(a2 + 44);
  if ( v18 < v17 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124F1Eu);
    }
LABEL_38:
    v59 = -1073741789;
    v34 = a3;
    goto LABEL_133;
  }
  *(_DWORD *)(a2 + 44) = v18 - v17;
  *(_DWORD *)(a2 + 48) += v17;
  v19 = (_BYTE *)(a2 + 33);
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 44) = v16;
  if ( v16 )
  {
    *(_WORD *)(v11 + 48) = 58;
    v67 = v11 + 50;
    memmove((void *)(v11 + 50), *(const void **)(a5 + 272), *(unsigned __int16 *)(a5 + 264));
    v20 = (_WORD *)(*(unsigned __int16 *)v66 + v11 + 50);
    *v20 = 58;
    memmove(v20 + 1, v8, v9);
    v21 = (__int64)v20 + v9 + 9;
    v19 = (_BYTE *)(a2 + 33);
  }
  else
  {
    v21 = v11 + 55;
  }
  v22 = v21 & 0xFFFFFFFFFFFFFFF8uLL;
  v67 = v22;
  *v19 = 0;
  *v19 = 1;
  *(_DWORD *)(v11 + 12) = 0;
  *v19 = 0;
  v23 = v19;
  v24 = v63;
  if ( !v63 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    v74 = 0LL;
    v66 = 0LL;
    v70 = 0LL;
    *(_QWORD *)v73 = 0LL;
    v72 = 0;
    v60 = 0;
    v69 = 0LL;
    NtfsPreloadAllocationInternal((__int64)a1, a5, 0, 0LL, a7, 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 400, 0LL, 0LL, (LONGLONG *)v73, &v66, &v70, &v69, &v60) )
    {
      v35 = 0;
      v75 = 0;
      v36 = v17 + 24;
      v37 = *(_DWORD *)(a2 + 44);
      if ( v37 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v37 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *v19 = 1;
        *(_DWORD *)v22 = 3;
        *v19 = 0;
        *v19 = 1;
        v74 = *(_QWORD *)v73 - v70;
        *(_QWORD *)(v22 + 16) = *(_QWORD *)v73 - v70;
        *(_DWORD *)(v22 + 8) = 0;
        *v19 = 0;
        v38 = 0;
        v72 = 0;
        while ( 1 )
        {
          v39 = *(_DWORD *)(a2 + 44);
          if ( v39 < 0x10 )
          {
            break;
          }
          *(_DWORD *)(a2 + 44) = v39 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v40 = 2LL * v38;
          *(_QWORD *)(v22 + 8 * v40 + 24) = v70 + v74;
          *(_QWORD *)(v22 + 8 * v40 + 32) = v66;
          v75 = ++v35;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v66 != -1 )
          {
            v61 += v70;
            v77 = v61;
          }
          v72 = ++v38;
          if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a5 + 400, &v69, ++v60, &v74, &v66, &v70) )
          {
            v60 = 0;
            if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a5 + 400, &v69, 0xFFFFFFFF, &v74, &v66, &v70) )
            {
              v60 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v41 = 16LL * v35;
              v17 = v41 + v36;
              *(_DWORD *)(v22 + 8) = v35;
              *(_DWORD *)(v11 + 12) = v22 - v11;
              *(_BYTE *)(a2 + 33) = 0;
              v22 = (v41 + v22 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v67 = v22;
              v23 = (_BYTE *)(a2 + 33);
              goto LABEL_53;
            }
          }
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124FE7u);
          v59 = -1073741789;
          goto LABEL_35;
        }
        goto LABEL_38;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124FAEu);
      }
LABEL_61:
      v59 = -1073741789;
LABEL_35:
      v34 = a3;
      goto LABEL_133;
    }
LABEL_53:
    v24 = v63;
  }
  *v23 = 1;
  *(_DWORD *)(v11 + 32) = 0;
  *v23 = 0;
  v25 = (_DWORD **)(a2 + 64);
  v10 = **(unsigned int **)(a2 + 64);
  if ( (v10 & 0x80u) == 0LL )
  {
    v26 = 0;
    v27 = v61;
LABEL_14:
    *(_BYTE *)(a2 + 33) = 1;
    *(_QWORD *)v11 = 1LL;
    *(_DWORD *)(v11 + 36) = *(_DWORD *)(a5 + 256);
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(a5 + 32);
    v28 = *(_QWORD *)(a5 + 192);
    if ( a5 == *(_QWORD *)(v28 + 88) )
    {
      *(_QWORD *)(v11 + 16) = v27 << *(_BYTE *)(v28 + 488);
    }
    else
    {
      if ( v24 )
      {
        *(_QWORD *)(v11 + 24) = *(unsigned int *)(a4 + 16);
        v29 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
      }
      else
      {
        v29 = *(_QWORD *)(a5 + 472);
      }
      *(_QWORD *)(v11 + 16) = v29;
    }
    *(_DWORD *)(v11 + 8) = 0;
    v30 = *(_QWORD *)(a5 + 184);
    if ( (*(_DWORD *)(v30 + 4) & 4) != 0
      || (v31 = *(_DWORD *)(v30 + 8), (unsigned int)(v31 - 1) <= 2)
      || (unsigned int)(v31 - 6) <= 1
      || (v32 = 0, v31 == 8) )
    {
      *(_DWORD *)(v11 + 8) = 1;
      v32 = 1;
    }
    if ( (*(_DWORD *)(a5 + 512) & 2) != 0 )
    {
      v32 |= 2u;
      *(_DWORD *)(v11 + 8) = v32;
    }
    if ( v26 == 1 )
    {
      *(_DWORD *)(v11 + 8) = v32 | 0x10;
    }
    *(_DWORD *)(v11 + 40) = 0;
    v33 = 0;
    if ( *(__int16 *)(a5 + 460) < 0 )
    {
      *(_DWORD *)(v11 + 40) = 512;
      v33 = 512;
    }
    if ( *(_BYTE *)(a5 + 460) )
    {
      v33 |= 0x800u;
      *(_DWORD *)(v11 + 40) = v33;
    }
    if ( (*(_WORD *)(a5 + 460) & 0x4000) != 0 )
    {
      *(_DWORD *)(v11 + 40) = v33 | 0x4000;
    }
    *(_DWORD *)(v11 + 8) |= a6;
    v10 = *(_QWORD *)(a2 + 16);
    if ( v10 )
    {
      *(_DWORD *)(v10 + 4) = v11 - v10;
    }
    else
    {
      v10 = *(_QWORD *)a2;
      *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v11 - *(_QWORD *)a2;
    }
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = v11;
    *(_QWORD *)(a2 + 24) = v11 + v17;
    ++*(_DWORD *)(a2 + 40);
    goto LABEL_35;
  }
  v56 = 8;
  if ( *(_DWORD *)(a5 + 256) == 128 )
  {
    if ( (v10 & 0x2000) != 0 )
    {
      v10 = 24LL;
      v56 = 24;
      v54 = *(_DWORD *)(a2 + 44);
      if ( v54 < 0x18 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12508Bu);
          v59 = -1073741789;
          goto LABEL_35;
        }
        goto LABEL_61;
      }
      v17 += 24;
      *(_DWORD *)(a2 + 44) = v54 - 24;
      *(_DWORD *)(a2 + 48) += 24;
      v26 = 1;
      *v23 = 1;
      *(_WORD *)(v22 + 8) = 24;
      *(_QWORD *)(v22 + 16) = *(_QWORD *)(a5 + 40);
      *v23 = 0;
      goto LABEL_80;
    }
    goto LABEL_79;
  }
  if ( *(_DWORD *)(a5 + 256) != 192 )
  {
    if ( *(_DWORD *)(a5 + 256) != 224 )
    {
      if ( *(_DWORD *)(a5 + 256) == 256 )
      {
        v42 = (_DWORD **)(a2 + 64);
        if ( (v10 & 0x100) != 0 )
        {
          if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a5 + 264), 1u) )
          {
            v56 = 16;
            v43 = *(_DWORD *)(a2 + 44);
            if ( v43 < 0x10 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x125050u);
                v59 = -1073741789;
                goto LABEL_35;
              }
              goto LABEL_38;
            }
            v17 += 16;
            *(_DWORD *)(a2 + 44) = v43 - 16;
            *(_DWORD *)(a2 + 48) += 16;
            v26 = 1;
            *v23 = 1;
            *(_DWORD *)(v22 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a5 + 184) + 232LL);
            *(_DWORD *)(v22 + 12) = *(_DWORD *)(*(_QWORD *)(a5 + 184) + 236LL);
            *v23 = 0;
            goto LABEL_80;
          }
          v42 = (_DWORD **)(a2 + 64);
        }
        if ( (**v25 & 0x400) == 0 || (v25 = v42, !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(a5 + 264), 1u)) )
        {
          if ( (**v25 & 0x200) != 0 )
          {
            RtlEqualUnicodeString(&NtfsTxfAttrName, (PCUNICODE_STRING)(a5 + 264), 1u);
          }
        }
      }
      goto LABEL_79;
    }
    if ( (v10 & 0x8000) != 0 )
    {
      v44 = 24;
      if ( *(_DWORD *)(a2 + 44) < 0x18u )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12510Bu);
          v59 = -1073741789;
          goto LABEL_35;
        }
        goto LABEL_61;
      }
      v76 = 24;
      v58 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a5 + 184),
              (_DWORD *)(*(_QWORD *)(a5 + 184) + 8LL),
              208LL,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (__int64)v80)
        || (v69 = v80[0] + *(unsigned __int16 *)(v80[0] + 20LL),
            (unsigned int)Feature_1008697656__private_IsEnabledDeviceUsageNoInline(v69))
        && (NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3),
            v64 = 1,
            *(_DWORD *)(v69 + 4) > BufferLength)
        || (v45 = *(_DWORD *)(v69 + 4)) == 0 )
      {
        v26 = 0;
        goto LABEL_81;
      }
      if ( v45 <= (unsigned int)*(unsigned __int16 *)v69 + 4 )
      {
        v45 = *(unsigned __int16 *)v69 + 4;
      }
      v65 = v45;
      v46 = v45 + 7;
      v10 = 4294967288LL;
      v44 = (v46 & 0xFFFFFFF8) + 24;
      v47 = *(_DWORD *)(a2 + 44);
      if ( v47 < v44 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12514Cu);
          v59 = -1073741789;
          goto LABEL_35;
        }
        goto LABEL_38;
      }
      v17 += v44;
      *(_DWORD *)(a2 + 44) = v47 - v44;
      v48 = v44 + *(_DWORD *)(a2 + 48);
      *(_DWORD *)(a2 + 48) = v48;
      *(_QWORD *)v73 = (v22 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( !(unsigned int)Feature_1008697656__private_IsEnabledDeviceUsageNoInline(v48) )
      {
        NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
        v64 = 1;
      }
      *(_BYTE *)(a2 + 33) = 1;
      v79 = *(__m128i *)NtfsQueryEaSimpleScan(
                          (__int64)&v79,
                          0LL,
                          (__int64)ReparseBuffer,
                          v69,
                          *(__int64 *)v73,
                          v65,
                          0,
                          0);
      v49 = v79;
      *(_BYTE *)(a2 + 33) = 0;
      if ( _mm_cvtsi128_si32(v49) >= 0 )
      {
        *(_BYTE *)(a2 + 33) = 1;
        *(_WORD *)(v22 + 8) = 24;
        *(_DWORD *)(v22 + 12) = v79.m128i_i32[2];
        *(_DWORD *)(v22 + 16) = v73[0] - v22;
        *(_BYTE *)(a2 + 33) = 0;
        v26 = 1;
        goto LABEL_81;
      }
      if ( NtfsStatusDebugFlags
        && (((v79.m128i_i32[0] - 294) & 0xFFFFFFFA) != 0 || v79.m128i_i32[0] == 295)
        && v79.m128i_i32[0] < 0xFFFFFFED
        && v79.m128i_i32[0] != -1073741608
        && v79.m128i_i32[0] != -1073741802
        && v79.m128i_i32[0] != -1073741807
        && (unsigned int)(v79.m128i_i32[0] + 2147483643) > 1
        && v79.m128i_i32[0] != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v79.m128i_u32[0], 0x125177u);
      }
      v22 = v67;
      v11 = v78;
      v27 = v77;
      v26 = 0;
LABEL_82:
      if ( v26 != 1 )
      {
LABEL_84:
        v24 = v63;
        goto LABEL_14;
      }
LABEL_83:
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v22 = 1LL;
      *(_DWORD *)(v11 + 32) = v22 - v11;
      *(_BYTE *)(a2 + 33) = 0;
      v67 = (v44 + v22 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      goto LABEL_84;
    }
LABEL_79:
    v26 = 0;
LABEL_80:
    v44 = v56;
LABEL_81:
    v27 = v61;
    goto LABEL_82;
  }
  if ( (v10 & 0x4000) == 0 )
  {
    v44 = 8;
    v26 = 0;
    v27 = v61;
    goto LABEL_82;
  }
  if ( *(_DWORD *)(a2 + 44) < 0x18u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1250B3u);
      v59 = -1073741789;
      goto LABEL_35;
    }
    goto LABEL_61;
  }
  v76 = 24;
  v34 = a3;
  NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
  v64 = 1;
  v50 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v50 == STATUS_IO_REPARSE_DATA_INVALID )
  {
    v65 = 1;
  }
  else if ( v50 == STATUS_IO_REPARSE_TAG_INVALID )
  {
    LOWORD(v65) = 2;
  }
  v51 = BufferLength;
  v10 = 4294967288LL;
  v52 = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
  v57 = v52;
  v53 = *(_DWORD *)(a2 + 44);
  if ( v53 >= v52 )
  {
    v17 += v52;
    *(_DWORD *)(a2 + 44) = v53 - v52;
    *(_DWORD *)(a2 + 48) += v52;
    *(_BYTE *)(a2 + 33) = 1;
    memmove((void *)((v22 + 31) & 0xFFFFFFFFFFFFFFF8uLL), ReparseBuffer, v51);
    *(_WORD *)(v22 + 8) = 24;
    *(_WORD *)(v22 + 10) = v65;
    *(_DWORD *)(v22 + 12) = BufferLength;
    *(_DWORD *)(v22 + 16) = ((v22 + 31) & 0xFFFFFFF8) - v22;
    *(_BYTE *)(a2 + 33) = 0;
    v26 = 1;
    v44 = v57;
    v27 = v61;
    goto LABEL_83;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1250D7u);
  }
  v59 = -1073741789;
LABEL_133:
  if ( v58 )
  {
    NtfsCleanupAttributeContext(v10, v80);
  }
  if ( v64 )
  {
    if ( *(_QWORD *)(v34.QuadPart + 16) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      *(_QWORD *)(v34.QuadPart + 16) = Bcb;
      Bcb = 0LL;
    }
  }
  if ( NtfsStatusDebugFlags && v59 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v59, 0x12522Du);
  }
  return v59;
}
