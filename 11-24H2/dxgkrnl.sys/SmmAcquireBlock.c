/*
 * XREFs of SmmAcquireBlock
 * Callers:
 *     ?SmmAllocateLogicalAddress@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_KPEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     SmmAcquireBlock
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmAcquireBlock
 *     SmmGetAnyFreeBlockFromPool
 *     SmmGetFreeBlockFromPool
 *     SmmReleaseBlock
 */

__int64 *__fastcall SmmAcquireBlock(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int64 a4)
{
  int v4; // r15d
  char v7; // bp
  __int64 v8; // r12
  __int64 *result; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 *v12; // rdi
  __int64 *v13; // r13
  __int64 *v14; // rax
  __int64 *v15; // r8
  __int64 v16; // r12
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // r8

  v4 = a2;
  v7 = a3;
  v8 = a2;
  if ( a2 > *(_BYTE *)(a1 + 1332) )
  {
    WdLogSingleEntry4(3LL, a1, a2, (unsigned __int8)a3, a4);
    WdLogGlobalForLineNumber = 1074;
    return 0LL;
  }
  v10 = a1 + 24LL * a2;
  if ( !(_BYTE)a3 || (result = SmmGetFreeBlockFromPool((_QWORD *)(a1 + 24LL * a2), a2, a4)) == 0LL )
  {
    if ( *(_QWORD *)v10 != v10 && !v7 )
    {
      return SmmGetAnyFreeBlockFromPool((_QWORD *)v10);
    }
    LOBYTE(a3) = v7;
    v11 = SmmAcquireBlock(a1, (unsigned int)(v4 + 1), a3, a4);
    v12 = (__int64 *)v11;
    if ( !v11 )
    {
      return 0LL;
    }
    v13 = (__int64 *)v11;
    v14 = (__int64 *)operator new(0x28uLL, 0x36737844u, POOL_FLAG_NON_PAGED);
    v15 = v14;
    if ( !v14 )
    {
      _InterlockedIncrement(&dword_14016C86C);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1118;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate logical block",
        1118LL,
        0LL,
        0LL,
        0LL,
        0LL);
      SmmReleaseBlock(a1, v13);
      return 0LL;
    }
    v16 = v8 << 53;
    v17 = v16 & 0xFFEFFFFFFFFFFFFFuLL ^ (v12[4] ^ v16) & 0xF80FFFFFFFFFFFFFuLL;
    v12[4] = v17;
    v14[4] = v16 & 0x7E0000000000000LL ^ v14[4] & 0xF800000000000000uLL ^ (v17 + (1LL << v4)) & 0xFFFFFFFFFFFFFLL;
    v18 = *v12;
    if ( *(__int64 **)(*v12 + 8) != v12 )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v15 = v18;
    v15[1] = (__int64)v12;
    *(_QWORD *)(v18 + 8) = v15;
    *v12 = (__int64)v15;
    if ( v7 )
    {
      v19 = v15[4] & 0xFFFFFFFFFFFFFLL;
      if ( a4 < v19 || a4 >= (1LL << v4) + v19 )
      {
LABEL_20:
        v20 = *(_QWORD *)v10;
        v21 = v15 + 2;
        if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) == v10 )
        {
          *v21 = v20;
          result = v13;
          v21[1] = v10;
          *(_QWORD *)(v20 + 8) = v21;
          *(_QWORD *)v10 = v21;
          ++*(_DWORD *)(v10 + 16);
          return result;
        }
        goto LABEL_22;
      }
    }
    else if ( (*(_DWORD *)(a1 + 1328) & 1) == 0 )
    {
      goto LABEL_20;
    }
    v13 = v15;
    v15 = v12;
    goto LABEL_20;
  }
  return result;
}
