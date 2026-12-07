/*
 * XREFs of AcquireGPUResourcesFromPreferredSegmentSet
 * Callers:
 *     AcquireGpuResources
 * Callees:
 *     ?ReserveResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall AcquireGPUResourcesFromPreferredSegmentSet(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v5; // r9
  int v6; // ebp
  int v9; // edi
  bool v10; // r11
  int v11; // r14d
  unsigned int v12; // r12d
  __int64 v13; // rcx
  int v14; // esi
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rdx
  char v20; // al
  _DWORD *v21; // r10
  char v22; // cl
  __int64 (__fastcall *v23)(__int64, __int64, __int64, char, char, int, unsigned __int64); // rax
  int v24; // eax
  __int64 v25; // rcx
  int v27; // ecx
  int v28; // edx
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // [rsp+80h] [rbp+8h]
  bool v32; // [rsp+98h] [rbp+20h]

  v5 = *(_QWORD *)a2;
  v31 = *(_QWORD *)a2;
  v6 = a3;
  v9 = -1071775488;
  v10 = (((_DWORD)a3 - 3) & 0xFFFFFFFA) == 0
     && (_DWORD)a3 != 8
     && ((v27 = **(_DWORD **)(v5 + 416), (v27 & 0x20000000) == 0) || v27 >= 0)
     && (v27 & 0x80000) == 0;
  v32 = v10;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 48) + 7080LL) || v10 )
  {
    v11 = 2;
  }
  else
  {
    v11 = 0;
  }
  while ( 2 )
  {
    v12 = 0;
    do
    {
      v13 = 6 * v12;
      v14 = (*(_DWORD *)(a2 + 44) >> (6 * v12)) & 0x1F;
      LOBYTE(a3) = ((*(_DWORD *)(a2 + 44) >> (6 * v12)) & 0x20) == 0;
      if ( *(_DWORD *)(a2 + 48) >= 0xA0000000 && *(_QWORD *)(a2 + 16) >= 0x1000000uLL )
      {
        LOBYTE(a3) = ((*(_DWORD *)(a2 + 44) >> (6 * v12)) & 0x20) != 0;
      }
      if ( v14 )
      {
        v15 = (unsigned int)(v14 - 1);
        v16 = *(_QWORD *)a2;
        v17 = *(_QWORD *)(*(_QWORD *)(a1 + 1648) + 8 * v15);
        if ( (*(_DWORD *)(v17 + 104) & 0x1001) != 0 )
        {
          if ( v6 == 1 )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(v13);
              WdLogGlobalForLineNumber = 1645;
            }
            goto LABEL_27;
          }
        }
        else if ( (*(_DWORD *)(v16 + 28) & 0x20000) != 0 && *(_DWORD *)(v16 + 184)
               || (*(_DWORD *)(v16 + 28) & 0x10000) != 0 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v13);
            WdLogGlobalForLineNumber = 1654;
          }
          goto LABEL_27;
        }
        if ( v6 == 2 && (*(_DWORD *)(v17 + 104) & 0x1001) == 0 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v13);
            WdLogGlobalForLineNumber = 1667;
          }
LABEL_27:
          v9 = -1073741823;
          goto LABEL_48;
        }
        if ( *(int *)(v16 + 184) > 0 )
        {
          v28 = *(_DWORD *)(v17 + 104);
          if ( (v28 & 0x1001) == 0 )
          {
            if ( *(_BYTE *)(v16 + 40) )
            {
              v13 = **(unsigned int **)(v16 + 416);
              if ( (v13 & 4) != 0 && (v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL), (*(_DWORD *)(v13 + 444) & 8) == 0)
                || (v28 & 0x2004) == 0 )
              {
                if ( g_IsInternalReleaseOrDbg )
                {
                  WdLogNewEntry5_WdTrace(v13);
                  WdLogGlobalForLineNumber = 1692;
                  v30 = (_QWORD *)WdLogNewEntry5_WdTrace(v29);
                  v30[3] = (**(_DWORD **)(v16 + 416) >> 2) & 1;
                  v30[4] = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL) + 444LL) >> 3) & 1;
                  v30[5] = (*(_DWORD *)(v17 + 104) >> 2) & 1;
                  v30[6] = (*(_DWORD *)(v17 + 104) >> 13) & 1;
                  WdLogGlobalForLineNumber = 1697;
                }
                goto LABEL_27;
              }
            }
            else if ( v6 != 1 )
            {
              if ( g_IsInternalReleaseOrDbg )
              {
                WdLogNewEntry5_WdTrace(v13);
                WdLogGlobalForLineNumber = 1705;
              }
              goto LABEL_27;
            }
          }
        }
        v18 = *(_DWORD *)(a2 + 40);
        if ( !_bittest(&v18, v15) )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v13);
            WdLogGlobalForLineNumber = 1719;
          }
          goto LABEL_27;
        }
        v19 = *(_QWORD *)(a1 + 1648);
        v20 = *(_BYTE *)(a1 + 476);
        v21 = *(_DWORD **)(v19 + 8 * v15);
        if ( ((v20 & 0x10) != 0 || (v20 & 2) != 0) && (v21[26] & 1) != 0 && (**(_DWORD **)(v5 + 416) & 0x8000) == 0 )
        {
          v15 = *(unsigned __int16 *)(a1 + 68);
          v21 = *(_DWORD **)(v19 + 8 * v15);
        }
        LOBYTE(v5) = v11 == 0;
        v22 = v11 == 1 || v10;
        v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char, char, int, unsigned __int64))(*(_QWORD *)v21 + 16LL);
        if ( v23 == VIDMM_SEGMENT::ReserveResource )
        {
          v24 = VIDMM_SEGMENT::ReserveResource((__int64)v21, a2, a3, v5, v22, v6, 0xFFFFFFFFFFFFFFFFuLL);
        }
        else if ( v23 == VIDMM_MEMORY_SEGMENT::ReserveResource )
        {
          v24 = VIDMM_MEMORY_SEGMENT::ReserveResource((__int64)v21, a2, a3, v5, v22, v6, 0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v24 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, __int64))v23)(v21, a2, a3, v5);
        }
        v9 = v24;
        if ( v24 >= 0 )
        {
          return (unsigned int)v9;
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v25) + 24) = (unsigned int)v15;
          WdLogGlobalForLineNumber = 1868;
        }
      }
LABEL_48:
      v10 = v32;
      ++v12;
      v5 = v31;
    }
    while ( v12 <= a5 );
    if ( v9 < 0 && (unsigned int)++v11 <= 2 )
    {
      continue;
    }
    return (unsigned int)v9;
  }
}
