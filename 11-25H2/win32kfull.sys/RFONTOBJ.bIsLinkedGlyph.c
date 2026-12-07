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

__int64 __fastcall RFONTOBJ::bIsLinkedGlyph(RFONTOBJ *this, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v4; // rdi
  __int64 v5; // rdx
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
  int v18; // edi
  __int64 v20; // rdi
  BOOL v21; // r13d
  __int64 v22; // rax
  _QWORD **v23; // rax
  _QWORD *v24; // r14
  int v25; // r15d
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // r12
  __int64 v35; // r15
  int v36; // eax
  __int64 v37; // rbx
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  __int64 v43; // r15
  int v44; // ecx
  __int64 v45; // r14
  int v46; // edi
  struct PFE *v47; // rdx
  __int64 v48; // r9
  struct PFE *v49; // rdx
  struct W32_PUSH_LOCK *v50; // [rsp+60h] [rbp+18h]

  v2 = (unsigned __int16)a2;
  v4 = *(_QWORD *)(W32GetSessionState(this, a2) + 96) + 4872LL;
  GrepAcquireLockValidate<16>();
  v50 = (struct W32_PUSH_LOCK *)(v4 + 8608);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 8608), 0);
  v6 = 6399LL;
  v7 = 0;
  if ( (unsigned __int16)(v2 + 0x2000) <= 0x18FFu
    || (*(_QWORD *)(v4 + 8656) || *(_QWORD *)(v4 + 8664))
    && (unsigned __int16)v2 >= *(_WORD *)(v4 + 9200)
    && (unsigned __int16)v2 <= *(_WORD *)(v4 + 9202)
    && (v6 = v2 & 0x1F,
        v5 = 0x80000000 >> v6,
        ((unsigned int)v5 & *(_DWORD *)(*(_QWORD *)(v4 + 9208) + 4 * (v2 >> 5))) != 0) )
  {
    v7 = 1;
  }
  else if ( *(_DWORD *)(v4 + 14696) )
  {
    v8 = *(_DWORD *)(*(_QWORD *)this + 852LL);
    v5 = *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL) + 45LL) >> 4;
    if ( (unsigned int)v5 >= 7 || !*(_DWORD *)(664LL * (unsigned int)v5 + v4 + 9424) )
    {
      v5 = 6LL;
    }
    v6 = v8 != 0;
    if ( v8 )
    {
      v48 = 664LL * (unsigned int)v5;
      if ( !*(_QWORD *)(v48 + v4 + 10080) )
      {
        if ( *(_QWORD *)(v48 + v4 + 10072) )
        {
          v6 = 0LL;
        }
      }
    }
    v9 = *(_QWORD *)(v4 + 8 * ((unsigned int)v6 + 83LL * (unsigned int)v5) + 10072);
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
            v18 = v2 - *(unsigned __int16 *)(v9 + 104);
            v5 = (unsigned int)(v18 >> 31);
            LODWORD(v5) = v18 % 32;
            v6 = (unsigned int)(v18 % 32);
            if ( ((0x80000000 >> v6) & *(_DWORD *)(v15 + 4 * v17)) != 0 )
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
      v37 = *(_QWORD *)(v4 + 14672);
      v38 = *(_DWORD *)(v37 + 12);
      if ( (v38 & 0x200) != 0 )
      {
        v49 = *(struct PFE **)(v4 + 14672);
        *(_DWORD *)(v37 + 12) = v38 & 0xFFFFFDFF;
        bComputeQuickLookup(0LL, v49, 0);
      }
      if ( *(_QWORD *)(v37 + 112) )
      {
        v39 = *(_DWORD *)(v37 + 12);
        if ( (v39 & 0x200) != 0 )
        {
          *(_DWORD *)(v37 + 12) = v39 & 0xFFFFFDFF;
          bComputeQuickLookup(0LL, (struct PFE *)v37, 0);
        }
        if ( (unsigned __int16)v2 >= *(_WORD *)(v37 + 104) )
        {
          v40 = *(_DWORD *)(v37 + 12);
          if ( (v40 & 0x200) != 0 )
          {
            *(_DWORD *)(v37 + 12) = v40 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v37, 0);
          }
          if ( (unsigned __int16)v2 <= *(_WORD *)(v37 + 106) )
          {
            v41 = *(_DWORD *)(v37 + 12);
            if ( (v41 & 0x200) != 0 )
            {
              *(_DWORD *)(v37 + 12) = v41 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v37, 0);
            }
            v42 = *(_DWORD *)(v37 + 12);
            v43 = *(_QWORD *)(v37 + 112);
            if ( (v42 & 0x200) != 0 )
            {
              *(_DWORD *)(v37 + 12) = v42 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v37, 0);
            }
            v44 = *(_DWORD *)(v37 + 12);
            v45 = (int)(v2 - *(unsigned __int16 *)(v37 + 104)) / 32;
            if ( (v44 & 0x200) != 0 )
            {
              *(_DWORD *)(v37 + 12) = v44 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v37, 0);
            }
            v46 = v2 - *(unsigned __int16 *)(v37 + 104);
            v5 = (unsigned int)(v46 >> 31);
            LODWORD(v5) = v46 % 32;
            v6 = (unsigned int)(v46 % 32);
            if ( ((0x80000000 >> v6) & *(_DWORD *)(v43 + 4 * v45)) != 0 )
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
    v20 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    v21 = *(_DWORD *)(*(_QWORD *)this + 852LL) != 0;
    v22 = *(_QWORD *)(v20 + 120);
    if ( v22 )
    {
      v23 = (_QWORD **)(v22 + 16);
    }
    else
    {
      v23 = (_QWORD **)(*(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 14136LL);
    }
    v24 = *v23;
    v25 = v2;
    while ( 1 )
    {
      v26 = *(_QWORD *)(v20 + 120);
      v27 = v26 ? v26 + 16 : *(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 14136LL;
      if ( v24 == (_QWORD *)v27 )
      {
        break;
      }
      v6 = -v24[v21 + 4];
      v28 = v24[(v21 & (unsigned int)-(v24[v21 + 4] != 0LL)) + 4];
      v29 = *(_DWORD *)(v28 + 12);
      if ( (v29 & 0x200) != 0 )
      {
        v47 = (struct PFE *)v24[(v21 & (unsigned int)-(v24[v21 + 4] != 0LL)) + 4];
        *(_DWORD *)(v28 + 12) = v29 & 0xFFFFFDFF;
        bComputeQuickLookup(0LL, v47, 0);
      }
      if ( *(_QWORD *)(v28 + 112) )
      {
        v30 = *(_DWORD *)(v28 + 12);
        if ( (v30 & 0x200) != 0 )
        {
          *(_DWORD *)(v28 + 12) = v30 & 0xFFFFFDFF;
          bComputeQuickLookup(0LL, (struct PFE *)v28, 0);
        }
        if ( (unsigned __int16)v2 >= *(_WORD *)(v28 + 104) )
        {
          v31 = *(_DWORD *)(v28 + 12);
          if ( (v31 & 0x200) != 0 )
          {
            *(_DWORD *)(v28 + 12) = v31 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v28, 0);
          }
          if ( (unsigned __int16)v2 <= *(_WORD *)(v28 + 106) )
          {
            v32 = *(_DWORD *)(v28 + 12);
            if ( (v32 & 0x200) != 0 )
            {
              *(_DWORD *)(v28 + 12) = v32 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v28, 0);
            }
            v33 = *(_DWORD *)(v28 + 12);
            v34 = *(_QWORD *)(v28 + 112);
            if ( (v33 & 0x200) != 0 )
            {
              *(_DWORD *)(v28 + 12) = v33 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v28, 0);
            }
            v35 = (v25 - *(unsigned __int16 *)(v28 + 104)) / 32;
            v36 = *(_DWORD *)(v28 + 12);
            if ( (v36 & 0x200) != 0 )
            {
              *(_DWORD *)(v28 + 12) = v36 & 0xFFFFFDFF;
              bComputeQuickLookup(0LL, (struct PFE *)v28, 0);
            }
            v5 = (unsigned int)((int)(v2 - *(unsigned __int16 *)(v28 + 104)) >> 31);
            LODWORD(v5) = (int)(v2 - *(unsigned __int16 *)(v28 + 104)) % 32;
            v6 = (unsigned int)v5;
            if ( ((0x80000000 >> v5) & *(_DWORD *)(v34 + 4 * v35)) != 0 )
            {
              goto LABEL_53;
            }
            v25 = v2;
          }
        }
      }
      v24 = (_QWORD *)*v24;
    }
  }
LABEL_28:
  W32ReleasePushLockExclusiveEx(v50, 0);
  GrepReleaseLockValidate<16>();
  return v7;
}
