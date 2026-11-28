/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1401A4030
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1400154E0 (NtfsPostWriteProcessing.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     NtfsUpdateAllInformation @ 0x1401A45BC (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsSetValidDataLengthInfo @ 0x14028459C (NtfsSetValidDataLengthInfo.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  unsigned int v5; // r11d
  __int64 v6; // r13
  unsigned int *v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // rax
  int v10; // r8d
  char v11; // di
  char v12; // r14
  char v13; // r15
  bool v14; // bp
  __int16 v15; // r12
  int v16; // esi
  __int64 v17; // rdx
  signed __int16 v18; // ax
  signed __int16 v19; // tt
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int16 v24; // tt
  char v25; // cl
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rdx
  signed __int16 v29; // ax
  signed __int16 v30; // tt

  v3 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = 0LL;
  if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
  {
    v21 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v3 + 168) != v21 )
    {
      *(_QWORD *)(v3 + 168) = v21;
      *(_DWORD *)(v3 + 184) |= 8u;
    }
    v22 = *(_QWORD *)(a2 + 472);
    if ( *(_QWORD *)(v3 + 160) != v22 )
    {
      *(_QWORD *)(v3 + 160) = v22;
      *(_DWORD *)(v3 + 184) |= 0x40000000u;
    }
    v7 = (unsigned int *)(a1 + 80);
    if ( (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
      v5 = 4;
  }
  else
  {
    v7 = (unsigned int *)(a1 + 80);
    if ( (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
    {
      *(_DWORD *)(a2 + 512) |= 0x800u;
      v5 = 4;
    }
  }
  v8 = *v7 & 0xFFFFDFFF;
  *v7 = v8;
  if ( !a3 || (v8 & 0x4000) != 0 )
  {
    v23 = *(_QWORD *)(v3 + 104);
    if ( (*(_WORD *)(v23 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v23 + 4));
      LOWORD(v8) = *(_WORD *)(v23 + 4);
      do
      {
        v24 = v8;
        LOWORD(v8) = _InterlockedCompareExchange16((volatile signed __int16 *)(v23 + 4), v8 & 0xFFF8, v8);
      }
      while ( v24 != (_WORD)v8 );
      v25 = v8;
      if ( (v8 & 7) != 0 )
      {
        LOWORD(v8) = 20;
        v26 = MEMORY[0xFFFFF78000000014];
        if ( (v25 & 2) != 0 )
          *(_QWORD *)(v3 + 136) = MEMORY[0xFFFFF78000000014];
        if ( (v25 & 4) != 0 )
          *(_QWORD *)(v3 + 144) = v26;
        if ( (v25 & 1) != 0 )
        {
          LOWORD(v8) = dword_140099DC4;
          if ( (dword_140099DC4 & 1) == 0 || (v25 & 6) != 0 || (v8 = *(_DWORD *)(v3 + 4), (v8 & 0x10) != 0) )
            *(_QWORD *)(v3 + 192) = v26;
        }
      }
    }
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 1;
    if ( v9 )
    {
      v10 = *(_DWORD *)(v9 + 4);
      if ( (v10 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFD8FFFFF);
    }
    if ( (*v7 & 0x1000) != 0 )
    {
      v11 = 1;
      v14 = 1;
      v12 = 1;
    }
    else
    {
      v14 = (*v7 & 0x80000) != 0;
      if ( (v10 & 0x200000) != 0 )
      {
        v11 = 1;
        if ( (v10 & 0x400000) == 0 )
          v13 = 0;
      }
    }
    v15 = *(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL);
    v16 = v10 & 0x100000;
    if ( (v10 & 0x100000) != 0 && (v15 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL) & 1) == 0 && (v10 & 0x2000000) != 0 )
    {
      v6 = MEMORY[0xFFFFF78000000014];
      v28 = *(_QWORD *)(v3 + 104);
      if ( (*(_WORD *)(v28 + 4) & 7) != 0 )
      {
        _m_prefetchw((const void *)(v28 + 4));
        v29 = *(_WORD *)(v28 + 4);
        do
        {
          v30 = v29;
          v29 = _InterlockedCompareExchange16((volatile signed __int16 *)(v28 + 4), v29 & 0xFFF8, v29);
        }
        while ( v30 != v29 );
        if ( (v29 & 7) != 0 )
        {
          if ( (v29 & 2) != 0 )
            *(_QWORD *)(v3 + 136) = v6;
          if ( (v29 & 4) != 0 )
            *(_QWORD *)(v3 + 144) = v6;
          if ( (v29 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v29 & 6) != 0 || (*(_DWORD *)(v3 + 4) & 0x10) != 0) )
            *(_QWORD *)(v3 + 192) = v6;
        }
      }
    }
    else
    {
      v17 = *(_QWORD *)(v3 + 104);
      if ( (*(_WORD *)(v17 + 4) & 7) != 0 )
      {
        _m_prefetchw((const void *)(v17 + 4));
        v18 = *(_WORD *)(v17 + 4);
        do
        {
          v19 = v18;
          v18 = _InterlockedCompareExchange16((volatile signed __int16 *)(v17 + 4), v18 & 0xFFF8, v18);
        }
        while ( v19 != v18 );
        if ( (v18 & 7) != 0 )
        {
          v20 = MEMORY[0xFFFFF78000000014];
          if ( (v18 & 2) != 0 )
            *(_QWORD *)(v3 + 136) = MEMORY[0xFFFFF78000000014];
          if ( (v18 & 4) != 0 )
            *(_QWORD *)(v3 + 144) = v20;
          if ( (v18 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v18 & 6) != 0 || (*(_DWORD *)(v3 + 4) & 0x10) != 0) )
            *(_QWORD *)(v3 + 192) = v20;
        }
      }
    }
    if ( v11 )
    {
      if ( v13 )
      {
        v27 = *(_DWORD *)(v3 + 176);
        if ( (v27 & 0x20) == 0 )
        {
          *(_DWORD *)(v3 + 184) |= 4u;
          *(_DWORD *)(v3 + 176) = v27 | 0x20;
          *(_DWORD *)(v3 + 4) |= 0x10u;
        }
      }
      if ( (v10 & 0x20) == 0 )
      {
        if ( v16 && (v15 & 4) == 0 )
          *(_QWORD *)(v3 + 144) = v6;
        *(_DWORD *)(v3 + 184) |= 0x80000000;
        *(_DWORD *)(v3 + 4) |= 0x10u;
      }
      if ( v12 )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x10) == 0 && *(_DWORD *)(a2 + 256) == 128 )
          *(_DWORD *)(a2 + 512) |= 0x1000u;
        if ( (v10 & 0x10) == 0 )
        {
          if ( v16 && (v15 & 2) == 0 )
            *(_QWORD *)(v3 + 136) = v6;
          *(_DWORD *)(v3 + 184) |= 0x10u;
          *(_DWORD *)(v3 + 4) |= 0x10u;
        }
      }
    }
    if ( v14 && (v10 & 0x40) == 0 && (dword_140099DC4 & 1) == 0 )
    {
      if ( (v15 & 1) == 0 && (v10 & 0x2000000) != 0 )
        *(_QWORD *)(v3 + 192) = v6;
      *(_DWORD *)(v3 + 184) |= 0x20000000u;
    }
    v8 = *(_DWORD *)(a1 + 80) & 0xFFFFEFFF;
    *(_DWORD *)(a1 + 80) = v8;
  }
  if ( v5 )
  {
    v8 = v5 & *(_DWORD *)(a2 + 200);
    if ( v8 != v5 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), v5);
  }
  return v8;
}
