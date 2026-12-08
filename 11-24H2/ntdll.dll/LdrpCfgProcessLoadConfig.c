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

NTSTATUS __fastcall LdrpCfgProcessLoadConfig(__int64 a1, PIMAGE_NT_HEADERS a2, __int64 a3)
{
  size_t v3; // rbx
  void (__fastcall **v7)(unsigned __int64); // r13
  size_t v8; // r14
  int v9; // edx
  int v10; // ecx
  _DWORD *v11; // r9
  unsigned int v12; // edx
  char *v13; // rcx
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
  void (__fastcall **v27)(); // rax
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  void (__fastcall **v30)(); // r10
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  void (__fastcall **v34)(unsigned __int64); // r15
  __int64 v35; // rax
  unsigned __int64 v36; // r11
  __int64 v37; // rax
  unsigned __int64 v38; // rsi
  __int64 v39; // rax
  void (__fastcall *v40)(unsigned __int64); // rax
  void (__fastcall *v41)(); // rcx
  void (__fastcall *v42)(); // rax
  void (__fastcall *v43)(); // rax
  NTSTATUS result; // eax
  PVOID *v45; // rsi
  PVOID v46; // r8
  void (__fastcall *v47)(PVOID, _QWORD); // rax
  int v48; // eax
  int v49; // eax
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rcx
  ULONG NewProtection; // [rsp+30h] [rbp-A9h] BYREF
  void (__fastcall **v53)(unsigned __int64); // [rsp+38h] [rbp-A1h]
  unsigned __int64 v54; // [rsp+40h] [rbp-99h]
  void (__fastcall **v55)(); // [rsp+48h] [rbp-91h]
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-89h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-81h] BYREF
  void (__fastcall **v58)(); // [rsp+60h] [rbp-79h]
  void (__fastcall **v59)(); // [rsp+68h] [rbp-71h]
  char (__fastcall **v60)(__int64); // [rsp+70h] [rbp-69h]
  PIMAGE_NT_HEADERS v61; // [rsp+78h] [rbp-61h]
  ULONG Size[4]; // [rsp+80h] [rbp-59h] BYREF
  unsigned __int64 Base; // [rsp+90h] [rbp-49h] BYREF
  _QWORD v64[11]; // [rsp+98h] [rbp-41h]

  v3 = 0LL;
  v61 = a2;
  v53 = 0LL;
  v60 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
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
      v48 = *(_DWORD *)(a1 + 280);
      if ( a1 == LdrpImageEntry )
      {
        v49 = v48 | 0x200;
      }
      else
      {
        v49 = v48 | 0x100;
      }
      *(_DWORD *)(a1 + 280) = v49;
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
          v13 = (char *)&a2->OptionalHeader + a2->FileHeader.SizeOfOptionalHeader;
          while ( v12 < a2->FileHeader.NumberOfSections )
          {
            v14 = *((unsigned int *)v13 + 3);
            if ( (unsigned int)(v11[3] - v14) < *((_DWORD *)v13 + 2) )
            {
              BaseAddress = (PVOID)(*(_QWORD *)(a1 + 48) + v14);
              RegionSize = *((unsigned int *)v13 + 2);
              LdrpMakePermanentImageCommit((__int64)BaseAddress, RegionSize);
              ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 2u, &NewProtection);
              break;
            }
            ++v12;
            v13 += 40;
          }
        }
      }
    }
    v15 = *(_DWORD *)(a3 + 144);
    v16 = 1;
    if ( (v15 & 0x1000000) != 0 )
    {
      v50 = *(_QWORD *)(a3 + 304);
      v60 = (char (__fastcall **)(__int64))v50;
      if ( v50 && (v51 = *(_QWORD *)(a1 + 48), v50 >= v51) && v50 <= *(unsigned int *)(a1 + 64) + v51 - 8 )
      {
        Base = v50;
        v64[0] = LdrpCgRoutineCallback;
        v8 = 1LL;
      }
      else
      {
        v60 = 0LL;
      }
    }
    if ( LdrControlFlowGuardEnforced() && (v61->OptionalHeader.DllCharacteristics & 0x4000) != 0 && (v15 & 0x100) != 0 )
    {
      v7 = *(void (__fastcall ***)(unsigned __int64))(a3 + 112);
      v53 = v7;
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
        v64[v20] = LdrpCfgCheckRoutineCallback;
        v26 = (unsigned int *)(a1 + 64);
        v64[v20 - 1] = v7;
      }
      else
      {
        v21 = (unsigned __int64 *)(a1 + 48);
        v53 = 0LL;
        v26 = (unsigned int *)(a1 + 64);
        v18 = v21;
        v19 = v26;
        v22 = v26;
        v24 = v26;
        v23 = v21;
        v25 = v21;
        v7 = 0LL;
      }
      v27 = *(void (__fastcall ***)())(a3 + 120);
      v55 = v27;
      if ( v27
        && (v28 = *v25, (unsigned __int64)v27 >= v28)
        && (v29 = *v24, v30 = v55, (unsigned __int64)v55 <= v29 + v28 - 8) )
      {
        v31 = 2 * v8++;
        v64[v31 - 1] = v55;
        v64[v31] = LdrpCfgDispatchRoutineCallback;
      }
      else
      {
        v30 = 0LL;
        v55 = 0LL;
        v53 = v7;
      }
      if ( *(_DWORD *)a3 >= 0x130u )
      {
        v32 = *(_QWORD *)(a3 + 280);
        v54 = v32;
        if ( v32
          && v32 >= *v23
          && (v33 = *v22, v34 = (void (__fastcall **)(unsigned __int64))v54, v54 <= v33 + *v23 - 8) )
        {
          if ( v8 >= 6 )
          {
            return STATUS_DATA_ERROR;
          }
          v35 = 2 * v8++;
          v64[v35 - 1] = v54;
          v64[v35] = LdrpCfgCheckRoutineCallback;
        }
        else
        {
          v34 = 0LL;
          v54 = 0LL;
        }
        v36 = *(_QWORD *)(a3 + 288);
        v53 = v7;
        v55 = v30;
        v58 = (void (__fastcall **)())v36;
        if ( v36 && v36 >= *v21 && v36 <= *v26 + *v21 - 8 )
        {
          if ( v8 >= 6 )
          {
            return STATUS_DATA_ERROR;
          }
          v37 = 2 * v8++;
          v64[v37 - 1] = v36;
          v64[v37] = LdrpCfgDispatchRoutineCallback;
        }
        else
        {
          v36 = 0LL;
          v58 = 0LL;
          v54 = (unsigned __int64)v34;
          v55 = v30;
          v53 = v7;
        }
        v38 = *(_QWORD *)(a3 + 296);
        v59 = (void (__fastcall **)())v38;
        if ( v38 && v38 >= *v18 && v38 <= *v19 + *v18 - 8 )
        {
          if ( v8 >= 6 )
          {
            return STATUS_DATA_ERROR;
          }
          v39 = 2 * v8++;
          v64[v39 - 1] = v38;
          v64[v39] = LdrpCfgDispatchRoutineCallback;
        }
        else
        {
          v59 = 0LL;
          v58 = (void (__fastcall **)())v36;
          v54 = (unsigned __int64)v34;
          v55 = v30;
          v53 = v7;
        }
LABEL_39:
        qsort(&Base, v8, 0x10uLL, (_CoreCrtNonSecureSearchSortCompareFunction)LdrpSortLoadConfigFptrs);
        while ( v3 < v8 )
        {
          RegionSize = 8LL;
          v45 = (PVOID *)&v64[2 * v3 - 1];
          BaseAddress = *v45;
          result = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, &NewProtection);
          if ( result >= 0 )
          {
            v46 = *v45;
            do
            {
              v47 = (void (__fastcall *)(PVOID, _QWORD))v45[1];
              if ( (char *)v47 == (char *)LdrpCfgCheckRoutineCallback )
              {
                LdrpCfgCheckRoutineCallback((__int64)v46);
              }
              else if ( (char *)v47 == (char *)LdrpCfgDispatchRoutineCallback )
              {
                LdrpCfgDispatchRoutineCallback();
              }
              else
              {
                v47(v46, *(unsigned int *)(a3 + 144));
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
            v7 = v53;
            v34 = (void (__fastcall **)(unsigned __int64))v54;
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
            || v40 == (void (__fastcall *)(unsigned __int64))LdrSystemDllInitBlock.ScpCfgCheckFunction
            || v40 == LdrpValidateUserCallTargetES
            || v40 == (void (__fastcall *)(unsigned __int64))LdrSystemDllInitBlock.ScpCfgCheckESFunction )
          {
            if ( !v55
              || (v41 = *v55, *v55 == (void (__fastcall *)())LdrSystemDllInitBlock.ScpCfgDispatchFunction)
              || v41 == LdrpDispatchUserCallTargetES
              || v41 == LdrpDispatchUserCallTarget
              || v41 == (void (__fastcall *)())LdrSystemDllInitBlock.ScpCfgDispatchESFunction )
            {
              if ( !v34 || *v34 == v40 )
              {
                if ( !v58
                  || (v42 = *v58, *v58 == (void (__fastcall *)())LdrSystemDllInitBlock.ScpCfgDispatchFunction)
                  || v42 == LdrpDispatchUserCallTargetES
                  || v42 == (void (__fastcall *)())LdrSystemDllInitBlock.ScpCfgDispatchESFunction
                  || v42 == LdrpDispatchUserCallTarget )
                {
                  if ( !v59
                    || (v43 = *v59, *v59 == (void (__fastcall *)())LdrSystemDllInitBlock.ScpCfgDispatchFunction)
                    || v43 == LdrpDispatchUserCallTargetES
                    || v43 == LdrpDispatchUserCallTarget
                    || v43 == (void (__fastcall *)())LdrSystemDllInitBlock.ScpCfgDispatchESFunction )
                  {
                    if ( !v60 || *v60 == LdrpCgLogFailure )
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
