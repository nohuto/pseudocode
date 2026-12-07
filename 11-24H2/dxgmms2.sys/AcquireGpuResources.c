/*
 * XREFs of AcquireGpuResources
 * Callers:
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 * Callees:
 *     ?ReserveResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     _guard_dispatch_icall
 *     AcquireGPUResourcesFromPreferredSegmentSet
 *     McTemplateK0pq_EtwWriteTransfer
 */

__int64 __fastcall AcquireGpuResources(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5, unsigned __int64 a6)
{
  __int64 v6; // rbx
  int v7; // r11d
  unsigned int v8; // r10d
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // r12
  int v13; // edi
  __int64 v14; // r15
  __int64 v15; // rbx
  __int64 v16; // rbp
  int v17; // eax
  __int64 v18; // rdx
  char v19; // al
  _DWORD *v20; // r10
  int v21; // ecx
  char v22; // cl
  int v23; // esi
  int v24; // r8d
  __int64 (__fastcall *v26)(__int64, __int64, __int64, char, char, int, unsigned __int64); // rax
  int v27; // eax
  int v28; // edx
  bool v29; // r15
  int v30; // ebp
  int v31; // r12d
  int v32; // edi
  __int64 v33; // rdi
  __int64 v34; // rbx
  __int64 v35; // rsi
  int v36; // eax
  __int64 v37; // rdx
  char v38; // al
  _DWORD *v39; // r10
  char v40; // cl
  __int64 (__fastcall *v41)(__int64, __int64, __int64, char, char, int, unsigned __int64); // rax
  int v42; // eax
  int v43; // ecx
  int v44; // edx
  char v45; // dl
  __int64 v46; // r8
  __int64 v47; // rax
  _QWORD *v48; // rax
  __int64 v49; // rdi
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // [rsp+20h] [rbp-68h]
  __int64 v55; // [rsp+40h] [rbp-48h]
  __int64 v56; // [rsp+98h] [rbp+10h]
  int v57; // [rsp+A0h] [rbp+18h]

  v57 = (int)a3;
  v6 = *(_QWORD *)a2;
  v7 = (int)a3;
  v8 = *(_DWORD *)(a2 + 44);
  v56 = *(_QWORD *)a2;
  v10 = a1;
  if ( v8 )
  {
    if ( !(_BYTE)a4 || (((unsigned __int8)v8 | (unsigned __int8)(v8 >> 6)) & 0x1F) == 0 )
    {
      v23 = AcquireGPUResourcesFromPreferredSegmentSet(a1, a2, (__int64)a3, a4, 4u);
      if ( v23 >= 0 )
      {
        goto LABEL_24;
      }
      v7 = v57;
      goto LABEL_2;
    }
    v23 = -1071775488;
    v29 = (((_DWORD)a3 - 3) & 0xFFFFFFFA) == 0
       && (_DWORD)a3 != 8
       && ((v43 = **(_DWORD **)(v6 + 416), (v43 & 0x20000000) == 0) || v43 >= 0)
       && (v43 & 0x80000) == 0;
    if ( !*(_BYTE *)(*(_QWORD *)(v10 + 48) + 7080LL) || v29 )
    {
      v30 = 2;
    }
    else
    {
      v30 = 0;
    }
LABEL_50:
    v31 = 0;
    while ( 1 )
    {
      a1 = (unsigned int)(6 * v31);
      v32 = (*(_DWORD *)(a2 + 44) >> (6 * v31)) & 0x1F;
      LOBYTE(a3) = ((*(_DWORD *)(a2 + 44) >> (6 * v31)) & 0x20) == 0;
      if ( *(_DWORD *)(a2 + 48) >= 0xA0000000 && *(_QWORD *)(a2 + 16) >= 0x1000000uLL )
      {
        LOBYTE(a3) = ((*(_DWORD *)(a2 + 44) >> (6 * v31)) & 0x20) != 0;
      }
      if ( !v32 )
      {
        goto LABEL_74;
      }
      v33 = (unsigned int)(v32 - 1);
      v34 = *(_QWORD *)a2;
      v35 = *(_QWORD *)(*(_QWORD *)(v10 + 1648) + 8 * v33);
      if ( (*(_DWORD *)(v35 + 104) & 0x1001) != 0 )
      {
        if ( v7 == 1 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(a1);
            WdLogGlobalForLineNumber = 1645;
          }
          goto LABEL_72;
        }
      }
      else if ( (*(_DWORD *)(v34 + 28) & 0x20000) != 0 && *(_DWORD *)(v34 + 184)
             || (*(_DWORD *)(v34 + 28) & 0x10000) != 0 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(a1);
          WdLogGlobalForLineNumber = 1654;
        }
        goto LABEL_72;
      }
      if ( v7 != 2 || (*(_DWORD *)(v35 + 104) & 0x1001) != 0 )
      {
        if ( *(int *)(v34 + 184) > 0 )
        {
          v44 = *(_DWORD *)(v35 + 104);
          if ( (v44 & 0x1001) == 0 )
          {
            if ( *(_BYTE *)(v34 + 40) )
            {
              a1 = **(unsigned int **)(v34 + 416);
              if ( (a1 & 4) != 0 && (a1 = *(_QWORD *)(*(_QWORD *)(v10 + 48) + 24LL), (*(_DWORD *)(a1 + 444) & 8) == 0)
                || (v44 & 0x2004) == 0 )
              {
                if ( g_IsInternalReleaseOrDbg )
                {
                  WdLogNewEntry5_WdTrace(a1);
                  WdLogGlobalForLineNumber = 1692;
                  a3 = (_QWORD *)WdLogNewEntry5_WdTrace(v52);
                  a3[3] = (**(_DWORD **)(v34 + 416) >> 2) & 1;
                  a3[4] = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 24LL) + 444LL) >> 3) & 1;
                  a1 = (*(_DWORD *)(v35 + 104) >> 2) & 1;
                  a3[5] = a1;
                  a3[6] = (*(_DWORD *)(v35 + 104) >> 13) & 1;
                  WdLogGlobalForLineNumber = 1697;
                }
                goto LABEL_72;
              }
            }
            else if ( v7 != 1 )
            {
              if ( g_IsInternalReleaseOrDbg )
              {
                WdLogNewEntry5_WdTrace(a1);
                WdLogGlobalForLineNumber = 1705;
              }
              goto LABEL_72;
            }
          }
        }
        v36 = *(_DWORD *)(a2 + 40);
        if ( _bittest(&v36, v33) )
        {
          v37 = *(_QWORD *)(v10 + 1648);
          v38 = *(_BYTE *)(v10 + 476);
          v39 = *(_DWORD **)(v37 + 8 * v33);
          if ( (v38 & 0x10) != 0 || (v38 & 2) != 0 )
          {
            v6 = v56;
            if ( (v39[26] & 1) != 0 && (**(_DWORD **)(v56 + 416) & 0x8000) == 0 )
            {
              v33 = *(unsigned __int16 *)(v10 + 68);
              v39 = *(_DWORD **)(v37 + 8 * v33);
            }
          }
          else
          {
            v6 = v56;
          }
          LOBYTE(a4) = v30 == 0;
          v40 = v30 == 1 || v29;
          v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char, char, int, unsigned __int64))(*(_QWORD *)v39 + 16LL);
          if ( v41 == VIDMM_SEGMENT::ReserveResource )
          {
            v42 = VIDMM_SEGMENT::ReserveResource((__int64)v39, a2, (__int64)a3, a4, v40, v7, 0xFFFFFFFFFFFFFFFFuLL);
          }
          else if ( v41 == VIDMM_MEMORY_SEGMENT::ReserveResource )
          {
            v42 = VIDMM_MEMORY_SEGMENT::ReserveResource(
                    (__int64)v39,
                    a2,
                    (__int64)a3,
                    a4,
                    v40,
                    v7,
                    0xFFFFFFFFFFFFFFFFuLL);
          }
          else
          {
            v42 = ((__int64 (__fastcall *)(_DWORD *, __int64, _QWORD *, __int64))v41)(v39, a2, a3, a4);
          }
          v23 = v42;
          if ( v42 >= 0 )
          {
            goto LABEL_24;
          }
          if ( !g_IsInternalReleaseOrDbg )
          {
            goto LABEL_74;
          }
          *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = (unsigned int)v33;
          WdLogGlobalForLineNumber = 1868;
          goto LABEL_73;
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(a1);
          WdLogGlobalForLineNumber = 1719;
        }
      }
      else if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(a1);
        WdLogGlobalForLineNumber = 1667;
      }
