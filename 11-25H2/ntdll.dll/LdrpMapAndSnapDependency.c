/*
 * XREFs of LdrpMapAndSnapDependency
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpCheckPagesForTampering
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDependentModuleInternal
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogInternal
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpQueryCurrentPatch
 *     LdrpQueueWork
 *     LdrpSnapModule
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQueryInformationProcess
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     strlen
 *     ZwMapViewOfSection
 */

void __fastcall LdrpMapAndSnapDependency(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // ebx
  bool v3; // zf
  _WORD *v5; // rdx
  int v6; // eax
  int CurrentPatch; // edi
  __int64 v8; // rax
  _ACTIVATION_CONTEXT *v9; // rcx
  int v10; // r13d
  char v11; // al
  __int64 v12; // r15
  char *v13; // r12
  NTSTATUS v14; // r15d
  unsigned int v15; // r15d
  _DWORD *v16; // rdx
  PVOID Heap; // rax
  char *v18; // rdx
  unsigned int v19; // r12d
  unsigned int *i; // r15
  __int64 v21; // rcx
  __int64 v22; // rax
  char *v23; // rcx
  size_t v24; // rax
  struct _TEB *v25; // rax
  char *SchedulerSharedDataSlot; // rcx
  _QWORD *v27; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  char SectionOffset; // [rsp+28h] [rbp-D8h]
  char v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Size; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE ProcessInformation; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v36; // [rsp+68h] [rbp-98h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+70h] [rbp-90h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp-88h] BYREF
  char *v39; // [rsp+80h] [rbp-80h]
  ANSI_STRING SourceString; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR ViewSize; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING OriginalName; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v43; // [rsp+B0h] [rbp-50h] BYREF
  char v44[254]; // [rsp+B2h] [rbp-4Eh] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  v3 = (*(_DWORD *)(a1 + 32) & 0x800000) == 0;
  v32[0] = 0;
  SourceString = 0LL;
  if ( !v3 )
  {
    goto LABEL_27;
  }
  if ( *(_DWORD *)(v1 + 268) == 9 )
  {
    goto LABEL_27;
  }
  v34 = 0LL;
  if ( !LdrpManifestProberRoutine || NtCurrentPeb()->ActivationContextData && v1 == LdrpImageEntry )
  {
    goto LABEL_27;
  }
  v5 = *(_WORD **)(v1 + 80);
  if ( v1 == LdrpImageEntry
    && *v5 == 92
    && v5[1] == 63
    && v5[2] == 63
    && v5[3] == 92
    && v5[4]
    && v5[5] == 58
    && v5[6] == 92 )
  {
    v5 += 4;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD, _WORD *, __int64 *))LdrpManifestProberRoutine)(*(_QWORD *)(v1 + 48), v5, &v34);
  CurrentPatch = v6;
  if ( v6 == -1073741809
    || (unsigned int)(v6 + 1073741687) <= 2
    || v6 == -1073741308
    || v6 == -1073741822
    || v6 == -1073741637 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      743LL,
      "LdrpFindDllActivationContext",
      2,
      "Probing for the manifest of DLL \"%wZ\" failed with status 0x%08lx\n",
      v1 + 72,
      v6);
    CurrentPatch = 0;
  }
  v8 = v34;
  if ( v34 )
  {
    v9 = *(_ACTIVATION_CONTEXT **)(v1 + 136);
    if ( v9 )
    {
      RtlReleaseActivationContext(v9);
      v8 = v34;
    }
    *(_QWORD *)(v1 + 136) = v8;
  }
  if ( CurrentPatch >= 0 )
  {
LABEL_27:
    CurrentPatch = LdrpPrepareImportAddressTableForSnap(a1);
    if ( CurrentPatch < 0 )
    {
      goto LABEL_103;
    }
    v10 = 0;
    if ( LdrpIsHotPatchingEnabled )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x800000) == 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
        {
          CurrentPatch = LdrpQueryCurrentPatch(*(_QWORD *)(v1 + 48), v32);
          if ( CurrentPatch < 0 )
          {
            goto LABEL_103;
          }
        }
      }
    }
    if ( !*(_QWORD *)(a1 + 112) && !v32[0] )
    {
LABEL_98:
      v29 = *(_QWORD *)(a1 + 112);
      if ( !v29 && v32[0] )
      {
        v30 = *(_QWORD *)(v1 + 152);
LABEL_101:
        *(_DWORD *)(v30 + 56) = 5;
        goto LABEL_102;
      }
      if ( !v10 )
      {
        v30 = *(_QWORD *)(v1 + 152);
        if ( !v29 )
        {
          goto LABEL_101;
        }
        *(_DWORD *)(v30 + 56) = 4;
        if ( *(_QWORD *)(a1 + 48) )
        {
          LdrpQueueWork(a1);
        }
        else
        {
          CurrentPatch = LdrpSnapModule(a1);
        }
      }
LABEL_102:
      if ( CurrentPatch >= 0 )
      {
        return;
      }
      goto LABEL_103;
    }
    if ( !v1 || !LdrpRedirectionModule || LdrpRedirectionModule == v1 )
    {
LABEL_43:
      v12 = *(_QWORD *)(a1 + 56);
      Size = 0;
      OutHeaders = 0LL;
      v13 = (char *)RtlImageDirectoryEntryToData(*(PVOID *)(v12 + 48), 1u, 1u, &Size);
      v39 = v13;
      if ( v12 == LdrpImageEntry && ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 44) & 3) == 1 )
      {
        RtlImageNtHeaderEx(3u, *(PVOID *)(v12 + 48), 0LL, &OutHeaders);
        if ( LdrpCheckPagesForTampering((__int64)&OutHeaders->OptionalHeader.DataDirectory[1], 8LL)
          || LdrpCheckPagesForTampering((__int64)v13, Size) )
        {
          ProcessInformation = 0LL;
          BaseAddress = 0LL;
          ViewSize = 0LL;
          if ( *(_QWORD *)(a1 + 56) == LdrpImageEntry
            && NtQueryInformationProcess(
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 ProcessImageSection,
                 &ProcessInformation,
                 8u,
                 0LL) >= 0 )
          {
            v14 = ZwMapViewOfSection(
                    ProcessInformation,
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    &BaseAddress,
                    0LL,
                    0LL,
                    0LL,
                    &ViewSize,
                    ViewShare,
                    0x40000u,
                    2u);
            if ( v14 >= 0 )
            {
              *(_QWORD *)(a1 + 192) = BaseAddress;
            }
            NtClose(ProcessInformation);
            if ( v14 >= 0 )
            {
              v13 = (char *)RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 192), 1u, 1u, &Size);
              v39 = v13;
            }
          }
        }
      }
      v15 = 0;
      if ( v13 )
      {
        v16 = v13 + 16;
        do
        {
          if ( !*(v16 - 1) || !*v16 )
          {
            break;
          }
          ++v15;
          if ( *(_QWORD *)((unsigned int)*v16 + *(_QWORD *)(v1 + 48)) )
          {
            ++v10;
          }
          v16 += 5;
        }
        while ( v16 != (_DWORD *)16 );
        if ( v10 )
        {
          goto LABEL_62;
        }
      }
      if ( v32[0] )
      {
LABEL_62:
        Heap = RtlAllocateHeap(LdrpHeap, (NtdllBaseTag + 1572864) | 8, 8LL * v15);
        *(_QWORD *)(a1 + 88) = Heap;
        if ( Heap )
        {
          *(_DWORD *)(a1 + 104) = v15;
          *(_DWORD *)(a1 + 108) = v10 + 1;
          *(_QWORD *)(a1 + 136) = v13;
          if ( v32[0] )
          {
            *(_DWORD *)(a1 + 108) = v10 + 2;
          }
          v19 = 0;
          v36 = 0LL;
          if ( v39 )
          {
            for ( i = (unsigned int *)(v39 + 16); i != (unsigned int *)16; i += 5 )
            {
              v21 = *(i - 1);
              if ( !(_DWORD)v21 )
              {
                break;
              }
              v22 = *i;
              if ( !(_DWORD)v22 )
              {
                break;
              }
              v18 = *(char **)(v1 + 48);
              if ( *(_QWORD *)&v18[v22] )
              {
                v3 = &v18[v21] == 0LL;
                v23 = &v18[v21];
                *(_QWORD *)&SourceString.Length = 0LL;
                SourceString.Buffer = v23;
                if ( !v3 )
                {
                  v24 = strlen(v23);
                  if ( v24 > 0xFFFE )
                  {
                    CurrentPatch = -1073741562;
                    break;
                  }
                  SourceString.Length = v24;
                  SourceString.MaximumLength = v24 + 1;
                }
                CurrentPatch = LdrpLoadDependentModuleA(
                                 &SourceString,
                                 a1,
                                 v1,
                                 0,
                                 (__int64 **)(*(_QWORD *)(a1 + 88) + 8LL * v19),
                                 &v36);
                if ( CurrentPatch < 0 )
                {
                  break;
                }
              }
              ++v19;
            }
          }
          if ( v32[0] )
          {
            *(_DWORD *)(&OriginalName.MaximumLength + 1) = 0;
            memset_thunk_772440563353939046(v44, 0, 0xFEuLL);
            *(_DWORD *)&OriginalName.Length = 0x1000000;
            OriginalName.Buffer = (wchar_t *)&v43;
            v43 = 0;
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrsnap.c",
              1837LL,
              "LdrpLoadDependentModuleW",
              2,
              "Loading a patch image.\n",
              SectionOffset);
            CurrentPatch = LdrpLoadDependentModuleInternal(
                             (const void **)&OriginalName,
                             a1,
                             v1,
                             9,
                             (__int64 **)(a1 + 96),
                             &v36);
            if ( CurrentPatch < 0 )
            {
              *(_QWORD *)(a1 + 96) = 0LL;
              **(_DWORD **)(a1 + 40) = CurrentPatch;
            }
            if ( &v43 != (__int16 *)OriginalName.Buffer )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OriginalName.Buffer);
            }
            *(_DWORD *)&OriginalName.Length = 0x1000000;
            OriginalName.Buffer = (wchar_t *)&v43;
            v43 = 0;
            if ( CurrentPatch < 0 )
            {
              LdrpLogEtwHotPatchStatus(
                (unsigned __int16 *)(LdrpImageEntry + 88),
                v1,
                (unsigned __int16 *)(v1 + 72),
                CurrentPatch,
                5);
            }
          }
          if ( v36 )
          {
            RtlFreeHeap(LdrpHeap, 0, v36);
          }
          if ( CurrentPatch >= 0 )
          {
            v25 = NtCurrentTeb();
            SchedulerSharedDataSlot = (char *)v25->SchedulerSharedDataSlot;
            if ( SchedulerSharedDataSlot )
            {
              v27 = v25->SchedulerSharedDataSlot;
              while ( *v27 )
              {
                ++v2;
                ++v27;
                if ( v2 >= 8 )
                {
                  goto LABEL_95;
                }
              }
              v18 = &SchedulerSharedDataSlot[8 * v2];
              if ( v18 )
              {
                *(_QWORD *)v18 = &LdrpModuleDatatableLock;
              }
            }
LABEL_95:
            if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpModuleDatatableLock, 0LL) )
            {
              RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpModuleDatatableLock, (__int64)v18);
            }
            v10 = *(_DWORD *)(a1 + 108) - 1;
            *(_DWORD *)(a1 + 108) = v10;
            RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
          }
        }
        else
        {
          CurrentPatch = -1073741801;
        }
      }
      goto LABEL_98;
    }
    if ( (NtCurrentPeb()->BitField & 0x10) != 0 )
    {
      v11 = *(_BYTE *)(v1 + 104) & 1;
    }
    else
    {
      if ( !LdrpRedirectionCalloutFunc )
      {
LABEL_42:
        *(_DWORD *)(a1 + 32) |= 0x2000000u;
        goto LABEL_43;
      }
      v11 = LdrpRedirectionCalloutFunc(*(_QWORD *)(v1 + 80));
    }
    if ( !v11 )
    {
      goto LABEL_43;
    }
    goto LABEL_42;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrsnap.c",
    772LL,
    "LdrpFindDllActivationContext",
    0,
    "Querying the active activation context failed with status 0x%08lx\n",
    CurrentPatch);
LABEL_103:
  **(_DWORD **)(a1 + 40) = CurrentPatch;
}
