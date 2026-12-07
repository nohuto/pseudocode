/*
 * XREFs of ?BlockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@W4_DXGK_QUERYADAPTERINFOTYPE@@IAEA_K@Z
 * Callers:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?MarkMemoryBlocks@VIDMM_LINEAR_POOL@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?ValidateMemoryRanges@VIDMM_SEGMENT@@QEAAJIPEAU_DXGK_MEMORYRANGE@@AEA_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::BlockMemoryRanges(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  __int64 v5; // rsi
  __int64 v7; // r12
  __int64 v9; // rdi
  SIZE_T v10; // rax
  struct _DXGK_MEMORYRANGE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  const wchar_t *v22; // r9
  int v23; // eax
  _WORD v24[2]; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp+3h]
  struct _DXGK_MEMORYRANGE *v26; // [rsp+60h] [rbp+7h]
  struct _DXGKARG_QUERYADAPTERINFO v27; // [rsp+68h] [rbp+Fh] BYREF

  LODWORD(v5) = 0;
  v7 = a3;
  v9 = a2;
  if ( !a4 )
  {
    return (unsigned int)v5;
  }
  v10 = 16LL * a4;
  if ( !is_mul_ok(a4, 0x10uLL) )
  {
    v10 = -1LL;
  }
  v11 = (struct _DXGK_MEMORYRANGE *)operator new[](v10, 0x30306956u, POOL_FLAG_PAGED);
  if ( !v11 )
  {
    _InterlockedIncrement(&dword_140082684);
    WdLogSingleEntry2(6LL, (unsigned int)v9, -1073741801LL);
    WdLogGlobalForLineNumber = 714;
    DxgkLogInternalTriageEvent(
      v12,
      262145LL,
      v13,
      (__int64)L"Failed to allocate memory ranges, State=0x%08X, NtStatus=0x%08X.\n",
      (unsigned int)v9,
      -1073741801LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v24[0] = *(_WORD *)(a1 + 40);
  v24[1] = *(_WORD *)(a1 + 420);
  *(_QWORD *)&v27.Type = 0LL;
  v27.pInputData = v24;
  v15 = *(_QWORD *)(a1 + 24);
  memset(&v27.InputDataSize, 0, 32);
  v25 = a4;
  v26 = v11;
  v27.InputDataSize = 16;
  v27.Type = v7;
  v16 = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v15 + 24), &v27);
  v5 = v16;
  if ( v16 >= 0 )
  {
    v19 = VIDMM_SEGMENT::ValidateMemoryRanges((VIDMM_SEGMENT *)a1, a4, v11, a5);
    v5 = v19;
    if ( v19 >= 0 )
    {
      v23 = VIDMM_LINEAR_POOL::MarkMemoryBlocks(*(VIDMM_LINEAR_POOL **)(a1 + 208), v9, a4, (__int64)v11);
      v5 = v23;
      if ( v23 >= 0 )
      {
        goto LABEL_13;
      }
      WdLogSingleEntry2(1LL, v9, v23);
      v22 = L"Failed to mark invalid memory ranges. State=0x%08X, NtStatus=0x%08X";
      WdLogGlobalForLineNumber = 753;
    }
    else
    {
      WdLogSingleEntry2(1LL, v9, v19);
      v22 = L"Failed to validate memory ranges. State=0x%08X, NtStatus=0x%08X";
      WdLogGlobalForLineNumber = 743;
    }
    DxgkLogInternalTriageEvent(v20, 0x40000LL, v21, (__int64)v22, v9, v5, 0LL, 0LL);
    goto LABEL_13;
  }
  WdLogSingleEntry2(1LL, v7, v16);
  WdLogGlobalForLineNumber = 733;
  DxgkLogInternalTriageEvent(v17, 0x40000LL, v18, (__int64)L"Failed to query 0x%08X. NtStatus=0x%08X", v7, v5, 0LL, 0LL);
LABEL_13:
  operator delete(v11);
  return (unsigned int)v5;
}
