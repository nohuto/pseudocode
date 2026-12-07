/*
 * XREFs of MmLoadSystemImageEx
 * Callers:
 *     IopLoadCrashdmpImage
 *     IopLoadCrashdumpDriver
 *     IopLoadDriver
 *     MiApplyHotPatchToLoadedDriver
 *     MiResolveImageReferences
 *     MmLoadSystemImage
 * Callees:
 *     ExFreePoolWithTag
 *     KasanDriverLoadImage
 *     KseDriverLoadImage
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiApplyRequiredDriverHotPatches
 *     MiCacheImageSymbols
 *     MiCallImageNotify
 *     MiCheckPurgeAndUpMapCount
 *     MiCompactServiceTable
 *     MiConstructLoaderEntry
 *     MiControlAreaRequiresCharge
 *     MiFinalizeDriverCfgState
 *     MiFinalizeKernelScpForSystemImage
 *     MiFreeDriverInitialization
 *     MiGenerateSystemImageNames
 *     MiGetBaseLoaderPortion
 *     MiGetSystemAddressForImage
 *     MiHandleDriverNonPagedSections
 *     MiLogFailedDriverLoad
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMapSystemImage
 *     MiObtainSectionForDriver
 *     MiProcessLoadConfigForDriver
 *     MiProtectSystemImage
 *     MiReferenceActiveSubsection
 *     MiRelocateAmount
 *     MiResolveImageImports
 *     MiSectionControlArea
 *     MiSetImageProtection
 *     MiUnloadSystemImage
 *     MiUpdateDriverLoadInProgress
 *     MiValidateStrongCodeDriverImage
 *     MmAcquireLoadLock
 *     MmCallDllInitialize
 *     MmReleaseLoadLock
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 *     RtlImageNtHeader
 *     VfDriverLoadImage
 *     VfDriverLoadSucceeded
 */

