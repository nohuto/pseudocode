/*
 * XREFs of LdrpCfgProcessLoadConfig
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpProcessMappedModule
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrControlFlowGuardEnforced
 *     LdrpCfgCheckRoutineCallback
 *     LdrpCfgDispatchRoutineCallback
 *     LdrpIsModuleUnderSystem32
 *     LdrpMakePermanentImageCommit
 *     memset$thunk$772440563353939046
 *     qsort
 *     RtlImageDirectoryEntryToData
 *     ZwProtectVirtualMemory
 */

NTSTATUS __fastcall LdrpCfgProcessLoadConfig(__int64 a1, __int64 a2, __int64 a3)
{
  size_t v3; // rbx
  __int64 (__fastcall **v7)(); // r13
  size_t v8; // r14
  int v9; // edx
  int v10; // ecx
  _DWORD *v11; // r9
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r15d
  int v16; // r12d
  unsigned __int64 v17; // rcx
  unsigned __int64 *v18; // rdx
  unsigned int *v19; // r8
  __int64 v20; // rax
  unsigned __int64 *v21; // r9
  unsigned int *v22; // r15
  unsigned __int64 *v23; // r11
  unsigned int *v24; // r10
  unsigned __int64 *v25; // rcx
  unsigned int *v26; // rsi
  __int64 (__fastcall **v27)(); // rax
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  __int64 (__fastcall **v30)(); // r10
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  __int64 (__fastcall **v34)(); // r15
  __int64 v35; // rax
  unsigned __int64 v36; // r11
  __int64 v37; // rax
  unsigned __int64 v38; // rsi
  __int64 v39; // rax
  __int64 (__fastcall *v40)(); // rax
  __int64 (__fastcall *v41)(); // rcx
  __int64 (__fastcall *v42)(); // rax
  __int64 (__fastcall *v43)(); // rax
  NTSTATUS result; // eax
  PVOID *v45; // rsi
  PVOID v46; // r8
  __int64 (__fastcall *v47)(__int64, __int64); // rax
  __int64 v48; // rdx
  int v49; // eax
  int v50; // eax
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  ULONG NewProtection; // [rsp+30h] [rbp-A9h] BYREF
  __int64 (__fastcall **v54)(); // [rsp+38h] [rbp-A1h]
  unsigned __int64 v55; // [rsp+40h] [rbp-99h]
  __int64 (__fastcall **v56)(); // [rsp+48h] [rbp-91h]
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-89h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-81h] BYREF
  __int64 (__fastcall **v59)(); // [rsp+60h] [rbp-79h]
  __int64 (__fastcall **v60)(); // [rsp+68h] [rbp-71h]
  __int64 (__fastcall **v61)(); // [rsp+70h] [rbp-69h]
  __int64 v62; // [rsp+78h] [rbp-61h]
  ULONG Size[4]; // [rsp+80h] [rbp-59h] BYREF
  unsigned __int64 Base; // [rsp+90h] [rbp-49h] BYREF
  _QWORD v65[11]; // [rsp+98h] [rbp-41h]

  v3 = 0LL;
  v62 = a2;
  v54 = 0LL;
  v61 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v7 = 0LL;
  memset_thunk_772440563353939046(&Base, 0, 0x60uLL);
  NewProtection = 0;
  v8 = 0LL;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  if ( a3 && *(_DWORD *)a3 >= 0x94u )
  {
    v9 = (LdrpPolicyBits & 4 | 0x7B) << 8;
    v10 = (v9 | 0x8000) & *(unsigned __int16 *)(a3 + 78);
    *(_DWORD *)(a1 + 280) = v10;
    if ( (v10 & v9) != 0 && LdrpIsModuleUnderSystem32(a1) )
    {
      v49 = *(_DWORD *)(a1 + 280);
      if ( a1 == LdrpImageEntry )
      {
        v50 = v49 | 0x200;
      }
      else
      {
        v50 = v49 | 0x100;
      }
      *(_DWORD *)(a1 + 280) = v50;
    }
    if ( (*(_DWORD *)(a3 + 144) & 0x1000) != 0 )
    {
      *(_DWORD *)(a1 + 104) |= 0x8000u;
      if ( (*(_DWORD *)(a3 + 144) & 0x2000) != 0 )
      {
        v11 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xDu, Size);
        if ( v11 )
        {
          v12 = 0;
          v13 = a2 + *(unsigned __int16 *)(a2 + 20) + 24LL;
          while ( v12 < *(unsigned __int16 *)(a2 + 6) )
          {
            v14 = *(unsigned int *)(v13 + 12);
            if ( (unsigned int)(v11[3] - v14) < *(_DWORD *)(v13 + 8) )
            {
              BaseAddress = (PVOID)(*(_QWORD *)(a1 + 48) + v14);
              RegionSize = *(unsigned int *)(v13 + 8);
              LdrpMakePermanentImageCommit((__int64)BaseAddress, RegionSize);
              ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 2u, &NewProtection);
              break;
            }
            ++v12;
            v13 += 40LL;
          }
        }
      }
    }
    v15 = *(_DWORD *)(a3 + 144);
    v16 = 1;
    if ( (v15 & 0x1000000) != 0 )
    {
      v51 = *(_QWORD *)(a3 + 304);
      v61 = (__int64 (__fastcall **)())v51;
      if ( v51 && (v52 = *(_QWORD *)(a1 + 48), v51 >= v52) && v51 <= *(unsigned int *)(a1 + 64) + v52 - 8 )
      {
        Base = v51;
        v65[0] = LdrpCgRoutineCallback;
        v8 = 1LL;
      }
      else
      {
        v61 = 0LL;
      }
    }
    if ( LdrControlFlowGuardEnforced() && (*(_WORD *)(v62 + 94) & 0x4000) != 0 && (v15 & 0x100) != 0 )
    {
      v7 = *(__int64 (__fastcall ***)())(a3 + 112);
      v54 = v7;
      if ( v7
        && (v17 = *(_QWORD *)(a1 + 48), v18 = (unsigned __int64 *)(a1 + 48), (unsigned __int64)v7 >= v17)
        && (v19 = (unsigned int *)(a1 + 64), (unsigned __int64)v7 <= *(unsigned int *)(a1 + 64) + v17 - 8) )
      {
        v20 = 2 * v8;
        v21 = (unsigned __int64 *)(a1 + 48);
        v22 = (unsigned int *)(a1 + 64);
        v23 = (unsigned __int64 *)(a1 + 48);
        v24 = (unsigned int *)(a1 + 64);
        v25 = (unsigned __int64 *)(a1 + 48);
        ++v8;
        v65[v20] = LdrpCfgCheckRoutineCallback;
        v26 = (unsigned int *)(a1 + 64);
        v65[v20 - 1] = v7;
      }
      else
      {
        v21 = (unsigned __int64 *)(a1 + 48);
        v54 = 0LL;
        v26 = (unsigned int *)(a1 + 64);
        v18 = v21;
        v19 = v26;
        v22 = v26;
        v24 = v26;
        v23 = v21;
        v25 = v21;
        v7 = 0LL;
      }
      v27 = *(__int64 (__fastcall ***)())(a3 + 120);
      v56 = v27;
      if ( v27
        && (v28 = *v25, (unsigned __int64)v27 >= v28)
        && (v29 = *v24, v30 = v56, (unsigned __int64)v56 <= v29 + v28 - 8) )
      {
        v31 = 2 * v8++;
        v65[v31 - 1] = v56;
        v65[v31] = LdrpCfgDispatchRoutineCallback;
      }
      else
      {
        v30 = 0LL;
        v56 = 0LL;
        v54 = v7;
      }
      if ( *(_DWORD *)a3 >= 0x130u )
      {
        v32 = *(_QWORD *)(a3 + 280);
        v55 = v32;
        if ( v32 && v32 >= *v23 && (v33 = *v22, v34 = (__int64 (__fastcall **)())v55, v55 <= v33 + *v23 - 8) )
        {
          if ( v8 >= 6 )
          {
            return STATUS_DATA_ERROR;
          }
          v35 = 2 * v8++;
          v65[v35 - 1] = v55;
          v65[v35] = LdrpCfgCheckRoutineCallback;
        }
        else
        {
          v34 = 0LL;
          v55 = 0LL;
        }
        v36 = *(_QWORD *)(a3 + 288);
        v54 = v7;
        v56 = v30;
        v59 = (__int64 (__fastcall **)())v36;
        if ( v36 && v36 >= *v21 && v36 <= *v26 + *v21 - 8 )
        {
          if ( v8 >= 6 )
          {
            return STATUS_DATA_ERROR;
          }
          v37 = 2 * v8++;
          v65[v37 - 1] = v36;
          v65[v37] = LdrpCfgDispatchRoutineCallback;
        }
        else
        {
          v36 = 0LL;
          v59 = 0LL;
          v55 = (unsigned __int64)v34;
          v56 = v30;
          v54 = v7;
        }
        v38 = *(_QWORD *)(a3 + 296);
        v60 = (__int64 (__fastcall **)())v38;
        if ( v38 && v38 >= *v18 && v38 <= *v19 + *v18 - 8 )
        {
          if ( v8 >= 6 )
          {
            return STATUS_DATA_ERROR;
          }
          v39 = 2 * v8++;
          v65[v39 - 1] = v38;
          v65[v39] = LdrpCfgDispatchRoutineCallback;
        }
        else
        {
          v60 = 0LL;
          v59 = (__int64 (__fastcall **)())v36;
          v55 = (unsigned __int64)v34;
          v56 = v30;
          v54 = v7;
        }
LABEL_39:
        qsort(&Base, v8, 0x10uLL, LdrpSortLoadConfigFptrs);
        while ( v3 < v8 )
        {
          RegionSize = 8LL;
          v45 = (PVOID *)&v65[2 * v3 - 1];
          BaseAddress = *v45;
          result = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, &NewProtection);
          if ( result >= 0 )
          {
            v46 = *v45;
            do
            {
              v47 = (__int64 (__fastcall *)(__int64, __int64))v45[1];
              v48 = *(unsigned int *)(a3 + 144);
              if ( v47 == LdrpCfgCheckRoutineCallback )
              {
                LdrpCfgCheckRoutineCallback((__int64)v46, v48);
              }
              else if ( v47 == LdrpCfgDispatchRoutineCallback )
              {
                LdrpCfgDispatchRoutineCallback((__int64)v46, v48);
              }
              else
              {
                v47((__int64)v46, v48);
              }
              ++v3;
              v45 += 2;
              if ( v3 >= v8 )
              {
                break;
              }
              v46 = *v45;
            }
            while ( (char *)*v45 + 8 <= (char *)BaseAddress + RegionSize );
            result = ZwProtectVirtualMemory(
                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                       &BaseAddress,
                       &RegionSize,
                       NewProtection,
                       &NewProtection);
            v7 = v54;
            v34 = (__int64 (__fastcall **)())v55;
            if ( result >= 0 )
            {
              continue;
            }
          }
          return result;
        }
        if ( !v16 )
        {
          return 0;
        }
        if ( v7 )
        {
          v40 = *v7;
          if ( *v7 == LdrpValidateUserCallTarget
            || v40 == (__int64 (__fastcall *)())qword_1801EF540
            || v40 == LdrpValidateUserCallTargetES
            || v40 == (__int64 (__fastcall *)())qword_1801EF548 )
          {
            if ( !v56
              || (v41 = *v56, *v56 == (__int64 (__fastcall *)())qword_1801EF550)
              || v41 == LdrpDispatchUserCallTargetES
              || v41 == LdrpDispatchUserCallTarget
              || v41 == (__int64 (__fastcall *)())qword_1801EF558 )
            {
              if ( !v34 || *v34 == v40 )
              {
                if ( !v59
                  || (v42 = *v59, *v59 == (__int64 (__fastcall *)())qword_1801EF550)
                  || v42 == LdrpDispatchUserCallTargetES
                  || v42 == (__int64 (__fastcall *)())qword_1801EF558
                  || v42 == LdrpDispatchUserCallTarget )
                {
                  if ( !v60
                    || (v43 = *v60, *v60 == (__int64 (__fastcall *)())qword_1801EF550)
                    || v43 == LdrpDispatchUserCallTargetES
                    || v43 == LdrpDispatchUserCallTarget
                    || v43 == (__int64 (__fastcall *)())qword_1801EF558 )
                  {
                    if ( !v61 || *v61 == LdrpCgLogFailure )
                    {
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
        return STATUS_DATA_ERROR;
      }
    }
    else
    {
      v16 = 0;
    }
    v34 = 0LL;
    goto LABEL_39;
  }
  return 0;
}
