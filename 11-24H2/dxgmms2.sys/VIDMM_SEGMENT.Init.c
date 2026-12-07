/*
 * XREFs of ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?Init@VIDMM_APERTURE_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 *     ?Init@VIDMM_MEMORY_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 *     ?Init@VIDMM_SYSMEM_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??0VIDMM_LINEAR_POOL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?BlockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@W4_DXGK_QUERYADAPTERINFOTYPE@@IAEA_K@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?Init@VIDMM_LINEAR_POOL@@QEAAJ_KEP6AXPEAX1@ZP6A_N1@Z@Z
 *     ?InitializeForwardProgressMdl@VIDMM_SEGMENT@@IEAAJXZ
 *     ?InitPagesHistory@VIDMM_SEGMENT@@IEAAJXZ
 *     ?ReportSegment@VIDMM_SEGMENT@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::Init(VIDMM_SEGMENT *this, void (*a2)(void *, void *), union _LARGE_INTEGER *a3)
{
  VIDMM_LINEAR_POOL *v6; // rax
  VIDMM_LINEAR_POOL *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  const wchar_t *v11; // r9
  __int64 result; // rax
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  const wchar_t *v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  LONGLONG v21; // rax
  PMDL PagesForMdl; // rax
  DXGADAPTER *v23; // rcx
  _DWORD *v24; // rsi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct _DXGKARG_QUERYADAPTERINFO v31; // [rsp+50h] [rbp-30h] BYREF
  int v32; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int64 v33; // [rsp+C8h] [rbp+48h] BYREF

  if ( (*((_DWORD *)this + 26) & 0x1000) != 0 )
  {
    *((_QWORD *)this + 31) = -1LL;
  }
  else
  {
    if ( !*((_QWORD *)this + 31) )
    {
      *((_QWORD *)this + 31) = *((_QWORD *)this + 9) - *((_QWORD *)this + 12);
    }
    v6 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
    if ( v6 )
    {
      v7 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v6, *((void **)this + 4));
    }
    else
    {
      v7 = 0LL;
    }
    *((_QWORD *)this + 26) = v7;
    if ( !v7 )
    {
      _InterlockedIncrement(&dword_1400826C0);
      WdLogSingleEntry0(6LL);
      v10 = 548LL;
      v11 = L"Couldn't allocate memory for the memory segment pool manager.\n";
LABEL_9:
      WdLogGlobalForLineNumber = v10;
      DxgkLogInternalTriageEvent(v8, 262145LL, v9, (__int64)v11, v10, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
    v13 = VIDMM_LINEAR_POOL::Init(v7, *((_QWORD *)this + 9), 1, a2, (bool (*)(void *))IsAllocationOffered);
    v14 = v13;
    if ( v13 < 0 )
    {
      _InterlockedIncrement(&dword_1400826C4);
      WdLogSingleEntry1(6LL, v13);
      v17 = L"Failed to initialize the pool manager for this segment, NtStatus=0x%08X.\n";
      WdLogGlobalForLineNumber = 561;
      v18 = 262145LL;
LABEL_12:
      DxgkLogInternalTriageEvent(v15, v18, v16, (__int64)v17, v14, 0LL, 0LL, 0LL);
      return (unsigned int)v14;
    }
  }
  v19 = *((_DWORD *)this + 27);
  if ( !v19
    || (result = VIDMM_SEGMENT::BlockMemoryRanges((__int64)this, 6u, 12, v19, (unsigned __int64 *)this + 12),
        (int)result >= 0) )
  {
    v20 = *((_DWORD *)this + 28);
    if ( !v20
      || (v33 = 0LL, result = VIDMM_SEGMENT::BlockMemoryRanges((__int64)this, 7u, 18, v20, &v33), (int)result >= 0) )
    {
      v21 = a3 ? a3->QuadPart : *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 2448LL);
      *((_QWORD *)this + 22) = v21;
      result = VIDMM_SEGMENT::InitializeForwardProgressMdl(this);
      LODWORD(v14) = result;
      if ( (int)result >= 0 )
      {
        PagesForMdl = MmAllocatePagesForMdl(0LL, *(PHYSICAL_ADDRESS *)((char *)this + 176), 0LL, 0x1000uLL);
        *((_QWORD *)this + 39) = PagesForMdl;
        if ( !PagesForMdl )
        {
          _InterlockedIncrement(&dword_140082758);
          WdLogSingleEntry0(6LL);
          v10 = 627LL;
          v11 = L"Couldn't allocate memory for aperture dummy rotation target page.";
          goto LABEL_9;
        }
        VIDMM_SEGMENT::InitPagesHistory(this);
        v23 = *(DXGADAPTER **)(*((_QWORD *)this + 3) + 24LL);
        if ( (*((_DWORD *)v23 + 1290) & 1) != 0 )
        {
          v24 = (_DWORD *)((char *)this + 536);
          v32 = *((unsigned __int16 *)this + 20);
          *(_QWORD *)&v31.Type = 40LL;
          v31.pInputData = &v32;
          *(_QWORD *)&v31.InputDataSize = 4LL;
          *(_QWORD *)&v31.Flags.0 = 0LL;
          HIDWORD(v31.hKmdProcessHandle) = 0;
          v31.pOutputData = (char *)this + 536;
          v31.OutputDataSize = 4;
          v25 = DXGADAPTER::DdiQueryAdapterInfo(v23, &v31);
          v14 = v25;
          if ( v25 == -1073741822 )
          {
            WdLogSingleEntry1(4LL, *((unsigned __int16 *)this + 20));
            WdLogGlobalForLineNumber = 653;
          }
          else
          {
            if ( v25 < 0 )
            {
              WdLogSingleEntry1(1LL, v25);
              v17 = L"Failed to query Dirty Bit Tracking Segment Caps. NtStatus=0x%08X";
              WdLogGlobalForLineNumber = 659;
              v18 = 0x40000LL;
              goto LABEL_12;
            }
            if ( *v24 < 0x1000u || ((*v24 - 1) & *v24) != 0 )
            {
              v28 = (unsigned int)*v24;
              WdLogSingleEntry1(1LL, v28);
              WdLogGlobalForLineNumber = 670;
              DxgkLogInternalTriageEvent(v29, 0x40000LL, v30, (__int64)L"Invalid Page Size: %d", v28, 0LL, 0LL, 0LL);
              return 3221225485LL;
            }
          }
        }
        WdLogSingleEntry0(4LL);
        WdLogGlobalForLineNumber = 676;
        WdLogSingleEntry4(
          4LL,
          *((_QWORD *)this + 9),
          *((int *)this + 13),
          *((unsigned int *)this + 12),
          *((unsigned __int16 *)this + 20));
        WdLogGlobalForLineNumber = 681;
        VIDMM_SEGMENT::ReportSegment(this, v26, v27);
        return (unsigned int)v14;
      }
    }
  }
  return result;
}
