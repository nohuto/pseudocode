/*
 * XREFs of VidSchiCreateNode
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchiInterlockedInsertTailList
 */

// write access to const memory has been detected, the output may be wrong!
_QWORD *__fastcall VidSchiCreateNode(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  SIZE_T v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *result; // rax
  _QWORD *Pool2; // rax
  _QWORD *v13; // rbx
  __int64 v14; // r12
  _QWORD *v15; // rax
  _QWORD *v16; // r14
  __int64 v17; // r15
  unsigned int v18; // r15d
  __int64 v19; // rcx
  int *v20; // rcx
  int v21; // eax
  BOOL v22; // eax
  int v23; // ecx
  __int64 v24; // r11
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned int v27; // r9d
  __int64 v28; // r8
  int v29; // eax
  unsigned int v30; // edx
  int v31; // eax
  unsigned int v32; // edx
  __int64 v33; // rcx
  int v34; // r9d
  int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  unsigned int v38; // edx

  v5 = a2;
  v6 = a4;
  v7 = a3;
  v8 = 208 * *(_DWORD *)(a1 + 2868) + 16544;
  if ( v8 < 0x4170 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3100;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Multiply overflow in node structure size. returning NULL",
      3100LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, '1aiV');
  v13 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3110;
    return 0LL;
  }
  *(_DWORD *)Pool2 = 828467542;
  Pool2[3] = a1;
  *((_WORD *)Pool2 + 2) = v6;
  *((_WORD *)Pool2 + 3) = v5;
  *((_WORD *)Pool2 + 4) = v7;
  Pool2[220] = 0LL;
  v14 = 32LL;
  Pool2[221] = 0LL;
  if ( (_WORD)v7 == 0x7FFF )
  {
    *((_DWORD *)Pool2 + 3) |= 0x40u;
  }
  else
  {
    v22 = *(_DWORD *)(a1 + 80) == 1
       || *(_WORD *)(344LL * (unsigned __int16)v5 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3040LL) + 2) == (unsigned __int16)v7;
    v23 = 0;
    v24 = *(_QWORD *)(a1 + 16);
    v25 = 344LL * (unsigned __int16)v5;
    v26 = *(_QWORD *)(v24 + 3040);
    if ( (*(_DWORD *)(v25 + v26 + 16) & 0x20) != 0 )
    {
      LOBYTE(v23) = *(_DWORD *)(v25 + v26 + 24) == (unsigned __int16)v7;
    }
    v27 = (4 * v23) | v22 & 0xFFFFFFFB | *((_DWORD *)v13 + 3) & 0xFFFFFFFA;
    v28 = *(_QWORD *)(v26 + 344 * v5 + 32);
    if ( !v28 || (v29 = 1, (*(_BYTE *)(74 * v7 + v28 + 68) & 1) == 0) )
    {
      v29 = 0;
    }
    v30 = v27 & 0xFFFFFFFD | (2 * v29);
    if ( v29 )
    {
      if ( !v28 || (v31 = 32, (*(_BYTE *)(74 * v7 + v28 + 68) & 2) == 0) )
      {
        v31 = 0;
      }
      v32 = v31 | v30 & 0xFFFFFFDF;
      v33 = 74 * v7;
      if ( !v28 || (v34 = 8, (*(_BYTE *)(v33 + v28 + 68) & 8) == 0) )
      {
        v34 = 0;
      }
      v30 = v34 | v32 & 0xFFFFFFF7;
      if ( v28 )
      {
        v35 = *(unsigned __int16 *)(v33 + v28 + 70);
      }
      else
      {
        v35 = 0;
      }
      *((_DWORD *)v13 + 437) = v35;
      if ( !v35 )
      {
        *((_DWORD *)v13 + 437) = 0xFFFF;
      }
      *(_DWORD *)(a1 + 2792) &= ~2u;
      *(_WORD *)(a1 + 56) = 257;
      if ( *(_BYTE *)(a1 + 7072) )
      {
        *((_BYTE *)v13 + 2155) = *(_BYTE *)(v24 + 5100) & 1;
      }
    }
    v36 = *(_QWORD *)(344 * v5 + *(_QWORD *)(v24 + 3040) + 32);
    if ( v36 )
    {
      v37 = *(_BYTE *)(74 * v7 + v36 + 72) != 0 ? 0x10 : 0;
    }
    else
    {
      v37 = 0;
    }
    v38 = v37 | v30 & 0xFFFFFFEF;
    *((_DWORD *)v13 + 3) = v38;
    if ( (v38 & 1) != 0 )
    {
      if ( (_DWORD)v5 )
      {
        if ( ((v38 & 2) != 0) != *(_BYTE *)(a1 + 55) || ((v38 & 0x20) != 0) != *(_BYTE *)(a1 + 58) )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 20480LL, v5, 0LL, 0LL);
          WdLogGlobalForLineNumber = 906;
          JUMPOUT(0x1400AA28ALL);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 55) = (v38 & 2) != 0;
        *(_BYTE *)(a1 + 58) = (v38 & 0x20) != 0;
      }
    }
  }
  KeInitializeEvent((PRKEVENT)(v13 + 2062), SynchronizationEvent, 0);
  v15 = v13 + 274;
  do
  {
    v15[1] = v15;
    *v15 = v15;
    v15 += 2;
    --v14;
  }
  while ( v14 );
  v13[339] = v13 + 338;
  v16 = v13 + 30;
  v13[338] = v13 + 338;
  v17 = 3LL;
  v13[341] = v13 + 340;
  v13[340] = v13 + 340;
  v13[343] = v13 + 342;
  v13[342] = v13 + 342;
  v13[345] = v13 + 344;
  v13[344] = v13 + 344;
  v13[347] = v13 + 346;
  v13[346] = v13 + 346;
  do
  {
    *(_OWORD *)v16 = 0LL;
    *((_OWORD *)v16 + 1) = 0LL;
    *((_OWORD *)v16 + 2) = 0LL;
    v16[6] = 0LL;
    KeInitializeEvent((PRKEVENT)v16, SynchronizationEvent, 0);
    v16 += 7;
    --v17;
  }
  while ( v17 );
  v18 = 0;
  v13[52] = v13 + 51;
  v13[51] = v13 + 51;
  v13[54] = v13 + 53;
  v13[53] = v13 + 53;
  v13[216] = v13 + 215;
  v13[215] = v13 + 215;
  v13[2067] = v13 + 2066;
  for ( v13[2066] = v13 + 2066; v18 < *(_DWORD *)(a1 + 2868); ++v18 )
  {
    v19 = 26LL * v18;
    LODWORD(v13[v19 + 2068]) = 912353622;
    VidSchiInterlockedInsertTailList((KSPIN_LOCK *)(a1 + 1992), (__int64)(v13 + 2066), &v13[v19 + 2070], 0LL);
  }
  v20 = *(int **)(a1 + 2816);
  if ( (unsigned int)v6 < *(_DWORD *)(a1 + 2856) )
  {
    v20 += v6;
  }
  v21 = *v20;
  *((_DWORD *)v13 + 4130) = -1;
  *((_DWORD *)v13 + 752) = v21;
  v13[383] = VidSchiNodePerfTracingThread;
  result = v13;
  *((_BYTE *)v13 + 16524) = 1;
  v13[384] = v13;
  v13[381] = 0LL;
  return result;
}
