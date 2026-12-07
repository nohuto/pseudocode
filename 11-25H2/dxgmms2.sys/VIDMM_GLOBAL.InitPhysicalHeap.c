/*
 * XREFs of ?InitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ??0VIDMM_LINEAR_POOL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DeInitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 *     ?Init@VIDMM_LINEAR_POOL@@QEAAJ_KEP6AXPEAX1@ZP6A_N1@Z@Z
 *     DxgkLogInternalTriageEvent
 */

void VIDMM_GLOBAL::InitPhysicalHeap(void)
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rax
  const wchar_t *v3; // r9
  VIDMM_LINEAR_POOL *v4; // rax
  VIDMM_LINEAR_POOL *v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct VIDMM_HEAP_ALLOC *v10; // rdx
  __int64 v11; // rcx

  VIDMM_GLOBAL::m_PhysicalBlockSize = NumberOfBytes;
  VIDMM_GLOBAL::m_PhysicalBlockLowestAddress = LowestAcceptableAddress;
  VIDMM_GLOBAL::m_PhysicalBlockHighestAddress = HighestAcceptableAddress;
  VIDMM_GLOBAL::m_PhysicalBlock = 0LL;
  VIDMM_GLOBAL::m_pPhysicalPool = 0LL;
  if ( NumberOfBytes )
  {
    VIDMM_GLOBAL::m_PhysicalBlock = MmAllocateContiguousNodeMemory(
                                      NumberOfBytes,
                                      LowestAcceptableAddress,
                                      HighestAcceptableAddress,
                                      DOUBLE_0_0,
                                      4u,
                                      0x80000000);
    if ( VIDMM_GLOBAL::m_PhysicalBlock )
    {
      v4 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
      if ( v4 )
      {
        v5 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v4, 0LL);
        VIDMM_GLOBAL::m_pPhysicalPool = v5;
        if ( v5 )
        {
          v6 = VIDMM_LINEAR_POOL::Init(v5, VIDMM_GLOBAL::m_PhysicalBlockSize, 0, 0LL, 0LL);
          if ( v6 >= 0 )
          {
            return;
          }
          _InterlockedIncrement(&dword_140082684);
          v7 = v6;
          WdLogSingleEntry1(6LL, v6);
          WdLogGlobalForLineNumber = 29693;
          DxgkLogInternalTriageEvent(
            v8,
            262145LL,
            v9,
            (__int64)L"Failed to initialize the physical pool manager, NtStatus=0x%08X.\n",
            v7,
            0LL,
            0LL,
            0LL);
          goto LABEL_11;
        }
      }
      else
      {
        VIDMM_GLOBAL::m_pPhysicalPool = 0LL;
      }
      _InterlockedIncrement(&dword_140082680);
      WdLogSingleEntry0(6LL);
      v2 = 29682LL;
      v3 = L"Couldn't allocate memory for the physical pool manager.\n";
    }
    else
    {
      _InterlockedIncrement(&dword_1400827F8);
      WdLogSingleEntry0(6LL);
      v2 = 29674LL;
      v3 = L"Failed to allocate physical block from MmAllocateContiguousMemorySpecifyCache";
    }
    WdLogGlobalForLineNumber = v2;
    DxgkLogInternalTriageEvent(v0, 262145LL, v1, (__int64)v3, v2, 0LL, 0LL, 0LL);
LABEL_11:
    VIDMM_GLOBAL::DeInitPhysicalHeap(v11, v10);
  }
}