__int64 __fastcall MmLoadSystemImageEx(
        UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        __int64 *a6,
        PVOID *a7)
{
  char *v12; // r15
  char v13; // bl
  _DWORD *CurrentServerSiloGlobals; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _EJOB *v18; // rax
  NTSTATUS active; // edi
  char v20; // r14
  NTSTATUS v21; // eax
  __int64 BaseLoaderPortion; // rsi
  int v23; // ecx
  __int64 v24; // r13
  __int64 v25; // rbx
  int v26; // edi
  _QWORD *v27; // rdx
  int v28; // eax
  PIMAGE_NT_HEADERS v29; // rbx
  __int64 v30; // rsi
  _DWORD *v31; // r13
  __int64 v32; // rcx
  int v33; // r13d
  __int64 v34; // rdx
  _QWORD *v35; // rbx
  _QWORD *v36; // rdi
  __int64 v37; // rax
  _DWORD *v38; // r13
  ULONG_PTR v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  char v42[4]; // [rsp+38h] [rbp-61h] BYREF
  int v43; // [rsp+3Ch] [rbp-5Dh] BYREF
  PVOID BaseOfImage; // [rsp+40h] [rbp-59h]
  PVOID v45; // [rsp+48h] [rbp-51h] BYREF
  __int64 v46; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v47; // [rsp+58h] [rbp-41h]
  struct _KTHREAD *Lock; // [rsp+60h] [rbp-39h]
  PESILO PreviousSilo; // [rsp+68h] [rbp-31h]
  UNICODE_STRING v50; // [rsp+70h] [rbp-29h] BYREF
  PVOID P[2]; // [rsp+80h] [rbp-19h] BYREF
  UNICODE_STRING v52[4]; // [rsp+90h] [rbp-9h] BYREF
  char v55; // [rsp+108h] [rbp+6Fh]

  v55 = 1;
  v46 = 0LL;
  *a6 = 0LL;
  PreviousSilo = 0LL;
  Lock = 0LL;
  v12 = 0LL;
  v45 = 0LL;
  v13 = 0;
  *a7 = 0LL;
  *(_OWORD *)P = 0LL;
  v50 = 0LL;
  v52[0] = 0LL;
  if ( (a5 & 1) != 0 )
  {
    return 3221226581LL;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( CurrentServerSiloGlobals[334] < (unsigned int)(unsigned __int16)NtBuildNumber )
  {
    v18 = (_EJOB *)PdcCreateWatchdogAroundClientCall(
                     (unsigned __int16)NtBuildNumber,
                     CurrentServerSiloGlobals,
                     v16,
                     v17);
    PreviousSilo = PsAttachSiloToCurrentThread(v18);
    v13 = 1;
  }
  active = MiGenerateSystemImageNames(&a1->Length, a2, a3, &v50, v52, (PUNICODE_STRING)P);
  if ( active >= 0 )
  {
    v20 = v13 | 2;
    if ( !a2 )
    {
      v20 = v13;
    }
    Lock = MmAcquireLoadLock();
    v21 = MiObtainSectionForDriver((const UNICODE_STRING *)P, a1, a4, a5, (__int64 *)&v45);
    v12 = (char *)v45;
    active = v21;
    v13 = v20;
    if ( v45 )
    {
      BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)v45);
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x100) == 0 )
      {
        *a6 = (__int64)v12;
        *a7 = (PVOID)*((_QWORD *)v12 + 6);
        v23 = *((_DWORD *)v12 + 26);
        v12 = 0LL;
        active = (v23 & 0x4000000) != 0 ? -1073741411 : -1073741554;
        goto LABEL_11;
      }
      v24 = *((_QWORD *)v12 + 14);
      v47 = MiSectionControlArea(v24);
      v25 = v47;
      v26 = *(_DWORD *)(*(_QWORD *)v47 + 8LL);
      BaseOfImage = (PVOID)MiGetSystemAddressForImage((__int64)v12, a5);
      if ( !BaseOfImage )
      {
        active = STATUS_INSUFFICIENT_RESOURCES;
LABEL_26:
        v13 = v20;
        goto LABEL_12;
      }
      MiCheckPurgeAndUpMapCount(v25);
      v27 = BaseOfImage;
      *(_DWORD *)(BaseLoaderPortion + 184) |= 0x80000u;
      MiUpdateDriverLoadInProgress((__int64)v12, v27, v26 << 12, 1);
      v28 = MiControlAreaRequiresCharge(v25, 2u);
      if ( !v28 )
      {
        active = STATUS_CROSS_PARTITION_VIOLATION;
        goto LABEL_26;
      }
      if ( v28 == 2 )
      {
        active = MiReferenceActiveSubsection((__int64 *)(v25 + 128), 136, 0x11u);
        v13 = v20;
        if ( active < 0 )
        {
          goto LABEL_11;
        }
        *(_DWORD *)(BaseLoaderPortion + 184) |= 0x800u;
      }
      active = MiMapSystemImage(v24, (unsigned __int64)BaseOfImage);
      v13 = v20;
      if ( active >= 0 )
      {
        *(_DWORD *)(BaseLoaderPortion + 184) |= 0x4000u;
        v55 = 0;
        v42[0] = 0;
        v29 = RtlImageNtHeader(BaseOfImage);
        if ( !v29 )
        {
          active = STATUS_IMAGE_CHECKSUM_MISMATCH;
          goto LABEL_26;
        }
        if ( v29->FileHeader.Machine != 0x8664 || v29->OptionalHeader.Magic != 523 )
        {
          active = STATUS_INVALID_IMAGE_PROTECT;
          goto LABEL_26;
        }
        if ( (MiFlags & 0x8000) != 0 && (a5 & 0x40000000) == 0 )
        {
          active = MiValidateStrongCodeDriverImage((__int64)v29);
          if ( active < 0 )
          {
            *(UNICODE_STRING *)(v12 + 88) = v50;
            *((_DWORD *)v12 + 30) = v29->OptionalHeader.CheckSum;
            *((_DWORD *)v12 + 39) = v29->FileHeader.TimeDateStamp;
            MiLogStrongCodeDriverLoadFailure("SectionWXable", (__int64)v12);
            goto LABEL_26;
          }
        }
        active = MiConstructLoaderEntry((__int64)v12, (const void **)&v50, (const void **)P, a5, &v46);
        v13 = v20;
        if ( active >= 0 )
        {
          v30 = v46;
          MiUpdateDriverLoadInProgress(v46, v12, a5, 2);
          ExFreePoolWithTag(v12, 0);
          v12 = (char *)v30;
          v31 = (_DWORD *)MiGetBaseLoaderPortion(v30);
          v45 = v31;
          active = KasanDriverLoadImage(v32);
          if ( active >= 0 )
          {
            v31[46] |= 0x20000u;
            v33 = a5 & 0x40000000;
            if ( (a5 & 0x20000000) != 0
              || (active = MiResolveImageImports(v30, a2, &v52[0].Length, &v50.Length, v33 != 0, v42),
                  v55 = v42[0],
                  active >= 0) )
            {
              v46 = v47 + 128;
              if ( v33 || (active = MiProcessLoadConfigForDriver(v30, v47 + 128), v13 = v20, active >= 0) )
              {
                active = MiFinalizeKernelScpForSystemImage(v30);
                v13 = v20;
                if ( active >= 0 )
                {
                  v35 = (_QWORD *)v47;
                  *((_DWORD *)v45 + 46) |= 0x40000u;
                  if ( (*(_BYTE *)(*(_QWORD *)(*v35 + 56LL) + 46LL) & 0x40) == 0 )
                  {
                    v36 = (char *)BaseOfImage
                        + *(unsigned int *)(*(_QWORD *)((v35[12] & 0xFFFFFFFFFFFFFFF8uLL) + 32) + 60LL);
                    MiSetImageProtection(v30, (unsigned __int64)v36, 8, 4u);
                    v37 = MiRelocateAmount((__int64)v35);
                    *v36 = (char *)BaseOfImage - v37;
                    if ( v35[18] )
                    {
                      MiSetImageProtection(v30, (unsigned __int64)v36, 8, 0x100u);
                    }
                  }
                  if ( v33 )
                  {
                    v38 = v45;
                  }
                  else
                  {
                    v43 = 0;
                    VfDriverLoadImage(v30, v34, 0);
                    v38 = v45;
                    *((_DWORD *)v45 + 46) |= 0x8000u;
                    active = KseDriverLoadImage(v30, &v43);
                    v13 = v20;
                    if ( active < 0 )
                    {
                      goto LABEL_11;
                    }
                    v39 = v47;
                    v38[46] |= 0x10000u;
                    active = MiApplyImportOptimizationToRuntimeDriver(v30, v39);
                    if ( active < 0 )
                    {
                      goto LABEL_11;
                    }
                  }
                  if ( (a5 & 4) == 0 || (active = MiCompactServiceTable(v30), v13 = v20, active >= 0) )
                  {
                    active = MiHandleDriverNonPagedSections(v30, a5);
                    v13 = v20;
                    if ( active >= 0 )
                    {
                      if ( (a5 & 0x40000000) != 0 )
                      {
                        goto LABEL_66;
                      }
                      active = MiFinalizeDriverCfgState(v30, a5, v46);
                      if ( active >= 0 )
                      {
                        active = MiApplyRequiredDriverHotPatches(v30);
                        if ( active >= 0 )
                        {
                          *(_DWORD *)(v30 + 104) |= 0x41004000u;
                          v40 = MiGetBaseLoaderPortion(v30);
                          *(_DWORD *)(v40 + 184) |= 2u;
                          MiCallImageNotify(v41, a1);
                          MiCacheImageSymbols(v30, (UNICODE_STRING *)P, (__int64)&v50);
                          if ( !*(_QWORD *)(MiSectionControlArea(*(_QWORD *)(v30 + 112)) + 144)
                            || (*(_DWORD *)(v30 + 104) & 0x8000000) == 0 )
                          {
                            MiProtectSystemImage(v30, 0);
                          }
                          VfDriverLoadSucceeded(v30);
LABEL_66:
                          active = 0;
                          if ( (a5 & 8) != 0 && (active = (unsigned int)MmCallDllInitialize(v30), active >= 0) )
                          {
                            MiFreeDriverInitialization(v30);
                          }
                          else
                          {
                            v13 = v20;
                            if ( active < 0 )
                            {
LABEL_12:
                              if ( v12 )
                              {
                                MiUnloadSystemImage((unsigned int *)v12);
                              }
                              goto LABEL_14;
                            }
                          }
                          v38[46] &= ~0x100u;
                          v13 = v20;
                          active = 0;
                          *a6 = v30;
                          *a7 = BaseOfImage;
                          goto LABEL_14;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_11:
  if ( active < 0 )
  {
    goto LABEL_12;
  }
LABEL_14:
  if ( Lock )
  {
    MmReleaseLoadLock(Lock);
  }
  if ( active < 0 && !v55 )
  {
    MiLogFailedDriverLoad(&a1->Length, 0LL, 0LL, active);
  }
  if ( (v13 & 2) != 0 )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( (v13 & 1) != 0 )
  {
    PsDetachSiloFromCurrentThread(PreviousSilo);
  }
  return (unsigned int)active;
}
