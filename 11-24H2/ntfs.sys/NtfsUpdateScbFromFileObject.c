/*
 * XREFs of NtfsUpdateScbFromFileObject
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsOffloadWrite
 *     NtfsPostWriteProcessing
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsUpdateAllInformation
 *     NtfsZeroDaxRange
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
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int16 v23; // tt
  char v24; // cl
  int v25; // eax
  __int64 v26; // rdx
  signed __int16 v27; // ax
  signed __int16 v28; // tt

  v3 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = 0LL;
  if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
  {
    v20 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v3 + 168) != v20 )
    {
      *(_QWORD *)(v3 + 168) = v20;
      *(_DWORD *)(v3 + 184) |= 8u;
    }
    v21 = *(_QWORD *)(a2 + 472);
    if ( *(_QWORD *)(v3 + 160) != v21 )
    {
      *(_QWORD *)(v3 + 160) = v21;
      *(_DWORD *)(v3 + 184) |= 0x40000000u;
    }
    v7 = (unsigned int *)(a1 + 80);
    if ( (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
    {
      v5 = 4;
    }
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
    v22 = *(_QWORD *)(v3 + 104);
    if ( (*(_WORD *)(v22 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v22 + 4));
      LOWORD(v8) = *(_WORD *)(v22 + 4);
      do
      {
        v23 = v8;
        LOWORD(v8) = _InterlockedCompareExchange16((volatile signed __int16 *)(v22 + 4), v8 & 0xFFF8, v8);
      }
      while ( v23 != (_WORD)v8 );
      v24 = v8;
      if ( (v8 & 7) != 0 )
      {
        LOWORD(v8) = 20;
        if ( (v24 & 2) != 0 )
        {
          *(_QWORD *)(v3 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v24 & 4) != 0 )
        {
          *(_QWORD *)(v3 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v24 & 1) != 0 )
        {
          LOWORD(v8) = dword_140099DC4;
          if ( (dword_140099DC4 & 1) == 0 || (v24 & 6) != 0 || (v8 = *(_DWORD *)(v3 + 4), (v8 & 0x10) != 0) )
          {
            *(_QWORD *)(v3 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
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
      {
        _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFD8FFFFF);
      }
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
        {
          v13 = 0;
        }
      }
    }
    v15 = *(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL);
    v16 = v10 & 0x100000;
    if ( (v10 & 0x100000) != 0 && (v15 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL) & 1) == 0 && (v10 & 0x2000000) != 0 )
    {
      v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v26 = *(_QWORD *)(v3 + 104);
      if ( (*(_WORD *)(v26 + 4) & 7) != 0 )
      {
        _m_prefetchw((const void *)(v26 + 4));
        v27 = *(_WORD *)(v26 + 4);
        do
        {
          v28 = v27;
          v27 = _InterlockedCompareExchange16((volatile signed __int16 *)(v26 + 4), v27 & 0xFFF8, v27);
        }
        while ( v28 != v27 );
        if ( (v27 & 7) != 0 )
        {
          if ( (v27 & 2) != 0 )
          {
            *(_QWORD *)(v3 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          if ( (v27 & 4) != 0 )
          {
            *(_QWORD *)(v3 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          if ( (v27 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v27 & 6) != 0 || (*(_DWORD *)(v3 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v3 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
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
          if ( (v18 & 2) != 0 )
          {
            *(_QWORD *)(v3 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          if ( (v18 & 4) != 0 )
          {
            *(_QWORD *)(v3 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          if ( (v18 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v18 & 6) != 0 || (*(_DWORD *)(v3 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v3 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
        }
      }
    }
    if ( v11 )
    {
      if ( v13 )
      {
        v25 = *(_DWORD *)(v3 + 176);
        if ( (v25 & 0x20) == 0 )
        {
          *(_DWORD *)(v3 + 184) |= 4u;
          *(_DWORD *)(v3 + 176) = v25 | 0x20;
          *(_DWORD *)(v3 + 4) |= 0x10u;
        }
      }
      if ( (v10 & 0x20) == 0 )
      {
        if ( v16 && (v15 & 4) == 0 )
        {
          *(_QWORD *)(v3 + 144) = v6;
        }
        *(_DWORD *)(v3 + 184) |= 0x80000000;
        *(_DWORD *)(v3 + 4) |= 0x10u;
      }
      if ( v12 )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x10) == 0 && *(_DWORD *)(a2 + 256) == 128 )
        {
          *(_DWORD *)(a2 + 512) |= 0x1000u;
        }
        if ( (v10 & 0x10) == 0 )
        {
          if ( v16 && (v15 & 2) == 0 )
          {
            *(_QWORD *)(v3 + 136) = v6;
          }
          *(_DWORD *)(v3 + 184) |= 0x10u;
          *(_DWORD *)(v3 + 4) |= 0x10u;
        }
      }
    }
    if ( v14 && (v10 & 0x40) == 0 && (dword_140099DC4 & 1) == 0 )
    {
      if ( (v15 & 1) == 0 && (v10 & 0x2000000) != 0 )
      {
        *(_QWORD *)(v3 + 192) = v6;
      }
      *(_DWORD *)(v3 + 184) |= 0x20000000u;
    }
    v8 = *(_DWORD *)(a1 + 80) & 0xFFFFEFFF;
    *(_DWORD *)(a1 + 80) = v8;
  }
  if ( v5 )
  {
    v8 = v5 & *(_DWORD *)(a2 + 200);
    if ( v8 != v5 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), v5);
    }
  }
  return v8;
}
