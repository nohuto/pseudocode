/*
 * XREFs of ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?AllocateFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?AllocateSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?FreeStorage@VIDMM_FENCE_STORAGE_PAGE@@AEAAXXZ
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?GetVmwpProcess@VIDMM_PROCESS@@QEAAPEAV1@XZ
 *     ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::Init(VIDMM_FENCE_STORAGE_PAGE *this, struct VIDMM_PROCESS *a2)
{
  int v4; // esi
  __int64 CurrentPartitionHandle; // rcx
  PVOID *v6; // rbx
  int Section; // esi
  _MDL *Mdl; // rax
  __int64 v9; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  VIDMM_PROCESS *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  struct VIDMM_PROCESS *VmwpProcess; // rbx
  _QWORD *v20; // rdi
  char *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  ULONG_PTR Flags; // [rsp+20h] [rbp-88h]
  __int64 v28; // [rsp+28h] [rbp-80h]
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v30[80]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v31; // [rsp+C0h] [rbp+18h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+C8h] [rbp+20h] BYREF

  SectionOffset.QuadPart = 0LL;
  v31 = 4096LL;
  v4 = 0x8000000;
  CurrentPartitionHandle = 0LL;
  if ( *((VIDMM_PROCESS_FENCE_STORAGE **)this + 21) != VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage )
  {
    v4 = 134479872;
    CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
  }
  v6 = (PVOID *)((char *)this + 104);
  LODWORD(v28) = v4;
  LODWORD(Flags) = 4;
  Section = MmCreateSection((__int64)this + 104, 0LL, 0LL, (__int64)&v31, Flags, v28, CurrentPartitionHandle, 0LL);
  if ( Section < 0 )
  {
    *v6 = 0LL;
    goto LABEL_14;
  }
  ViewSize = 4096LL;
  Section = MmMapViewInSystemSpaceEx(*v6, (PVOID *)this + 14, &ViewSize, &SectionOffset, 0LL);
  if ( Section >= 0 )
  {
    Mdl = VidMmiAllocateMdl(*((_QWORD *)this + 14), 0x1000uLL);
    *((_QWORD *)this + 15) = Mdl;
    if ( !Mdl )
    {
      _InterlockedAdd((volatile signed __int32 *)&gVidMmLowResourceAccumulated, 1u);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 327;
      DxgkLogInternalTriageEvent(
        v11,
        262145LL,
        v12,
        (__int64)L"Failed to allocate memory for Mdl.\n",
        327LL,
        0LL,
        0LL,
        0LL);
      Section = -1073741801;
      goto LABEL_14;
    }
    MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
    *((_BYTE *)this + 136) = 1;
    v9 = *((_QWORD *)this + 21);
    if ( *(_BYTE *)(v9 + 128) )
    {
      if ( !a2 )
      {
        v13 = *(VIDMM_PROCESS **)v9;
LABEL_17:
        *((_QWORD *)this + 4) = v13;
        Section = VIDMM_PROCESS::MapHostAddressesToGuest(
                    v13,
                    *((struct _MDL **)this + 15),
                    0x1000uLL,
                    (void **)this + 19,
                    (unsigned __int64 *)this + 18);
        if ( Section >= 0 )
        {
          v16 = *((_QWORD *)this + 21);
          if ( !*(_BYTE *)(v16 + 128) )
          {
            if ( *(_QWORD *)v16 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 404;
              DxgkLogInternalTriageEvent(
                v17,
                262146LL,
                v18,
                (__int64)L"NULL == _ProcessFenceStorage.GetVidMmProcess()",
                404LL,
                0LL,
                0LL,
                0LL);
            }
            *(_BYTE *)(*((_QWORD *)this + 21) + 129LL) = 1;
            *((_BYTE *)this + 160) = 1;
            VmwpProcess = VIDMM_PROCESS::GetVmwpProcess(*((VIDMM_PROCESS **)this + 4));
            DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
              (DXGAUTOPUSHLOCKEXCLUSIVE *)v30,
              (struct _KTHREAD **)VmwpProcess + 8);
            v20 = (_QWORD *)((char *)this + 16);
            v21 = (char *)VmwpProcess + 48;
            v22 = *(_QWORD *)v21;
            if ( *(char **)(*(_QWORD *)v21 + 8LL) != v21 )
            {
              __fastfail(3u);
            }
            *v20 = v22;
            v20[1] = v21;
            *(_QWORD *)(v22 + 8) = v20;
            *(_QWORD *)v21 = v20;
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
          }
          return 0LL;
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 392;
        DxgkLogInternalTriageEvent(
          v14,
          0x40000LL,
          v15,
          (__int64)L"Failed to allocate fence storage page for paravirtualization",
          392LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_14;
      }
    }
    else if ( !a2 )
    {
      if ( *((_QWORD *)this + 19) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 417;
        DxgkLogInternalTriageEvent(
          v23,
          262146LL,
          v24,
          (__int64)L"NULL == _GuestPhysicalAddressContext",
          417LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_QWORD *)this + 18) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 418;
        DxgkLogInternalTriageEvent(v25, 262146LL, v26, (__int64)L"NULL == _GuestPhysicalAddress", 418LL, 0LL, 0LL, 0LL);
      }
      return 0LL;
    }
    v13 = VIDMM_PROCESS::GetVmwpProcess(a2);
    goto LABEL_17;
  }
LABEL_14:
  VIDMM_FENCE_STORAGE_PAGE::FreeStorage(this);
  return (unsigned int)Section;
}
