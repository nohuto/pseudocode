/*
 * XREFs of AcquireGPUResourcesFromSegmentSet
 * Callers:
 *     ?AcquireTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?ReserveResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall AcquireGPUResourcesFromSegmentSet(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        int a5,
        unsigned __int64 a6)
{
  __int64 v6; // r14
  __int64 v9; // rbp
  unsigned int v10; // edi
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // r8
  char v16; // dl
  _DWORD *v17; // r10
  __int64 v18; // rbx
  int v19; // ecx
  char v20; // cl
  __int64 (__fastcall *v22)(__int64, __int64, __int64, char, char, int, unsigned __int64); // rax
  int v23; // eax
  int v24; // edx
  __int64 v25; // rdi
  __int64 v26; // rcx
  _QWORD *v27; // rax
  int v28; // eax
  __int64 v29; // [rsp+80h] [rbp+8h]
  char v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
  v6 = 0LL;
  v9 = a1;
  v29 = *(_QWORD *)a2;
  v10 = -1071775488;
  while ( (unsigned int)v6 < *(_DWORD *)(v9 + 64) )
  {
    LODWORD(v11) = v6;
    if ( a6 != -1LL )
    {
      v28 = a5 ? a5 - 1 : *(unsigned __int16 *)(v9 + 68);
      if ( (_DWORD)v6 != v28 )
      {
        goto LABEL_24;
      }
    }
    v12 = *(_QWORD *)a2;
    v13 = *(_QWORD *)(*(_QWORD *)(v9 + 1648) + 8 * v6);
    if ( (*(_DWORD *)(v13 + 104) & 0x1001) != 0 )
    {
      if ( a3 == 1 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(a1);
          WdLogGlobalForLineNumber = 1645;
        }
        goto LABEL_23;
      }
    }
    else if ( (*(_DWORD *)(v12 + 28) & 0x20000) != 0 && *(_DWORD *)(v12 + 184) || (*(_DWORD *)(v12 + 28) & 0x10000) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(a1);
        WdLogGlobalForLineNumber = 1654;
      }
      goto LABEL_23;
    }
    if ( a3 != 2 || (*(_DWORD *)(v13 + 104) & 0x1001) != 0 )
    {
      if ( *(int *)(v12 + 184) <= 0 )
      {
        goto LABEL_7;
      }
      v24 = *(_DWORD *)(v13 + 104);
      if ( (v24 & 0x1001) != 0 )
      {
        goto LABEL_7;
      }
      if ( *(_BYTE *)(v12 + 40) )
      {
        v25 = v9 + 48;
        a1 = **(unsigned int **)(v12 + 416);
        if ( (a1 & 4) == 0 || (a1 = *(_QWORD *)(*(_QWORD *)v25 + 24LL), (*(_DWORD *)(a1 + 444) & 8) != 0) )
        {
          if ( (v24 & 0x2004) != 0 )
          {
LABEL_7:
            if ( a4 )
            {
              v14 = *(_DWORD *)(a2 + 36);
            }
            else
            {
              v14 = *(_DWORD *)(a2 + 40);
            }
            if ( _bittest(&v14, v6) )
            {
              v15 = *(_QWORD *)(v9 + 1648);
              v16 = *(_BYTE *)(v9 + 476);
              v17 = *(_DWORD **)(v15 + 8 * v6);
              if ( (v16 & 0x10) == 0 && (v16 & 2) == 0 || (v17[26] & 1) == 0 )
              {
                v18 = v29;
                goto LABEL_13;
              }
              if ( a4 && ((dword_1400825F8 & 2) != 0 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 6984LL) & 0x200000) != 0) )
              {
                goto LABEL_51;
              }
              v18 = v29;
              if ( (**(_DWORD **)(v29 + 416) & 0x8000) != 0 )
              {
                if ( !a4 )
                {
                  goto LABEL_14;
                }
                if ( (v16 & 0x20) != 0 )
                {
                  goto LABEL_50;
                }
              }
              else
              {
LABEL_50:
                v11 = *(unsigned __int16 *)(v9 + 68);
                v17 = *(_DWORD **)(v15 + 8 * v11);
LABEL_13:
                if ( !a4 )
                {
LABEL_14:
                  if ( (_DWORD)v11 == *(unsigned __int16 *)(v9 + 68) && (**(_DWORD **)(v18 + 416) & 0x8000) != 0 )
                  {
LABEL_33:
                    v10 = -1071775488;
LABEL_30:
                    if ( g_IsInternalReleaseOrDbg )
                    {
                      *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = (unsigned int)v11;
                      WdLogGlobalForLineNumber = 2008;
                    }
                    goto LABEL_24;
                  }
                  v20 = ((a3 - 3) & 0xFFFFFFFA) == 0
                     && a3 != 8
                     && ((v19 = **(_DWORD **)(v18 + 416), (v19 & 0x20000000) == 0) || v19 >= 0)
                     && (v19 & 0x80000) == 0;
                  LOBYTE(v15) = 1;
                  v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char, char, int, unsigned __int64))(*(_QWORD *)v17 + 16LL);
                  if ( v22 == VIDMM_SEGMENT::ReserveResource )
                  {
                    v23 = VIDMM_SEGMENT::ReserveResource((__int64)v17, a2, v15, 0, v20, a3, a6);
                  }
                  else if ( v22 == VIDMM_MEMORY_SEGMENT::ReserveResource )
                  {
                    v23 = VIDMM_MEMORY_SEGMENT::ReserveResource((__int64)v17, a2, v15, 0, v20, a3, a6);
                  }
                  else
                  {
                    v23 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, _QWORD))v22)(v17, a2, v15, 0LL);
                  }
LABEL_29:
                  v10 = v23;
                  if ( v23 >= 0 )
                  {
                    return v10;
                  }
                  goto LABEL_30;
                }
LABEL_51:
                if ( (v16 & 0x20) != 0 )
                {
LABEL_52:
                  v23 = (*(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v17 + 80LL))(v17, a2);
                  goto LABEL_29;
                }
              }
              if ( (_DWORD)v11 == *(unsigned __int16 *)(v9 + 68) )
              {
                goto LABEL_33;
              }
              goto LABEL_52;
            }
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(a1);
              WdLogGlobalForLineNumber = 1719;
            }
            goto LABEL_23;
          }
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(a1);
          WdLogGlobalForLineNumber = 1692;
          v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v26);
          v27[3] = (**(_DWORD **)(v12 + 416) >> 2) & 1;
          a1 = *(_QWORD *)(*(_QWORD *)v25 + 24LL);
          v27[4] = (*(_DWORD *)(a1 + 444) >> 3) & 1;
          v27[5] = (*(_DWORD *)(v13 + 104) >> 2) & 1;
          v27[6] = (*(_DWORD *)(v13 + 104) >> 13) & 1;
          WdLogGlobalForLineNumber = 1697;
        }
      }
      else
      {
        if ( a3 == 1 )
        {
          goto LABEL_7;
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(a1);
          WdLogGlobalForLineNumber = 1705;
        }
      }
    }
    else if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(a1);
      WdLogGlobalForLineNumber = 1667;
    }
LABEL_23:
    v10 = -1073741823;
LABEL_24:
    a4 = v30;
    v6 = (unsigned int)(v6 + 1);
  }
  return v10;
}
