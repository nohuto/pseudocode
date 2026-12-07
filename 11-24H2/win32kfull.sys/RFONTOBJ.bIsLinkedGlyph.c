/*
 * XREFs of ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 * Callers:
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVUDCOBJ@@KPEAGK1@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BA@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BA@@@YAXXZ
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall RFONTOBJ::bIsLinkedGlyph(RFONTOBJ *this, int a2)
{
  unsigned __int64 v2; // rbp
  __int64 v4; // rdi
  unsigned int v5; // edx
  __int64 v6; // rcx
  unsigned int v7; // esi
  int v8; // r9d
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // r12
  int v16; // ecx
  __int64 v17; // r15
  __int64 v19; // rdi
  BOOL v20; // r13d
  __int64 v21; // rax
  _QWORD **v22; // rax
  _QWORD *v23; // r14
  int v24; // r15d
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // r12
  __int64 v34; // r15
  int v35; // eax
  __int64 v36; // rbx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  __int64 v42; // r15
  int v43; // ecx
  __int64 v44; // r14
  struct PFE *v45; // rdx
  __int64 v46; // r9
  struct PFE *v47; // rdx
  struct W32_PUSH_LOCK *v48; // [rsp+60h] [rbp+18h]

  v2 = (unsigned __int16)a2;
  v4 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96) + 4872LL;
  GrepAcquireLockValidate<16>();
  v48 = (struct W32_PUSH_LOCK *)(v4 + 8608);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 8608), 0);
  LODWORD(v6) = 6399;
  v7 = 0;
  if ( (unsigned __int16)(v2 + 0x2000) <= 0x18FFu
    || (*(_QWORD *)(v4 + 8656) || *(_QWORD *)(v4 + 8664))
    && (unsigned __int16)v2 >= *(_WORD *)(v4 + 9200)
    && (unsigned __int16)v2 <= *(_WORD *)(v4 + 9202)
    && (LODWORD(v6) = v2 & 0x1F,
        v5 = 0x80000000 >> v6,
        ((0x80000000 >> v6) & *(_DWORD *)(*(_QWORD *)(v4 + 9208) + 4 * (v2 >> 5))) != 0) )
  {
    v7 = 1;
  }
  else if ( *(_DWORD *)(v4 + 14696) )
  {
    v8 = *(_DWORD *)(*(_QWORD *)this + 852LL);
    v5 = *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL) + 45LL) >> 4;
    if ( v5 >= 7 || !*(_DWORD *)(664LL * v5 + v4 + 9424) )
    {
      v5 = 6;
    }
    LODWORD(v6) = v8 != 0;
    if ( v8 )
    {
      v46 = 664LL * v5;
      if ( !*(_QWORD *)(v46 + v4 + 10080) )
      {
        if ( *(_QWORD *)(v46 + v4 + 10072) )
        {
          LODWORD(v6) = 0;
        }
      }
    }
    v9 = *(_QWORD *)(v4 + 8 * ((unsigned int)v6 + 83LL * v5) + 10072);
    if ( v9 )
    {
      v10 = *(_DWORD *)(v9 + 12);
      if ( (v10 & 0x200) != 0 )
      {
        *(_DWORD *)(v9 + 12) = v10 & 0xFFFFFDFF;
        bComputeQuickLookup(0LL, (struct PFE *)v9, 0);
      }
      if ( *(_QWORD *)(v9 + 112) )
      {
        v11 = *(_DWORD *)(v9 + 12);
        if ( (v11 & 0x200) != 0 )
        {
          *(_DWORD *)(v9 + 12) = v11 & 0xFFFFFDFF;
          bComputeQuickLookup(0LL, (struct PFE *)v9, 0);
        }
        if ( (unsigned __int16)v2 >= *(_WORD *)(v9 + 104) )
        {
          v12 = *(_DWORD *)(v9 + 12);
          if ( (v12 & 0x200) != 0 )
          {
            *(_DWORD *)(v9 + 12) = v12 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v9, 0);
          }
          if ( (unsigned __int16)v2 <= *(_WORD *)(v9 + 106) )
          {
            v13 = *(_DWORD *)(v9 + 12);
            if ( (v13 & 0x200) != 0 )
            {
              *(_DWORD *)(v9 + 12) = v13 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v9, 0);
            }
            v14 = *(_DWORD *)(v9 + 12);
            v15 = *(_QWORD *)(v9 + 112);
            if ( (v14 & 0x200) != 0 )
            {
              *(_DWORD *)(v9 + 12) = v14 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v9, 0);
            }
            v16 = *(_DWORD *)(v9 + 12);
            v17 = (int)(v2 - *(unsigned __int16 *)(v9 + 104)) / 32;
            if ( (v16 & 0x200) != 0 )
            {
              *(_DWORD *)(v9 + 12) = v16 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v9, 0);
            }
            v5 = (int)(v2 - *(unsigned __int16 *)(v9 + 104)) % 32;
            LODWORD(v6) = v5;
            if ( ((0x80000000 >> v5) & *(_DWORD *)(v15 + 4 * v17)) != 0 )
            {
              v7 = 1;
            }
          }
        }
      }
    }
    goto LABEL_27;
  }
  if ( *(_DWORD *)(v4 + 14688) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    if ( (*(_DWORD *)(v6 + 12) & 0x10) != 0 )
    {
      v36 = *(_QWORD *)(v4 + 14672);
      v37 = *(_DWORD *)(v36 + 12);
      if ( (v37 & 0x200) != 0 )
      {
        v47 = *(struct PFE **)(v4 + 14672);
        *(_DWORD *)(v36 + 12) = v37 & 0xFFFFFDFF;
        bComputeQuickLookup(0LL, v47, 0);
      }
      if ( *(_QWORD *)(v36 + 112) )
      {
        v38 = *(_DWORD *)(v36 + 12);
        if ( (v38 & 0x200) != 0 )
        {
          *(_DWORD *)(v36 + 12) = v38 & 0xFFFFFDFF;
          bComputeQuickLookup(0LL, (struct PFE *)v36, 0);
        }
        if ( (unsigned __int16)v2 >= *(_WORD *)(v36 + 104) )
        {
          v39 = *(_DWORD *)(v36 + 12);
          if ( (v39 & 0x200) != 0 )
          {
            *(_DWORD *)(v36 + 12) = v39 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v36, 0);
          }
          if ( (unsigned __int16)v2 <= *(_WORD *)(v36 + 106) )
          {
            v40 = *(_DWORD *)(v36 + 12);
            if ( (v40 & 0x200) != 0 )
            {
              *(_DWORD *)(v36 + 12) = v40 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v36, 0);
            }
            v41 = *(_DWORD *)(v36 + 12);
            v42 = *(_QWORD *)(v36 + 112);
            if ( (v41 & 0x200) != 0 )
            {
              *(_DWORD *)(v36 + 12) = v41 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v36, 0);
            }
            v43 = *(_DWORD *)(v36 + 12);
            v44 = (int)(v2 - *(unsigned __int16 *)(v36 + 104)) / 32;
            if ( (v43 & 0x200) != 0 )
            {
              *(_DWORD *)(v36 + 12) = v43 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v36, 0);
            }
            v5 = (int)(v2 - *(unsigned __int16 *)(v36 + 104)) % 32;
            LODWORD(v6) = v5;
            if ( ((0x80000000 >> v5) & *(_DWORD *)(v42 + 4 * v44)) != 0 )
            {
LABEL_53:
              v7 = 1;
              goto LABEL_28;
            }
          }
        }
      }
    }
  }
LABEL_27:
  if ( !v7 )
  {
    v19 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    v20 = *(_DWORD *)(*(_QWORD *)this + 852LL) != 0;
    v21 = *(_QWORD *)(v19 + 120);
    if ( v21 )
    {
      v22 = (_QWORD **)(v21 + 16);
    }
    else
    {
      v22 = (_QWORD **)(*(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 14136LL);
    }
    v23 = *v22;
    v24 = v2;
    while ( 1 )
    {
      v25 = *(_QWORD *)(v19 + 120);
      v26 = v25 ? v25 + 16 : *(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 14136LL;
      if ( v23 == (_QWORD *)v26 )
      {
        break;
      }
      v6 = -v23[v20 + 4];
      v27 = v23[(v20 & (unsigned int)-(v23[v20 + 4] != 0LL)) + 4];
      v28 = *(_DWORD *)(v27 + 12);
      if ( (v28 & 0x200) != 0 )
      {
        v45 = (struct PFE *)v23[(v20 & (unsigned int)-(v23[v20 + 4] != 0LL)) + 4];
        *(_DWORD *)(v27 + 12) = v28 & 0xFFFFFDFF;
        bComputeQuickLookup(0LL, v45, 0);
      }
      if ( *(_QWORD *)(v27 + 112) )
      {
        v29 = *(_DWORD *)(v27 + 12);
        if ( (v29 & 0x200) != 0 )
        {
          *(_DWORD *)(v27 + 12) = v29 & 0xFFFFFDFF;
          bComputeQuickLookup(0LL, (struct PFE *)v27, 0);
        }
        if ( (unsigned __int16)v2 >= *(_WORD *)(v27 + 104) )
        {
          v30 = *(_DWORD *)(v27 + 12);
          if ( (v30 & 0x200) != 0 )
          {
            *(_DWORD *)(v27 + 12) = v30 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v27, 0);
          }
          if ( (unsigned __int16)v2 <= *(_WORD *)(v27 + 106) )
          {
            v31 = *(_DWORD *)(v27 + 12);
            if ( (v31 & 0x200) != 0 )
            {
              *(_DWORD *)(v27 + 12) = v31 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v27, 0);
            }
            v32 = *(_DWORD *)(v27 + 12);
            v33 = *(_QWORD *)(v27 + 112);
            if ( (v32 & 0x200) != 0 )
            {
              *(_DWORD *)(v27 + 12) = v32 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v27, 0);
            }
            v34 = (v24 - *(unsigned __int16 *)(v27 + 104)) / 32;
            v35 = *(_DWORD *)(v27 + 12);
            if ( (v35 & 0x200) != 0 )
            {
              *(_DWORD *)(v27 + 12) = v35 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v27, 0);
            }
            v5 = (int)(v2 - *(unsigned __int16 *)(v27 + 104)) % 32;
            LODWORD(v6) = v5;
            if ( ((0x80000000 >> v5) & *(_DWORD *)(v33 + 4 * v34)) != 0 )
            {
              goto LABEL_53;
            }
            v24 = v2;
          }
        }
      }
      v23 = (_QWORD *)*v23;
    }
  }
LABEL_28:
  W32ReleasePushLockExclusiveEx(v48, 0);
  GrepReleaseLockValidate<16>();
  return v7;
}