LABEL_72:
      v23 = -1073741823;
LABEL_73:
      v6 = v56;
LABEL_74:
      v7 = v57;
      if ( (unsigned int)++v31 > 1 )
      {
        if ( v23 >= 0 )
        {
          goto LABEL_24;
        }
        if ( (unsigned int)++v30 > 2 )
        {
          goto LABEL_24;
        }
        goto LABEL_50;
      }
    }
  }
LABEL_2:
  v11 = *(_QWORD *)a2;
  v12 = 0LL;
  v55 = *(_QWORD *)a2;
  v13 = -1071775488;
  if ( !*(_DWORD *)(v10 + 64) )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    LODWORD(v14) = v12;
    if ( a6 != -1LL )
    {
      v53 = a5 ? a5 - 1 : *(unsigned __int16 *)(v10 + 68);
      if ( (_DWORD)v12 != v53 )
      {
        goto LABEL_21;
      }
    }
    v15 = *(_QWORD *)a2;
    v16 = *(_QWORD *)(*(_QWORD *)(v10 + 1648) + 8 * v12);
    if ( (*(_DWORD *)(v16 + 104) & 0x1001) != 0 )
    {
      if ( v7 == 1 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(a1);
          WdLogGlobalForLineNumber = 1645;
        }
        goto LABEL_20;
      }
    }
    else if ( (*(_DWORD *)(v15 + 28) & 0x20000) != 0 && *(_DWORD *)(v15 + 184) || (*(_DWORD *)(v15 + 28) & 0x10000) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(a1);
        WdLogGlobalForLineNumber = 1654;
      }
      goto LABEL_20;
    }
    if ( v7 == 2 && (*(_DWORD *)(v16 + 104) & 0x1001) == 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(a1);
        WdLogGlobalForLineNumber = 1667;
      }
      goto LABEL_20;
    }
    if ( *(int *)(v15 + 184) <= 0 )
    {
      goto LABEL_8;
    }
    v28 = *(_DWORD *)(v16 + 104);
    if ( (v28 & 0x1001) != 0 )
    {
      goto LABEL_8;
    }
    if ( *(_BYTE *)(v15 + 40) )
    {
      break;
    }
    if ( v7 == 1 )
    {
      goto LABEL_8;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(a1);
      WdLogGlobalForLineNumber = 1705;
    }
