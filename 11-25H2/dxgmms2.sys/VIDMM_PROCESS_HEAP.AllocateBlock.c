/*
 * XREFs of ?AllocateBlock@VIDMM_PROCESS_HEAP@@AEAAJ_KKW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAU_VIDMM_PROCESS_HEAP_BLOCK@@E@Z
 * Callers:
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEE@Z
 * Callees:
 *     ??0VIDMM_LINEAR_POOL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_LINEAR_POOL@@QEAAPEAXI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetBlockListHead@VIDMM_PROCESS_HEAP@@AEAAPEAU_LIST_ENTRY@@W4VIDMM_PROCESS_HEAP_MAPPING@@@Z
 *     ?Init@VIDMM_LINEAR_POOL@@QEAAJ_KEP6AXPEAX1@ZP6A_N1@Z@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_PROCESS_HEAP::AllocateBlock(
        __int64 a1,
        struct VIDMM_HEAP_ALLOC *a2,
        unsigned int a3,
        int a4,
        _QWORD *a5,
        char a6)
{
  unsigned __int64 v7; // r8
  int v8; // r13d
  unsigned int v9; // r15d
  VIDMM_LINEAR_POOL *v10; // rsi
  HANDLE v11; // r12
  SIZE_T v12; // r8
  int v13; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v15; // rax
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  const wchar_t *v22; // r9
  NTSTATUS inserted; // eax
  __int64 v24; // r8
  NTSTATUS v25; // eax
  VIDMM_LINEAR_POOL *v26; // rax
  VIDMM_LINEAR_POOL *v27; // rax
  int v28; // eax
  _DWORD *v29; // rax
  __int64 v30; // r8
  _DWORD *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  const wchar_t *v35; // r9
  int v36; // eax
  int v37; // r15d
  _QWORD *v38; // rcx
  __int64 v39; // rax
  PVOID v40; // r9
  __int64 BlockListHead; // rax
  _QWORD *v42; // r8
  __int64 v43; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v44; // rax
  PVOID *NewObject; // [rsp+20h] [rbp-50h]
  __int64 NewObjecta; // [rsp+20h] [rbp-50h]
  PHANDLE Handle; // [rsp+28h] [rbp-48h]
  PHANDLE Handlea; // [rsp+28h] [rbp-48h]
  __int64 v50; // [rsp+30h] [rbp-40h]
  __int64 v51; // [rsp+38h] [rbp-38h]
  PVOID Object; // [rsp+50h] [rbp-20h] BYREF
  SIZE_T Size; // [rsp+58h] [rbp-18h] BYREF
  HANDLE v54; // [rsp+60h] [rbp-10h] BYREF
  SIZE_T v55; // [rsp+68h] [rbp-8h] BYREF
  PVOID Address; // [rsp+B8h] [rbp+48h] BYREF

  v7 = (unsigned __int64)a2 + a3;
  Address = 0LL;
  v8 = 0;
  Object = 0LL;
  *a5 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v54 = 0LL;
  v11 = 0LL;
  if ( v7 <= (unsigned int)dword_14008240C )
  {
    v7 = (unsigned int)dword_14008240C;
  }
  v12 = (v7 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  Size = v12;
  if ( v12 < (unsigned __int64)a2 )
  {
    goto LABEL_57;
  }
  if ( a4 != 3 )
  {
    if ( a4 == 4 )
    {
LABEL_22:
      v19 = 134479872;
      goto LABEL_24;
    }
    if ( a4 != 5 )
    {
      if ( a4 != 6 )
      {
        v8 = 4;
        v9 = 8400896;
        if ( a4 != 2 )
        {
          v8 = 1028;
        }
        v13 = 12288;
        if ( a4 != 2 )
        {
          v13 = 8400896;
        }
        if ( !a6 )
        {
          v9 = v13;
        }
        if ( dword_140082298 )
        {
          v9 &= ~0x1000u;
        }
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        if ( (*(int (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, unsigned int, int))VirtualMemoryInterface)(
               -1LL,
               &Address,
               0LL,
               &Size,
               v9,
               v8) < 0 )
        {
          v9 &= ~0x800000u;
          v15 = DxgkGetVirtualMemoryInterface();
          v16 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, unsigned int, int))v15)(
                  -1LL,
                  &Address,
                  0LL,
                  &Size,
                  v9,
                  v8);
          v17 = v16;
          if ( v16 < 0 )
          {
            Address = 0LL;
            _InterlockedIncrement(&dword_1400826C8);
            WdLogSingleEntry1(6LL, v16);
            WdLogGlobalForLineNumber = 2024;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              v18,
              (__int64)L"Couldn't allocate virtual memory range for the block. Status 0x%08X.\n",
              v17,
              0LL,
              0LL,
              0LL);
LABEL_62:
            if ( v11 )
            {
              MmUnsecureVirtualMemory(v11);
            }
            if ( Address )
            {
              v44 = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64))v44 + 2))(-1LL, &Address, &Size, 0x8000LL);
              Address = 0LL;
            }
LABEL_72:
            if ( v10 )
            {
              VIDMM_LINEAR_POOL::`scalar deleting destructor'(v10, a2);
            }
            return (unsigned int)v17;
          }
        }
        if ( (v9 & 0x1000) != 0 )
        {
          v11 = MmSecureVirtualMemory(Address, Size, 4u);
          if ( !v11 )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 2045;
            LODWORD(v17) = -1073741801;
            goto LABEL_62;
          }
        }
        goto LABEL_33;
      }
      goto LABEL_22;
    }
  }
  v19 = 1208221696;
LABEL_24:
  v55 = v12;
  LODWORD(Handle) = v19;
  LODWORD(NewObject) = 4;
  LODWORD(v17) = MmCreateSection(
                   (__int64)&Object,
                   0LL,
                   0LL,
                   (__int64)&v55,
                   (__int64)NewObject,
                   (__int64)Handle,
                   -1LL,
                   0LL);
  if ( (int)v17 < 0 )
  {
    Object = 0LL;
    _InterlockedIncrement(&dword_140082784);
    WdLogSingleEntry0(6LL);
    v22 = L"Couldn't allocate a backing section for a large allocation";
    WdLogGlobalForLineNumber = 1944;
    NewObjecta = 1944LL;
LABEL_26:
    DxgkLogInternalTriageEvent(v20, 262145LL, v21, (__int64)v22, NewObjecta, 0LL, 0LL, 0LL);
    goto LABEL_58;
  }
  ObfReferenceObject(Object);
  inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, &v54);
  v17 = inserted;
  if ( inserted < 0 )
  {
    WdLogSingleEntry2(1LL, (__int64)Object, inserted);
    WdLogGlobalForLineNumber = 1964;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      v24,
      (__int64)L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p",
      (__int64)Object,
      v17,
      0LL,
      0LL);
LABEL_58:
    if ( a4 != 3 && a4 != 4 )
    {
      if ( a4 != 5 && a4 != 6 )
      {
        goto LABEL_62;
      }
      if ( Address )
      {
        MmUnmapViewInSystemSpace(Address);
      }
    }
    if ( Object )
    {
      if ( v54 )
      {
        ObCloseHandle(v54, ((unsigned __int64)v54 & 0xFFFFFFFF80000000uLL) == 0);
      }
      ObfDereferenceObject(Object);
    }
    goto LABEL_72;
  }
  if ( (unsigned int)(a4 - 5) <= 1 )
  {
    v25 = MmMapViewInSystemSpace(Object, &Address, &Size);
    v17 = v25;
    if ( v25 < 0 )
    {
      _InterlockedIncrement(&dword_140082780);
      WdLogSingleEntry1(6LL, v25);
      v20 = 0LL;
      WdLogGlobalForLineNumber = 1977;
      v22 = L"Failed VA mapping. Status = 0x%I64x\n";
      NewObjecta = v17;
      goto LABEL_26;
    }
  }
LABEL_33:
  v26 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
  if ( !v26 || (v27 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v26, 0LL), (v10 = v27) == 0LL) )
  {
    _InterlockedIncrement(&dword_1400826CC);
    WdLogSingleEntry0(6LL);
    v34 = 2060LL;
    v35 = L"Couldn't allocate memory for VIDMM_LINEAR_POOL structure.\n";
    goto LABEL_56;
  }
  v28 = VIDMM_LINEAR_POOL::Init(v27, Size, 0, 0LL, 0LL);
  v17 = v28;
  if ( v28 < 0 )
  {
    _InterlockedIncrement(&dword_1400826D0);
    WdLogSingleEntry1(6LL, v28);
    v20 = 0LL;
    WdLogGlobalForLineNumber = 2070;
    v22 = L"Couldn't initialized pool for process heap block, Status = 0x%08X.\n";
    NewObjecta = v17;
    goto LABEL_26;
  }
  v29 = operator new(0x68uLL, 0x31316956u, POOL_FLAG_PAGED);
  v31 = v29;
  if ( !v29 )
  {
    _InterlockedIncrement(&dword_1400826D4);
    WdLogSingleEntry0(6LL);
    v34 = 2082LL;
    v35 = L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_BLOCK() structure.\n";
LABEL_56:
    WdLogGlobalForLineNumber = v34;
    DxgkLogInternalTriageEvent(v32, 262145LL, v33, (__int64)v35, v34, 0LL, 0LL, 0LL);
LABEL_57:
    LODWORD(v17) = -1073741801;
    goto LABEL_58;
  }
  *(_QWORD *)v29 = a1;
  v29[6] = 0;
  *((_QWORD *)v29 + 4) = Address;
  *((_QWORD *)v29 + 5) = Size;
  v36 = 2;
  v37 = (v9 >> 23) & 1;
  v31[12] = v8;
  *((_QWORD *)v31 + 9) = v10;
  *((_QWORD *)v31 + 7) = v11;
  if ( a4 != 2 )
  {
    v36 = 0;
  }
  v31[20] = a4;
  v31[16] = v36 | v37;
  *((_QWORD *)v31 + 11) = Object;
  *((_QWORD *)v31 + 12) = v54;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = v31;
    WdLogGlobalForLineNumber = 2106;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) += *((_QWORD *)v31 + 5);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 8) + 152LL);
  v38 = *(_QWORD **)(a1 + 8);
  v39 = *((_QWORD *)v31 + 5);
  if ( a4 == 1 )
  {
    v38[21] += v39;
  }
  else if ( a4 == 2 )
  {
    v38[23] += v39;
  }
  else
  {
    v38[25] += v39;
  }
  if ( (byte_140082202 & 4) != 0 )
  {
    v40 = Address;
    LODWORD(v51) = 1;
    if ( (unsigned int)(a4 - 3) <= 3 )
    {
      v40 = Object;
    }
    LODWORD(Handlea) = a4;
    LODWORD(v50) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    McTemplateK0pxqqt_EtwWriteTransfer(
      (unsigned int)v50,
      &EventCreateProcessAllocation,
      v30,
      v40,
      Size,
      Handlea,
      v50,
      v51);
  }
  BlockListHead = VIDMM_PROCESS_HEAP::GetBlockListHead(a1, a4, (__int64)(v31 + 2));
  v43 = *(_QWORD *)BlockListHead;
  if ( *(_QWORD *)(*(_QWORD *)BlockListHead + 8LL) != BlockListHead )
  {
    __fastfail(3u);
  }
  v42[1] = BlockListHead;
  *v42 = v43;
  *(_QWORD *)(v43 + 8) = v42;
  *(_QWORD *)BlockListHead = v42;
  *a5 = v31;
  return (unsigned int)v17;
}
