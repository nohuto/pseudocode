/*
 * XREFs of ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?IsActive@VIDMM_POLICY@@QEAAHXZ
 *     ?Reset@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@W4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?VidMmiSetPriorityForMemoryPages@@YAXPEAX_KW4VIDMM_PAGE_PRIORITY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqtt_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::ResetBackingStore(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // r8
  __int64 v4; // r13
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // esi
  unsigned __int8 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, int, char); // rax
  int v14; // eax
  int v15; // edi
  unsigned __int64 v16; // rax
  void *v17; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-49h]
  __int64 v25; // [rsp+28h] [rbp-41h]
  __int64 v26; // [rsp+30h] [rbp-39h]
  ULONG_PTR NumberOfBytesToUnlock; // [rsp+50h] [rbp-19h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-9h] BYREF

  v2 = *((_QWORD *)a2 + 6);
  v4 = *(_QWORD *)a2;
  if ( v2 )
  {
    if ( (*((_BYTE *)a2 + 36) & 1) != 0 )
    {
      *((_DWORD *)a2 + 6) |= 0x8000000u;
      return;
    }
    if ( (*((_DWORD *)a2 + 7) & 0x40000) != 0
      && ((v6 = *(_QWORD *)(v4 + 64)) != 0
       && (*(_DWORD *)(v6 + 104) & 0x1001) == 0
       && (unsigned int)VIDMM_POLICY::IsActive((VIDMM_POLICY *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL)
                                                                          + 8LL
                                                                          * *(unsigned int *)(*((_QWORD *)this + 3)
                                                                                            + 240LL))
                                                              + 152LL))
       || *(_WORD *)(*((_QWORD *)a2 + 52) + 8LL) == 3) )
    {
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(**(PRKPROCESS **)(v2 + 8), &ApcState);
      v7 = *((_QWORD *)a2 + 52);
      v8 = 4LL;
      v9 = 4;
      if ( *(_WORD *)(v7 + 8) == 3 )
      {
        if ( *((_DWORD *)a2 + 78) == 1 )
        {
          v9 = 3;
        }
        else if ( *((_DWORD *)a2 + 78) == 3 )
        {
          v9 = 5;
        }
      }
      else if ( !*(_QWORD *)(v4 + 64)
             || !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 8LL) + 16LL)
                                       + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL))
                           + 164LL) )
      {
        v10 = 0;
        v9 = 4;
        goto LABEL_14;
      }
      v10 = 1;
LABEL_14:
      if ( (*(_DWORD *)v7 & 0x20000000) != 0 )
      {
        if ( (*((_DWORD *)a2 + 7) & 0x80u) != 0 )
        {
          v17 = *(void **)(*((_QWORD *)a2 + 6) + 16LL);
          NumberOfBytesToUnlock = *(_QWORD *)(v4 + 16);
          BaseAddress = v17;
          VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
          v19 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, ULONG_PTR *, int, int))VirtualMemoryInterface)(
                  -1LL,
                  &BaseAddress,
                  0LL,
                  &NumberOfBytesToUnlock,
                  0x80000,
                  4);
          v15 = v19;
          if ( v19 >= 0 )
          {
            VidMmiSetPriorityForMemoryPages(BaseAddress, NumberOfBytesToUnlock, v9);
            if ( v10 )
            {
              ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &NumberOfBytesToUnlock, 1u);
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v19);
            WdLogGlobalForLineNumber = 7022;
          }
          goto LABEL_18;
        }
        v15 = -1073741823;
      }
      else
      {
        v11 = *((_QWORD *)a2 + 30);
        v12 = *((_QWORD *)a2 + 31);
        LOBYTE(v8) = v10;
        v13 = *(__int64 (__fastcall **)(__int64, __int64, int, char))(*(_QWORD *)v11 + 112LL);
        if ( v13 == VIDMM_RECYCLE_HEAP_MGR::Reset )
        {
          v14 = VIDMM_RECYCLE_HEAP_MGR::Reset(v11, v12, v9, v10);
        }
        else
        {
          v14 = v13(v11, v12, v9, v8);
        }
        v15 = v14;
        if ( v14 >= 0 )
        {
LABEL_18:
          v16 = *(_QWORD *)(v4 + 16);
          _InterlockedIncrement((volatile signed __int32 *)this + 1834);
          _InterlockedAdd64((volatile signed __int64 *)this + 918, v16);
          if ( (byte_140082201 & 1) != 0 )
          {
            LODWORD(v26) = v15 >= 0;
            LODWORD(v25) = v10;
            LODWORD(v24) = *(_QWORD *)(v4 + 16) >> 12;
            McTemplateK0pqtt_EtwWriteTransfer(*(_QWORD *)(v4 + 16) >> 12, v15 >= 0, v7, a2, v24, v25, v26);
          }
          KeUnstackDetachProcess(&ApcState);
          if ( v15 >= 0 )
          {
            *((_DWORD *)a2 + 8) |= 8u;
          }
          return;
        }
        if ( v14 != -1071775472 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 7063;
          DxgkLogInternalTriageEvent(
            v20,
            0x40000LL,
            v21,
            (__int64)L"Expected either STATUS_SUCCESS or STATUS_GRAPHICS_INVALID_ALLOCATION_USAGE from Reset",
            7063LL,
            0LL,
            0LL,
            0LL);
        }
        _InterlockedIncrement(&dword_1400826C8);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 7067;
        DxgkLogInternalTriageEvent(
          v22,
          262145LL,
          v23,
          (__int64)L"Couldn't allocate virtual address range to reset backing store.",
          7067LL,
          0LL,
          0LL,
          0LL);
      }
      *((_DWORD *)a2 + 6) |= 0x8000000u;
      goto LABEL_18;
    }
  }
}