LABEL_20:
    v13 = -1073741823;
LABEL_21:
    v7 = v57;
    v12 = (unsigned int)(v12 + 1);
    v11 = v55;
    if ( (unsigned int)v12 >= *(_DWORD *)(v10 + 64) )
    {
      goto LABEL_22;
    }
  }
  v49 = v10 + 48;
  a1 = **(unsigned int **)(v15 + 416);
  if ( (a1 & 4) != 0 && (a1 = *(_QWORD *)(*(_QWORD *)v49 + 24LL), (*(_DWORD *)(a1 + 444) & 8) == 0)
    || (v28 & 0x2004) == 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(a1);
      WdLogGlobalForLineNumber = 1692;
      v51 = (_QWORD *)WdLogNewEntry5_WdTrace(v50);
      v51[3] = (**(_DWORD **)(v15 + 416) >> 2) & 1;
      v51[4] = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v49 + 24LL) + 444LL) >> 3) & 1;
      a1 = (*(_DWORD *)(v16 + 104) >> 2) & 1;
      v51[5] = a1;
      v51[6] = (*(_DWORD *)(v16 + 104) >> 13) & 1;
      WdLogGlobalForLineNumber = 1697;
    }
    goto LABEL_20;
  }
LABEL_8:
  v17 = *(_DWORD *)(a2 + 40);
  if ( !_bittest(&v17, v12) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(a1);
      WdLogGlobalForLineNumber = 1719;
    }
    goto LABEL_20;
  }
  v18 = *(_QWORD *)(v10 + 1648);
  v19 = *(_BYTE *)(v10 + 476);
  v20 = *(_DWORD **)(v18 + 8 * v12);
  if ( (v19 & 0x10) == 0 && (v19 & 2) == 0 || (v20[26] & 1) == 0 || (**(_DWORD **)(v11 + 416) & 0x8000) != 0 )
  {
    if ( (_DWORD)v12 != *(unsigned __int16 *)(v10 + 68) || (**(_DWORD **)(v11 + 416) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v13 = -1071775488;
LABEL_30:
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = (unsigned int)v14;
      WdLogGlobalForLineNumber = 2008;
    }
    goto LABEL_21;
  }
  v14 = *(unsigned __int16 *)(v10 + 68);
  v20 = *(_DWORD **)(v18 + 8 * v14);
LABEL_12:
  v22 = ((v7 - 3) & 0xFFFFFFFA) == 0
     && v7 != 8
     && ((v21 = **(_DWORD **)(v11 + 416), (v21 & 0x20000000) == 0) || v21 >= 0)
     && (v21 & 0x80000) == 0;
  LOBYTE(v11) = 1;
  v26 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char, char, int, unsigned __int64))(*(_QWORD *)v20 + 16LL);
  if ( v26 == VIDMM_SEGMENT::ReserveResource )
  {
    v27 = VIDMM_SEGMENT::ReserveResource((__int64)v20, a2, v11, 0, v22, v7, a6);
  }
  else if ( v26 == VIDMM_MEMORY_SEGMENT::ReserveResource )
  {
    v27 = VIDMM_MEMORY_SEGMENT::ReserveResource((__int64)v20, a2, v11, 0, v22, v7, a6);
  }
  else
  {
    v27 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, _QWORD))v26)(v20, a2, v11, 0LL);
  }
  v13 = v27;
  if ( v27 < 0 )
  {
    goto LABEL_30;
  }
LABEL_22:
  v6 = v56;
LABEL_23:
  v23 = v13;
LABEL_24:
  v24 = *(_DWORD *)(v6 + 24);
  if ( (v24 & 0x4000000) != 0 && v23 >= 0 )
  {
    v45 = 0;
    LOBYTE(a1) = (*(_DWORD *)(*(_QWORD *)(a2 + 104) + 104LL) & 0x1001) != 0 && (v24 & 0x400) == 0;
    v46 = *(_QWORD *)(a2 + 16);
    v47 = *(_QWORD *)(v10 + 48);
    if ( (_BYTE)a1 )
    {
      ++*(_DWORD *)(v47 + 7656);
      *(_QWORD *)(v47 + 7664) += v46;
    }
    else
    {
      ++*(_DWORD *)(v47 + 7640);
      v45 = 1;
      *(_QWORD *)(v47 + 7648) += v46;
      ++*(_DWORD *)(*(_QWORD *)(v10 + 48) + 44700LL);
    }
    if ( (byte_140082241 & 1) != 0 )
    {
      LODWORD(v54) = v45 != 0 ? 0 : 0xC0000001;
      McTemplateK0pq_EtwWriteTransfer(a1, &EventCompleteAllocationMigration, v46, v6, v54);
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v48 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
      v48[3] = a2;
      v48[4] = *(_QWORD *)(a2 + 64);
      v48[5] = *(_QWORD *)(a2 + 104);
      WdLogGlobalForLineNumber = 2116;
    }
    *(_DWORD *)(v6 + 24) &= 0xF9FFFFFF;
  }
  return (unsigned int)v23;
}
